/*
 * FUN_10052300 at 10052300
 * undefined FUN_10052300(void)
 * Address ranges: 10052300-1005236b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10052300(int param_1,undefined4 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  uint local_30 [4];
  
  local_30[0] = 0;
  uVar1 = FUN_10054cb8(param_2,param_3,*(undefined4 *)(param_1 + 4),local_30);
  if ((uVar1 & 1) == 0) {
    local_30[0] = FUN_1003c540(*(undefined4 *)(param_1 + 4),param_2,param_3,1);
  }
  return local_30[0];
}

