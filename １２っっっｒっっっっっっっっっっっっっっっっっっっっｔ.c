//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : ‚P‚Q‚Á‚Á‚Á‚’‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚Á‚”.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    gV[VAR_A] = 270;
    gV[VAR_B] = 0;
    gV[VAR_C] = 90;
    gV[VAR_D] = 250;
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
                wait_ms(500);
            } else {
                if (gAD[CN4] > 1023) {
                    motor(-30, -70);
                    wait_ms(500);
                } else {
                    if (gAD[CN1] > 818) {
                        if (judge_hmc(0, 90)) {
                            motor(100, 100);
                            wait_ms(500);
                            motor(50, 50);
                            clr_timer(0);
                            while (get_timer(T1) < 1000L) {
                                if (gAD[CN2] > 204) {
                                    motor(-50, 50);
                                    wait_ms(500);
                                    motor(50, 50);
                                    wait_ms(500);
                                } else {
                                    if (judge_hmc(gV[VAR_A], gV[VAR_B])) {
                                        motor(0, 0);
                                        wait_ms(200);
                                        motor(95, 100);
                                    } else {
                                        if (judge_hmc(gV[VAR_C], gV[VAR_B])) {
                                            motor(0, 0);
                                            wait_ms(200);
                                            motor(100, 95);
                                        } else {
                                            set_Led(1, LED_ON);
                                        }
                                    }
                                }
                            }
                        } else {
                            if (judge_hmc(270, 180)) {
                                if (gAD[CN1] < 971) {
                                    motor(100, 55);
                                } else {
                                    motor(-50, 50);
                                    wait_ms((UINT)gV[3]);
                                    motor(50, 50);
                                    clr_timer(1);
                                    while (get_timer(T2) < 700L) {
                                        if (gAD[CN2] > 204) {
                                            motor(-50, -50);
                                            wait_ms(500);
                                        } else {
                                            set_Led(1, LED_ON);
                                        }
                                    }
                                }
                            } else {
                                if (gAD[CN1] < 971) {
                                    motor(55, 100);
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
                        }
                    } else {
                        motor(-30, 30);
                    }
                }
            }
        }
    }
}
//--------------------------------------------------------------------------------
