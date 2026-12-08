/*
 * FUN_1007c818 at 1007c818
 * undefined FUN_1007c818(void)
 * Address ranges: 1007c818-1007c853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007c818(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_1007c6a0(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

