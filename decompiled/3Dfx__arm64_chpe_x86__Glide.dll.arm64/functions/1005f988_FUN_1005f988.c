/*
 * FUN_1005f988 at 1005f988
 * undefined FUN_1005f988(void)
 * Address ranges: 1005f988-1005f9c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005f988(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_1005f810(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

