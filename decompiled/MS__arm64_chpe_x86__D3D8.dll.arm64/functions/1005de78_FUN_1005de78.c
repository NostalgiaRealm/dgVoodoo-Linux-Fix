/*
 * FUN_1005de78 at 1005de78
 * undefined FUN_1005de78(void)
 * Address ranges: 1005de78-1005dfaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005de78(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 != 0) {
    param_2 = param_2 + param_3 * 0x1700;
    uVar5 = 0;
    if (uVar1 == 0) {
      piVar7 = (int *)&DAT_00000008;
      piVar6 = (int *)&DAT_00000034;
      goto LAB_1005df18;
    }
    do {
      iVar2 = *(int *)(param_1 + 4) + uVar5 * 0x68;
      piVar7 = (int *)(iVar2 + 0x10);
      piVar6 = (int *)(iVar2 + 0x3c);
LAB_1005df18:
      if (*piVar7 != 0) {
        FUN_100e84e8(param_2 + 0x1d40,*piVar7);
        uVar4 = (*pcVar3)();
        (*extraout_w11)(uVar4);
      }
      if (*piVar6 != 0) {
        FUN_100e84e8(param_2 + 0x1d40,*piVar6);
        uVar4 = (*pcVar3)();
        (*extraout_w11_00)(uVar4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  return;
}

