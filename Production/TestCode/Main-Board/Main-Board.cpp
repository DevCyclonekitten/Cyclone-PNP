#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include "hardware/uart.h"

// I2C defines
// This example will use I2C0 on GPIO8 (SDA) and GPIO9 (SCL) running at 400KHz.
// Pins can be changed, see the GPIO function select table in the datasheet for information on GPIO assignments


#define COMM_I2C_PORT i2c0
#define COMM_I2C_SDA 4
#define COMM_I2C_SCL 5
#define I2C_BAUD 400000
//std::vector<uint8_t> channelAdr = {0x40,0x41,0x50};

#define RPI_BAUD 115200
#define RPI_UART_TX 12
#define RPI_UART_RX 13
#define RPI_UART_ID uart0

#define AUX_BAUD 115200
#define AUX_UART_TX 8
#define AUX_UART_RX 9
#define AUX_UART_ID uart1

void Core0InitializeGPIO(){
    stdio_init_all();



    gpio_init(0);
    gpio_set_dir(0, GPIO_OUT);
    gpio_put(0,1);



}
/*void Core1GlobalNoteLoop(){

}
void Core1GlobalNoteLoopTransmit(adsr::Note note){
    
    if(1){ //pi
        std::vector<uint8_t> inp = NoteClassToMIDIByteStructure(note);
        uart_write_blocking(RPI_UART_ID,inp.begin(),inp.size()); //start transition
    }
    
}
std::vector<uint8_t> Core0RequestSlaveData(uint8_t slaveAdress) {

    //0xFE, ask for length, then 0xFD, to then stream data
    int res = i2c_write_blocking(I2C_PORT, slaveAdress, 0xFE, 1, false);
    sleep_ms(100);
    if(res==PICO_ERROR_GENERIC)return{}; 

    std::vector<uint8_t> buffer;
    i2c_read_blocking(I2C_PORT, slaveAdress, buffer.data(), 1, false);
    uint8_t length = buffer[0];
    buffer.clear();

    sleep_ms(10);

    int res2 = i2c_read_blocking(I2C_PORT, slaveAdress, buffer.data(), length, false);
    if(res2==PICO_ERROR_GENERIC)return{};

    return buffer;
}
void Core0Mainloop(){
    while (true){
        sleep_ms(100);
        for(int i=0; i<channelAdr.size();i++){
            std::vector<uint8_t> data = Core0RequestSlaveData(channelAdr[i]);
            sleep_ms(100);
            printf(data.data());
        }
    }
}*/
/*void Core0MainloopSimplified(){
    while (true) {
        if(uart_is_readable(RPI_UART_ID)){
            uint8_t byte = uart_getc(RPI_UART_ID);
            uart_putc(AUX_UART_ID, byte);
        }
    }
}*/
int main()
{
    
    Core0InitializeGPIO();
    //Core0MainloopSimplified();
}
