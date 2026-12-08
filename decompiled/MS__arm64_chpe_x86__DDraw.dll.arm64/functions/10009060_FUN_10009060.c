/*
 * FUN_10009060 at 10009060
 * undefined FUN_10009060(void)
 * Address ranges: 10009060-100090a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10009060(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_100ba020)(iVar1);
    *(int *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}

