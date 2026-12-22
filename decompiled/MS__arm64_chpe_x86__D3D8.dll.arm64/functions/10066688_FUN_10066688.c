/*
 * FUN_10066688 at 10066688
 * undefined FUN_10066688(void)
 * Address ranges: 10066688-100667b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066688(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    uVar6 = 0;
    iVar1 = param_2 + param_3 * 0x1700 + 0x1d40;
    if (uVar2 == 0) {
      piVar8 = (int *)&DAT_00000008;
      piVar7 = (int *)&DAT_00000034;
      goto LAB_10066720;
    }
    do {
      iVar3 = *(int *)(param_1 + 4) + uVar6 * 0x68;
      piVar8 = (int *)(iVar3 + 0x10);
      piVar7 = (int *)(iVar3 + 0x3c);
LAB_10066720:
      if (*piVar8 != 0) {
        FUN_10102bb8(iVar1,*piVar8);
        uVar5 = (*pcVar4)();
        (*extraout_w11)(uVar5);
      }
      if (*piVar7 != 0) {
        FUN_10102bb8(iVar1,*piVar7);
        uVar5 = (*pcVar4)();
        (*extraout_w11_00)(uVar5);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  return;
}

