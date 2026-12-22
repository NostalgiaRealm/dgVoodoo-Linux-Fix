/*
 * FUN_1002b270 at 1002b270
 * undefined FUN_1002b270(void)
 * Address ranges: 1002b270-1002b33f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b270(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  
  uVar4 = *param_1;
  iVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(iVar1 + 0x4038) = param_1[4];
  FUN_1001f4d8(*(undefined4 *)(iVar1 + 0x32dc),0,2);
  uVar5 = FUN_1000fab8(*(undefined4 *)(iVar1 + 0x32e0),uVar2,uVar3,uVar4,0,1);
  if ((uVar5 & 1) != 0) {
    FUN_1001a9a0(iVar1);
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4);
  }
  return;
}

