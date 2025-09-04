//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : NewFile-16.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    while (TRUE) {
        if (get_ping(CN10) < 120) {
            motor(-50, -50);
            wait_ms(500);
        } else {
            if (gAD[CN3] > 613) {
                motor(0, 0);
                wait_ms(200);
                motor(-70, -30);
                wait_ms(500);
            } else {
                if (gAD[CN4] > 613) {
                    motor(0, 0);
                    wait_ms(200);
                    motor(-30, -70);
                    wait_ms(500);
                } else {
                    if (gAD[CN1] > 818) {
                        if (judge_hmc(0, 90)) {
                            if (gAD[CN5] > 716) {
                                motor(0, 0);
                                wait_ms(200);
                                set_Led(2, LED_ON);
                                motor(30, -30);
                                wait_ms(200);
                                motor(100, 100);
                                wait_ms(1000);
                                motor(-60, -60);
                                wait_ms(1000);
                                motor(0, 0);
                                if (get_ping(CN10) < 750) {
                                    motor(0, 0);
                                    wait_ms(200);
                                    set_Led(0, LED_ON);
                                    motor(100, 100);
                                } else {
                                    set_Led(1, LED_ON);
                                }
                            } else {
                                motor(100, 100);
                            }
                        } else {
                            motor(60, -60);
                            wait_ms(200);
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
