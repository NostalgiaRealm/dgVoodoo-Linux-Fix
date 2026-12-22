/*
 * FUN_10056d98 at 10056d98
 * undefined FUN_10056d98(void)
 * Address ranges: 10056d98-10056efb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10056d98(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar6;
  int *piVar7;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    iVar3 = param_2 + param_3 * 0x1510;
    uVar6 = 0;
    param_2 = param_2 + 0x4a0;
    if (uVar2 == 0) {
      piVar5 = (int *)&DAT_00000008;
      piVar7 = (int *)&DAT_0000000c;
      goto LAB_10056e10;
    }
    do {
      iVar1 = *(int *)(param_1 + 4) + uVar6 * 0x18;
      piVar5 = (int *)(iVar1 + 0x10);
      piVar7 = (int *)(iVar1 + 0x14);
LAB_10056e10:
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        (*(code *)PTR_FUN_10191078)(param_2);
        piVar5 = (int *)(iVar3 + 0x7f0);
        if (iVar1 == *piVar5) {
          *piVar5 = 0;
        }
        (*pcVar4)();
        (*extraout_w11)(iVar1);
        (*(code *)PTR_FUN_101910c4)(param_2);
      }
      iVar1 = *piVar7;
      if (iVar1 != 0) {
        (*(code *)PTR_FUN_10191078)(param_2);
        piVar5 = (int *)(iVar3 + 0x7f8);
        if (iVar1 == *piVar5) {
          *piVar5 = 0;
        }
        (*pcVar4)();
        (*extraout_w11_00)(iVar1);
        (*(code *)PTR_FUN_101910c4)(param_2);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  return;
}

