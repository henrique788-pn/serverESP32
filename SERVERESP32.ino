 #include <Wifi.h>
 #include <WebServer.h>

 const char* ssid = "lot-Senac-Henrique";
 const char* password = "12345678"

 //Criar um servidor web na porta 80 
 WebServer server(80);

 //pagina HTML que vai ser exibida nesse servidor 
 String htmlPage = R"rawLiteral(
 <!DOCTYPE html>
 <html>
   <body>
     <h1>Turma de Iot01 - Senac l13</h1>
     <p>Você está conectado ao servidor de <strong>henrique</strong<>/p>
   </body/>
  </html>
  )rawLiteral";

  void handleRoot(){
    server.send(200, "text/html", htmlPage);
  }

  //Inicio o ponto de acesso 
  Wi-Fi.softAP(ssid, password);

  //Exibir o IP do ESP32
  Serial.print("IP do ESP32");
  Serial.println(Wi-fi.softAPIP());

  //Definir a rota em que a nossa página vai ser exibida (/)
  server.on("/", handleRoot);

  //iniciar o servidor 
  server.begin();
  Serial.println("Servidor web iniciado!");
}


void loop() {
  //configuração que mantem o servidor ativo 
  server.handleClient();
}