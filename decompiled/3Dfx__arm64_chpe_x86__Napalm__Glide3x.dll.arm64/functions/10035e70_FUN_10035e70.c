/*
 * FUN_10035e70 at 10035e70
 * undefined FUN_10035e70(void)
 * Address ranges: 10035e70-10035ebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035e70(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_10012830(iVar2,uVar1);
  FUN_1008d9a0(iVar2 + 0x2b8c,uVar1,*(undefined4 *)(iVar2 + 0xdc));
  return;
}

