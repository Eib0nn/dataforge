#include <crow.h>

int main() {
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")([] {
        return "funcionando porra!";
    });

    app.port(18080).run();
}