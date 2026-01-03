#include <iostream>
#include <memory>

using namespace std;

// Handler interface
class BuildRocketHandler {
public:
    virtual ~BuildRocketHandler() = default;
    virtual void setNext(shared_ptr<BuildRocketHandler> nextHandler) = 0;
    virtual void handleRequest(int step) = 0;
};

// Concrete handler for creating a project
class CreateProject : public BuildRocketHandler {
private:
    shared_ptr<BuildRocketHandler> nextHandler;

public:
    void setNext(shared_ptr<BuildRocketHandler> next) override {
        nextHandler = next;
    }

    void handleRequest(int step) override {
        if (step == 0) {
            cout << "Project created" << endl;
        }
        if (nextHandler) {
            nextHandler->handleRequest(step);
        }
    }
};

// Concrete handler for creating parts
class CreateParts : public BuildRocketHandler {
private:
    shared_ptr<BuildRocketHandler> nextHandler;

public:
    void setNext(shared_ptr<BuildRocketHandler> next) override {
        nextHandler = next;
    }

    void handleRequest(int step) override {
        if (step == 1) {
            cout << "Parts created" << endl;
        }
        if (nextHandler) {
            nextHandler->handleRequest(step);
        }
    }
};

// Concrete handler for creating a rocket
class CreateRocket : public BuildRocketHandler {
private:
    shared_ptr<BuildRocketHandler> nextHandler;

public:
    void setNext(shared_ptr<BuildRocketHandler> next) override {
        nextHandler = next;
    }

    void handleRequest(int step) override {
        if (step == 2) {
            cout << "Rocket created" << endl;
        }
        if (nextHandler) {
            nextHandler->handleRequest(step);
        }
    }
};

// Concrete handler for doing checks
class DoCheck : public BuildRocketHandler {
private:
    shared_ptr<BuildRocketHandler> nextHandler;

public:
    void setNext(shared_ptr<BuildRocketHandler> next) override {
        nextHandler = next;
    }

    void handleRequest(int step) override {
        if (step == 3) {
            cout << "Check is done" << endl;
        }
        if (nextHandler) {
            nextHandler->handleRequest(step);
        }
    }
};

// Final handler to indicate completion
class CompletionHandler : public BuildRocketHandler {
public:
    void setNext(shared_ptr<BuildRocketHandler> next) override {
        // No next handler for completion
    }

    void handleRequest(int step) override {
        if (step == 4) {
            cout << "Your Rocket is done" << endl;
        }
    }
};

// Controller to set up the chain and initiate the process
class Controller {
private:
    shared_ptr<BuildRocketHandler> chain;

public:
    Controller() {
        // Set up the chain of responsibility
        shared_ptr<CreateProject> createProject = make_shared<CreateProject>();
        shared_ptr<CreateParts> createParts = make_shared<CreateParts>();
        shared_ptr<CreateRocket> createRocket = make_shared<CreateRocket>();
        shared_ptr<DoCheck> doCheck = make_shared<DoCheck>();
        shared_ptr<CompletionHandler> completionHandler = make_shared<CompletionHandler>();

        createProject->setNext(createParts);
        createParts->setNext(createRocket);
        createRocket->setNext(doCheck);
        doCheck->setNext(completionHandler);

        chain = createProject;
    }

    void buildRocket() {
        for (int step = 0; step <= 4; ++step) {
            chain->handleRequest(step);
        }
    }
};

int main() {
    Controller controller; // Create a Controller instance
    controller.buildRocket(); // Start the rocket building process
    return 0;
}