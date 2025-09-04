//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : SubFile-01.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        if (gAD[CN2] > 204) {
            motor(0, 0);
            wait_ms(200);
            motor(-50, 50);
            wait_ms(600);
            motor(50, 50);
            wait_ms(500);
        } else {
            if (gAD[CN3] > 1023) {
                motor(-70, -30);
                wait_ms(300);
            } else {
                if (gAD[CN4] > 1023) {
                    motor(-30, -70);
                    wait_ms(500);
                } else {
                    if (gAD[CN1] > 818) {
                        if (judge_hmc(0, 90)) {
                            motor(100, 100);
                        } else {
                            if (gAD[CN1] > 992) {
                                motor(45, 100);
                            } else {
                                motor(50, -50);
                                wait_ms((UINT)gV[3]);
                                motor(50, 50);
                                clr_timer(2);
                                while (get_timer(T3) < 500L) {
                                    if (gAD[CN2] > 204) {
                                        motor(-50, -50);
                                        wait_ms(600);
                                    } else {
                                        set_Led(1, LED_ON);
                                    }
                                }
                            }
                        }
                    } else {
                        motor(-40, 40);
                    }
                }
            }
        }
    }
}
//--------------------------------------------------------------------------------
