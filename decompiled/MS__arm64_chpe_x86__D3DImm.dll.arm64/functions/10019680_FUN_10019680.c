/*
 * FUN_10019680 at 10019680
 * undefined FUN_10019680(void)
 * Address ranges: 10019680-100196bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019680(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1e58);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x1e68);
  }
  FUN_10033168(param_1,param_1 + 0x80,param_1 + 0x1d30,param_2,iVar1);
  return;
}

