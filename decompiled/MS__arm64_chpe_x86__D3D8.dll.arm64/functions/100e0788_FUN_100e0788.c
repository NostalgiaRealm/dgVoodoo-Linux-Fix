/*
 * FUN_100e0788 at 100e0788
 * undefined FUN_100e0788(void)
 * Address ranges: 100e0788-100e07c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e0788(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    FUN_100e0610(param_1,iVar1,*(undefined4 *)(param_1 + 0x8e8));
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

