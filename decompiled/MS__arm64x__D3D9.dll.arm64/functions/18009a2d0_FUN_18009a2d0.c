/*
 * FUN_18009a2d0 at 18009a2d0
 * undefined FUN_18009a2d0(void)
 * Address ranges: 18009a2d0-18009a2eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009a2d0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_1[2];
  uVar1 = *param_1;
  *(undefined1 *)(param_1[1] + 0xd6a) = *(undefined1 *)(param_1 + 3);
  FUN_1800e6248(uVar1,uVar2,0);
  return;
}

