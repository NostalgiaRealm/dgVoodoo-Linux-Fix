/*
 * FUN_1801b1690 at 1801b1690
 * undefined FUN_1801b1690(void)
 * Address ranges: 1801b1690-1801b16ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b1690(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_1[2];
  uVar1 = *param_1;
  *(undefined1 *)(param_1[1] + 0xd6a) = *(undefined1 *)(param_1 + 3);
  FUN_1802034e8(uVar1,uVar2,0);
  return;
}

