/*
 * FUN_1007caa0 at 1007caa0
 * undefined FUN_1007caa0(void)
 * Address ranges: 1007caa0-1007cccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007caa0(undefined8 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  
  FUN_10154e60(*(int *)(param_1 + 2) + *(int *)((int)param_1 + 0x14) * 0x1700 + 0x1880);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 1);
  if (*puVar1 != 0) {
    uVar12 = 0;
    if (*puVar1 == 0) {
      piVar10 = (int *)&DAT_00000004;
      goto LAB_1007cb34;
    }
    do {
      piVar10 = (int *)(*(int *)((int)param_1 + 4) + uVar12 * 0x298 + 0xc);
LAB_1007cb34:
      iVar4 = *piVar10;
      puVar2 = (uint *)(iVar4 + 8);
      uVar5 = *puVar2;
      if (uVar5 != 0) {
        uVar11 = 0;
        iVar3 = *(int *)(param_1 + 2) + *(int *)((int)param_1 + 0x14) * 0x1700 + 0x1d40;
        if (uVar5 == 0) {
          piVar14 = (int *)&DAT_00000008;
          piVar13 = (int *)&DAT_00000034;
          goto LAB_1007cbc0;
        }
        do {
          iVar7 = *(int *)(iVar4 + 4) + uVar11 * 0x68;
          piVar14 = (int *)(iVar7 + 0x10);
          piVar13 = (int *)(iVar7 + 0x3c);
LAB_1007cbc0:
          if (*piVar14 != 0) {
            FUN_1013a2e0(iVar3,*piVar14);
            uVar9 = (*pcVar8)();
            (*extraout_w11)(uVar9);
          }
          if (*piVar13 != 0) {
            FUN_1013a2e0(iVar3,*piVar13);
            uVar9 = (*pcVar8)();
            (*extraout_w11_00)(uVar9);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar2);
      }
      puVar6 = (undefined8 *)*piVar10;
      if (puVar6 != (undefined8 *)0x0) {
        FUN_10156270(*(undefined4 *)puVar6);
        *puVar6 = 0;
        puVar6[1] = 0;
        FUN_10156200(puVar6,0x264);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *puVar1);
  }
  (*(code *)PTR_FUN_10191070)(param_1 + 3);
  FUN_10156270(*(undefined4 *)param_1);
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *puVar1 = 0;
  return;
}

