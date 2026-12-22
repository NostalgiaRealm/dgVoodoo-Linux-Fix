/*
 * FUN_10057330 at 10057330
 * undefined FUN_10057330(void)
 * Address ranges: 10057330-100574f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057330(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  int *piVar10;
  
  *param_1 = &PTR_FUN_10183bb4;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = param_1[3];
  puVar1 = (uint *)(iVar4 + 8);
  uVar5 = *puVar1;
  if (uVar5 != 0) {
    uVar9 = 0;
    iVar2 = param_1[1] + 0x4a0;
    iVar6 = param_1[1] + param_1[2] * 0x1510;
    if (uVar5 == 0) {
      piVar8 = (int *)&DAT_00000008;
      piVar10 = (int *)&DAT_0000000c;
      goto LAB_100573d0;
    }
    do {
      iVar3 = *(int *)(iVar4 + 4) + uVar9 * 0x18;
      piVar8 = (int *)(iVar3 + 0x10);
      piVar10 = (int *)(iVar3 + 0x14);
LAB_100573d0:
      iVar3 = *piVar8;
      if (iVar3 != 0) {
        (*(code *)PTR_FUN_10191078)(iVar2);
        piVar8 = (int *)(iVar6 + 0x7f0);
        if (iVar3 == *piVar8) {
          *piVar8 = 0;
        }
        (*pcVar7)();
        (*extraout_w11)(iVar3);
        (*(code *)PTR_FUN_101910c4)(iVar2);
      }
      iVar3 = *piVar10;
      if (iVar3 != 0) {
        (*(code *)PTR_FUN_10191078)(iVar2);
        piVar8 = (int *)(iVar6 + 0x7f8);
        if (iVar3 == *piVar8) {
          *piVar8 = 0;
        }
        (*pcVar7)();
        (*extraout_w11_00)(iVar3);
        (*(code *)PTR_FUN_101910c4)(iVar2);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  FUN_10156270(param_1[0x1a]);
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *param_1 = &PTR_D3DPERF_GetStatus_native_10183bac;
  param_1[4] = &PTR_FUN_10183e8c;
  return;
}

