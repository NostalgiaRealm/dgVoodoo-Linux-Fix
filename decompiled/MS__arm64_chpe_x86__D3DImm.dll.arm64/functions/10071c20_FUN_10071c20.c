/*
 * FUN_10071c20 at 10071c20
 * undefined FUN_10071c20(void)
 * Address ranges: 10071c20-10071c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071c20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_10071aa8(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

