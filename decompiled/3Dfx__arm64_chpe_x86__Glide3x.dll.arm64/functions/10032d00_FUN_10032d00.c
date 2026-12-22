/*
 * FUN_10032d00 at 10032d00
 * undefined FUN_10032d00(void)
 * Address ranges: 10032d00-10032d4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032d00(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_10010750(iVar2,uVar1);
  FUN_10088200(iVar2 + 0x2a4c,uVar1,*(undefined4 *)(iVar2 + 0xd8));
  return;
}

