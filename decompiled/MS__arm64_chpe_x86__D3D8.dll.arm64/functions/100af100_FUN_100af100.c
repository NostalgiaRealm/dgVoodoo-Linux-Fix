/*
 * FUN_100af100 at 100af100
 * undefined FUN_100af100(void)
 * Address ranges: 100af100-100af16b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100af100(undefined4 *param_1)

{
  ulonglong uVar1;
  
  *param_1 = &DAT_1012a2c4;
  param_1[0x18] = &PTR_FUN_101292a0;
  param_1[0x1c] = &PTR_FUN_1012a284;
  uVar1 = FUN_10002950(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_100b07f0();
  }
  FUN_100fed00(param_1[0x20]);
  FUN_100016a0(param_1);
  return;
}

