/*
 * FUN_1005a2c0 at 1005a2c0
 * undefined FUN_1005a2c0(void)
 * Address ranges: 1005a2c0-1005a32b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005a2c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  uint local_30 [4];
  
  local_30[0] = 0;
  uVar1 = FUN_1005e3a8(param_2,param_3,*(undefined4 *)(param_1 + 4),local_30);
  if ((uVar1 & 1) == 0) {
    local_30[0] = FUN_100423d0(*(undefined4 *)(param_1 + 4),param_2,param_3,0);
  }
  return local_30[0];
}

