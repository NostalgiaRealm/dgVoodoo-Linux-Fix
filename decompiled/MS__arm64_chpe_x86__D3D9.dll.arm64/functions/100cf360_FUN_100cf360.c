/*
 * FUN_100cf360 at 100cf360
 * undefined FUN_100cf360(void)
 * Address ranges: 100cf360-100cf3c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cf360(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  
  uVar1 = *(uint *)(&DAT_10170238 + *(int *)(param_1 + 0x1c) * 0x2c);
  *param_2 = uVar1 & 0xff;
  *param_3 = uVar1 >> 8 & 0xff;
  *param_4 = uVar1 >> 0x10 & 0xff;
  *param_5 = uVar1 >> 0x18;
  return;
}

