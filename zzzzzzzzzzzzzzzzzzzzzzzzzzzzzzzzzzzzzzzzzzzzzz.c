//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : zzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzz.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        if (gAD[CN2] > 184) {
            motor(0, 0);
            wait_ms(200);
            motor(-60, -60);
            wait_ms(1000);
            motor(0, 0);
            wait_ms(300);
        } else {
            if (gAD[CN1] > 613) {
                if (judge_hmc(0, 100)) {
                    motor(100, 100);
                } else {
                    motor(-50, 50);
                    wait_ms(400);
                    motor(0, 0);
                    wait_ms(200);
                    motor(50, 50);
                    wait_ms(1500);
                }
            } else {
                motor(33, -33);
            }
        }
    }
}
//--------------------------------------------------------------------------------
