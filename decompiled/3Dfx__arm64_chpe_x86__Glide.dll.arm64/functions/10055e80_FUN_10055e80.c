/*
 * FUN_10055e80 at 10055e80
 * undefined FUN_10055e80(void)
 * Address ranges: 10055e80-10055ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055e80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  if (iVar1 != 0) {
    FUN_10068f00(iVar1);
    *(int *)(param_1 + 0x3a8) = 0;
    FUN_10070888(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

