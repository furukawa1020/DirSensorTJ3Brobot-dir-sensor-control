//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : 22222233333333344444444555555555666667777.C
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
                        if (judge_hmc(0, 90)) {
                            if (gAD[CN5] > 716) {
                                motor(100, 100);
                                wait_ms(500);
                                motor(-60, -60);
                                wait_ms(1500);
                                motor(0, 0);
                            } else {
                                motor(60, 60);
                            }
                        } else {
                            motor(40, -40);
                            wait_ms(400);
                            motor(50, 50);
                            wait_ms(1000);
                        }
                    } else {
                        motor(-40, 40);
                        clr_timer(0);
                        if (gAD[CN1] < 818) {
                            motor(40, -40);
                        } else {
                        }
                    }
                }
            }
        }
    }
}
//--------------------------------------------------------------------------------
