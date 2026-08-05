#include "main.h"


int main() {
  std::cout << "Server running at http://localhost:10420" << std::endl;
    drogon::app()
            .setDocumentRoot("./public")
            .setStaticFilesCacheTime(86400)
            .addListener("0.0.0.0", 10420)
            .run();

    return 0;
}
