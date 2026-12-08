/*
 * FUN_1006b710 at 1006b710
 * undefined FUN_1006b710(void)
 * Address ranges: 1006b710-1006b7a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b710(int param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  
  param_1 = param_1 + param_2 * 0x1510;
  iVar1 = param_1 + 0x8ac;
  iVar3 = FUN_100854e0(iVar1,param_5);
  piVar2 = (int *)(param_1 + 0x594);
  if (*piVar2 != iVar3) {
    FUN_10085700(iVar1,*piVar2);
    *piVar2 = iVar3;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,0,1,piVar2);
  }
  return;
}

