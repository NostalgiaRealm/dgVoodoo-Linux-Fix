/*
 * FUN_10008e80 at 10008e80
 * undefined FUN_10008e80(void)
 * Address ranges: 10008e80-10008ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10008e80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_100c9020)(iVar1);
    *(int *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}

