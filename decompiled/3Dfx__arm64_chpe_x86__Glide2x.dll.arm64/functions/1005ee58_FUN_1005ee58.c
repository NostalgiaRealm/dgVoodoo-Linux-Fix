/*
 * FUN_1005ee58 at 1005ee58
 * undefined FUN_1005ee58(void)
 * Address ranges: 1005ee58-1005f0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1005ee58(int param_1,int param_2,int param_3,char param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  char cVar7;
  int *piVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_50 [4];
  
  cVar7 = '\x01';
  local_50[0] = param_2;
  (*(code *)PTR_FUN_100a603c)(param_1 + 0x1c);
  piVar8 = (int *)FUN_1005fdd0(param_1 + 0xc,local_50);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (piVar8 == (int *)0x0) goto LAB_1005f064;
  if (param_4 != '\0') {
    cVar7 = '\x01';
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar10 = (*extraout_w11)(uVar9);
    if (uVar10 < *(ulonglong *)(piVar8 + 2)) {
      if (piVar8[1] != -1) {
        cVar7 = FUN_10065c50(piVar8[1] + 4,0);
        if (cVar7 == '\0') goto LAB_1005f094;
      }
      puVar11 = (undefined4 *)(*piVar8 + 0x10);
      uVar9 = (*pcVar5)();
      (*extraout_w11_00)(uVar9,*(ulonglong *)(piVar8 + 2),*puVar11);
      (*(code *)PTR_FUN_100a6100)(*(undefined4 *)(*piVar8 + 0x10),0xffffffff);
    }
    else {
LAB_1005f094:
      if (cVar7 == '\0') {
        iVar4 = piVar8[1];
        if (*(int *)(iVar4 + 0x8e0) != 0) {
          piVar8 = (int *)(iVar4 + 0x918);
          *(int *)(iVar4 + *piVar8 * 8 + 0x7e0) = param_2;
          *(int *)(iVar4 + *piVar8 * 8 + 0x7e4) = param_3;
          *piVar8 = *piVar8 + 1;
        }
        goto LAB_1005f064;
      }
    }
  }
  puVar1 = (uint *)(param_1 + 0x14);
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    uVar14 = 0;
    uVar12 = uVar3;
    do {
      uVar13 = uVar12 + uVar14 >> 1;
      uVar10 = *(ulonglong *)(*(int *)(param_1 + 0x10) + uVar13 * 0x20);
      uVar6 = uVar13;
      if (uVar10 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar10) break;
        uVar14 = uVar13 + 1;
        uVar13 = uVar14;
        uVar6 = uVar12;
      }
      uVar12 = uVar6;
    } while (uVar12 != uVar14);
    if ((uVar13 != uVar3) &&
       (*(longlong *)(*(int *)(param_1 + 0x10) + uVar13 * 0x20) == (longlong)param_2)) {
      uVar13 = uVar13 + 1;
      if (uVar13 < uVar3) {
        do {
          puVar2 = (undefined8 *)(*(int *)(param_1 + 0x10) + uVar13 * 0x20);
          uVar13 = uVar13 + 1;
          puVar2[-3] = puVar2[1];
          puVar2[-4] = *puVar2;
          puVar2[-1] = puVar2[3];
          puVar2[-2] = puVar2[2];
        } while (uVar13 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
    }
  }
  if (param_3 != 0) {
    (*pcVar5)();
    (*extraout_w11_01)(param_2);
  }
LAB_1005f064:
  (*(code *)PTR_FUN_100a6090)(param_1 + 0x1c);
  return cVar7;
}

