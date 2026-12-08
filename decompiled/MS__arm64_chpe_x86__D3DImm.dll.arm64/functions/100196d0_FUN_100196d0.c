/*
 * FUN_100196d0 at 100196d0
 * undefined FUN_100196d0(void)
 * Address ranges: 100196d0-100196ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100196d0(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1dd0) != 0xa000) {
    uVar1 = param_2;
  }
  *(undefined1 *)(param_1 + 0x78) = uVar1;
  return;
}

