//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : 10_3Ball with HMC6352 soccer sample.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    gV[VAR_D] = get_hmc();
    motor(100, 100);
    wait_ms(500);
    while (TRUE) {
        if (gAD[CN1] > 511) {
            if (judge_hmc(gV[VAR_D], 50)) {
                motor(100, 100);
            } else {
                motor(-50, 50);
                wait_ms(500);
                motor(100, 50);
                wait_ms(500);
            }
        } else if (gAD[CN5] > 511) {
            motor(-50, 50);
        } else if (gAD[CN6] > 511) {
            motor(50, -50);
        } else {
            motor(50, 0);
        }
    }
}
//--------------------------------------------------------------------------------
