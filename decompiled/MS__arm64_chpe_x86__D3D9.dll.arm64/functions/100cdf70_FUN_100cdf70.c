/*
 * FUN_100cdf70 at 100cdf70
 * undefined FUN_100cdf70(void)
 * Address ranges: 100cdf70-100cdfdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cdf70(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  ulonglong uVar1;
  
  if ((*(int *)(param_1 + 0x90) != 0) &&
     (uVar1 = FUN_100cdc90(param_1,param_1 + 0x84,param_1 + 0x48,param_4,param_5,param_2,param_3,
                           *(int *)(param_1 + 0x5c) +
                           (param_2 + *(int *)(param_1 + 0x2c) * param_3) * 0x20 + 0x10),
     (uVar1 & 1) != 0)) {
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  return;
}

