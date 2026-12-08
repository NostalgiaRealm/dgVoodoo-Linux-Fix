/*
 * FUN_100631a8 at 100631a8
 * undefined FUN_100631a8(void)
 * Address ranges: 100631a8-100631e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100631a8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_10063030(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

