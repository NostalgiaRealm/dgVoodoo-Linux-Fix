/*
 * FUN_10068838 at 10068838
 * undefined FUN_10068838(void)
 * Address ranges: 10068838-10068873
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068838(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_100686c0(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

