/*
 * FUN_1002fba0 at 1002fba0
 * undefined FUN_1002fba0(void)
 * Address ranges: 1002fba0-1002fbeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fba0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_100105a0(iVar2,uVar1);
  FUN_10083c20(iVar2 + 0x2b8c,uVar1,*(undefined4 *)(iVar2 + 0xdc));
  return;
}

