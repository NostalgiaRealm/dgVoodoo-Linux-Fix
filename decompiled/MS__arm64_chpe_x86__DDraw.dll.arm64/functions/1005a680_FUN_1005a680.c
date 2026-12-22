/*
 * FUN_1005a680 at 1005a680
 * undefined FUN_1005a680(void)
 * Address ranges: 1005a680-1005a6eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1005a680(int param_1,undefined4 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  uint local_30 [4];
  
  local_30[0] = 0;
  uVar1 = FUN_1005e3a8(param_2,param_3,*(undefined4 *)(param_1 + 4),local_30);
  if ((uVar1 & 1) == 0) {
    local_30[0] = FUN_100423d0(*(undefined4 *)(param_1 + 4),param_2,param_3,1);
  }
  return local_30[0];
}

