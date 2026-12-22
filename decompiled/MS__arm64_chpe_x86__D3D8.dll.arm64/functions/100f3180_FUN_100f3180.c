/*
 * FUN_100f3180 at 100f3180
 * undefined FUN_100f3180(void)
 * Address ranges: 100f3180-100f327f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f3180(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *extraout_w11;
  int iVar5;
  
  param_1 = param_1 + param_2 * 0x1510;
  uVar4 = 0;
  iVar5 = 0;
  if (param_3 != 0) {
    do {
      piVar1 = (int *)(param_1 + 0x7fc + uVar4 * 4);
      iVar2 = *(int *)(param_4 + uVar4 * 4);
      if (*piVar1 != iVar2) {
        *piVar1 = iVar2;
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
    if (3 < param_3) goto LAB_100f3214;
  }
  FUN_1011ec60(param_1 + param_3 * 4 + 0x7fc,0,(ulonglong)(4 - param_3) << 2);
LAB_100f3214:
  if ((iVar5 != 0) || (param_5 != *(int *)(param_1 + 0x80c))) {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,param_3,param_4,param_5);
    *(int *)(param_1 + 0x80c) = param_5;
  }
  return;
}

