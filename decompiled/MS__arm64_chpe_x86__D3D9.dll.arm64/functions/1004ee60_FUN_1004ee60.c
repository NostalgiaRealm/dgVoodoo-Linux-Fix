/*
 * FUN_1004ee60 at 1004ee60
 * undefined FUN_1004ee60(void)
 * Address ranges: 1004ee60-1004ee9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004ee60(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_10109e00(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(int *)(param_1 + 0x10) = 0;
  }
  return;
}

