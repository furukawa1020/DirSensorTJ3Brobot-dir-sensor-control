//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : 12345678912345678999999999999999.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        if (get_ping(CN10) < 100) {
            motor(-50, -50);
            wait_ms(500);
        } else {
            if (gAD[CN3] > 613) {
                motor(0, 0);
                wait_ms(200);
                motor(-70, -30);
                wait_ms(1000);
            } else {
                if (gAD[CN4] > 613) {
                    motor(0, 0);
                    wait_ms(200);
                    motor(-30, -70);
                    wait_ms(1000);
                } else {
                    if (gAD[CN1] > 818) {
                        if (judge_hmc(0, 60)) {
                            if (gAD[CN5] > 716) {
                                set_Led(2, LED_ON);
                                motor(100, 100);
                                wait_ms(1000);
                                motor(-60, -60);
                                wait_ms(1000);
                                motor(0, 0);
                            } else {
                                motor(0, 0);
                                wait_ms(200);
                                motor(60, 60);
                            }
                        } else {
                            if (judge_hmc(50, 90)) {
                                motor(50, 100);
                            } else {
                                if (judge_hmc(90, 180)) {
                                    motor(40, -40);
                                    wait_ms(200);
                                    motor(50, 50);
                                    wait_ms(700);
                                } else {
                                    motor(100, 50);
                                }
                            }
                        }
                    } else {
                        set_Led(3, LED_ON);
                        motor(-35, 35);
                    }
                }
            }
        }
    }
}
//--------------------------------------------------------------------------------
