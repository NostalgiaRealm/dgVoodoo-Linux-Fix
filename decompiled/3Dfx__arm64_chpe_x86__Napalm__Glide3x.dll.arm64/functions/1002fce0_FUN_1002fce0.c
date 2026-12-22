/*
 * FUN_1002fce0 at 1002fce0
 * undefined FUN_1002fce0(void)
 * Address ranges: 1002fce0-1002fdbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fce0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  undefined4 local_40 [4];
  
  local_40[0] = *param_1;
  iVar1 = param_1[1];
  uVar4 = param_1[2];
  uVar2 = param_1[3];
  iVar3 = param_1[4];
  *(undefined4 *)(iVar1 + 0x43d0) = param_1[5];
  if (iVar3 != 0) {
    FUN_1001fd20(*(undefined4 *)(iVar1 + 0x365c),0,2);
    uVar5 = FUN_10011b98(*(undefined4 *)(iVar1 + 0x3660),uVar4,uVar2,local_40,iVar3,1);
    if ((uVar5 & 1) != 0) {
      FUN_1001b1f0(iVar1);
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar4);
    }
  }
  return;
}

