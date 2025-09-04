//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : NewFile-19.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        if (gAD[CN2] > 306) {
            motor(0, 0);
            wait_ms(200);
            motor(-50, -50);
            wait_ms(500);
        } else {
            if (gAD[CN3] > 920) {
                motor(0, 0);
                wait_ms(200);
                motor(-70, -30);
                wait_ms(500);
            } else {
                if (gAD[CN4] > 920) {
                    motor(0, 0);
                    wait_ms(200);
                    motor(-30, -70);
                    wait_ms(500);
                } else {
                    if (gAD[CN1] > 818) {
                        if (judge_hmc(0, 90)) {
                            set_Led(1, LED_ON);
                            motor(50, 50);
                        } else {
                            motor(50, -50);
                            wait_ms(300);
                            motor(100, 100);
                            wait_ms(500);
                        }
                    } else {
                        set_Led(3, LED_ON);
                        motor(-30, 30);
                    }
                }
            }
        }
    }
}
//--------------------------------------------------------------------------------
