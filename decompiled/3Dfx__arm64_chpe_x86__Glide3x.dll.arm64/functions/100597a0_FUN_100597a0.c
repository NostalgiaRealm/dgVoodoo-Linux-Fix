/*
 * FUN_100597a0 at 100597a0
 * undefined FUN_100597a0(void)
 * Address ranges: 100597a0-100597e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100597a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  if (iVar1 != 0) {
    FUN_1006c730(iVar1);
    *(int *)(param_1 + 0x3a8) = 0;
    FUN_100740b8(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

