/*
 * FUN_18009bd50 at 18009bd50
 * undefined FUN_18009bd50(void)
 * Address ranges: 18009bd50-18009bd6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009bd50(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_1[2];
  uVar1 = *param_1;
  *(undefined1 *)(param_1[1] + 0xd6a) = *(undefined1 *)(param_1 + 3);
  FUN_1800e1eb8(uVar1,uVar2,0);
  return;
}

