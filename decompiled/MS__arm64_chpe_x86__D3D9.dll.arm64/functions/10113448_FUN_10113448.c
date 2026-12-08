/*
 * FUN_10113448 at 10113448
 * undefined FUN_10113448(void)
 * Address ranges: 10113448-10113483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10113448(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_101132d0(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

