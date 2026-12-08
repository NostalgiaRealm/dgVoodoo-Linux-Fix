/*
 * FUN_10037b50 at 10037b50
 * undefined FUN_10037b50(void)
 * Address ranges: 10037b50-10037bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037b50(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10029640(iVar1,param_1[1],param_1[2],(char)param_1[3]);
  if (param_1[4] != 0) {
    FUN_1006dce0(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

