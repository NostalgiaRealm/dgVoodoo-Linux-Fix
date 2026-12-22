/*
 * FUN_1002f260 at 1002f260
 * undefined FUN_1002f260(void)
 * Address ranges: 1002f260-1002f32f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f260(undefined4 *param_1)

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
  *(undefined4 *)(iVar1 + 0x43d0) = param_1[4];
  FUN_1001fd20(*(undefined4 *)(iVar1 + 0x365c),0,2);
  uVar5 = FUN_10011b98(*(undefined4 *)(iVar1 + 0x3660),uVar2,uVar3,uVar4,0,1);
  if ((uVar5 & 1) != 0) {
    FUN_1001b1f0(iVar1);
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4);
  }
  return;
}

