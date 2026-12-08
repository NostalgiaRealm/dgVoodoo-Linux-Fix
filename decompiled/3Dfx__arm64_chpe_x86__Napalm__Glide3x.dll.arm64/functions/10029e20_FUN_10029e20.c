/*
 * FUN_10029e20 at 10029e20
 * undefined FUN_10029e20(void)
 * Address ranges: 10029e20-10029e5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029e20(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *(undefined4 *)(iVar2 + 0x43d0) = param_1[4];
  FUN_10010248(iVar2,uVar3,uVar4,uVar1,1);
  return;
}

