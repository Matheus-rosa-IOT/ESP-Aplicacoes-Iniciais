#include "esp_now.h"
#include "esp_wifi.h"

void Status_envio(const esp_now_send_info_t *info_conection, esp_now_send_status_t status_send ){
  Serial.println(status_send == ESP_NOW_SEND_SUCCESS ? "Enviado" : "Falha no envio");
}
void Dados_recebidos(const esp_now_recv_info_t *info_conection_recv,const uint8_t *dados, int tam_dados){

}


void setup() {
  //*-----------INICIALIZAÇÕES*-----------//
  Serial.begin(115200);// Inicia Monitor Serial
  WiFi.mode(WIFI_STA); //Inicia o modulo wifi no modo cliente
  esp_err_t status_esp_now = esp_now_init();// Inicia o protocolo eso now e armazena a mensagem de erro na variável
  Serial.println(status_esp_now == ESP_OK ? "ESP NOW Iniciado!" : "ERRO ESP NOW!");// Imprime no monitor serial se o esp now está funcionando
  

  Serial.println(WiFi.macAddress());// Imprime no monitor serial o endereço de MAC desse esp
  esp_now_add_peer(const esp_now_peer_info_t *Info_esp_destino);
  esp_now_set_peer_rate_config ( const uint8_t * Mac_destino , esp_now_rate_config_t * config );
  esp_now_register_send_cb(Status_envio);//Registra a função de retorno de status de envio
  esp_now_register_recv_cb(Dados_recebidos);//Registra a função de recebimento de dados
  esp_now_send(const uint8_t*Mac_destino,const uint8_t*dados_envio,size_t tam);


}

void loop() {}