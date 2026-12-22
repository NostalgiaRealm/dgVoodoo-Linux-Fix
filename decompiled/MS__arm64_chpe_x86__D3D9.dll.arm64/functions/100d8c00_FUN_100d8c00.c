/*
 * FUN_100d8c00 at 100d8c00
 * undefined FUN_100d8c00(void)
 * Address ranges: 100d8c00-100d8c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d8c00(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[2];
  *(undefined1 *)(param_1[1] + 0xd5a) = *(undefined1 *)(param_1 + 3);
  FUN_1012e890(uVar1,uVar2,0);
  return;
}

