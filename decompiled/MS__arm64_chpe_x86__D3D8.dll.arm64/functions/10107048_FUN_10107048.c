/*
 * FUN_10107048 at 10107048
 * undefined FUN_10107048(void)
 * Address ranges: 10107048-10107357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10107048(int *param_1,int param_2,ulonglong param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar14;
  uint *puVar15;
  ulonglong *puVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  uint *local_50;
  
  piVar17 = param_1 + 7;
  cVar7 = '\x01';
  local_60 = param_2;
  (*(code *)PTR_FUN_10154074)(piVar17);
  puVar15 = (uint *)(param_1 + 2);
  uVar18 = *puVar15;
  if (uVar18 != 0) {
    uVar12 = 0;
    uVar11 = uVar18;
    do {
      uVar13 = uVar11 + uVar12 >> 1;
      uVar14 = *(ulonglong *)(*param_1 + uVar13 * 0x10);
      uVar5 = uVar13;
      if (uVar14 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar14) break;
        uVar12 = uVar13 + 1;
        uVar13 = uVar12;
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar12);
    if (((uVar13 != uVar18) && (*(longlong *)(*param_1 + uVar13 * 0x10) == (longlong)param_2)) &&
       (iVar8 = FUN_10108430(param_1,&local_60),
       pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, iVar8 != 0)) {
      if ((param_3 & 1) != 0) {
        uVar12 = *(uint *)(iVar8 + 0xc);
        cVar7 = '\x01';
        uVar18 = 0;
        iVar1 = iVar8;
        piVar19 = param_1;
        iVar6 = param_2;
        if (uVar12 != 0) {
          do {
            local_50 = puVar15;
            local_54 = piVar17;
            local_58 = iVar6;
            local_5c = piVar19;
            local_60 = iVar1;
            if (uVar18 < *(uint *)(iVar8 + 0xc)) {
              iVar1 = *(int *)(local_60 + 8) + uVar18 * 0x28;
              piVar17 = (int *)(iVar1 + 0x10);
              puVar16 = (ulonglong *)(iVar1 + 0x20);
              piVar19 = (int *)(iVar1 + 0x14);
            }
            else {
              piVar17 = (int *)&DAT_00000008;
              puVar16 = (ulonglong *)&DAT_00000018;
              piVar19 = (int *)&DAT_0000000c;
            }
            cVar7 = '\x01';
            uVar9 = (*pcVar4)();
            uVar14 = (*extraout_w11)(uVar9);
            if (uVar14 < *puVar16) {
              if (*piVar19 != -1) {
                cVar7 = FUN_100fac70(*piVar19 + 4,0);
                if (cVar7 == '\0') goto LAB_1010722c;
              }
              puVar10 = (undefined4 *)(*piVar17 + 0x10);
              uVar9 = (*pcVar4)();
              (*extraout_w11_00)(uVar9,*puVar16,*puVar10);
              (*(code *)PTR_FUN_1015413c)(*(undefined4 *)(*piVar17 + 0x10),0xffffffff);
            }
LAB_1010722c:
            uVar18 = uVar18 + 1;
            piVar17 = local_54;
            puVar15 = local_50;
            param_1 = local_5c;
            param_2 = local_58;
            iVar1 = local_60;
            piVar19 = local_5c;
            iVar6 = local_58;
          } while (uVar18 < uVar12);
        }
        if (cVar7 == '\0') goto LAB_10107328;
      }
      uVar18 = *puVar15;
      if (uVar18 != 0) {
        uVar12 = 0;
        uVar11 = uVar18;
        do {
          uVar13 = uVar11 + uVar12 >> 1;
          uVar14 = *(ulonglong *)(*param_1 + uVar13 * 0x10);
          uVar5 = uVar13;
          if (uVar14 <= (ulonglong)(longlong)param_2) {
            if ((ulonglong)(longlong)param_2 <= uVar14) break;
            uVar12 = uVar13 + 1;
            uVar13 = uVar12;
            uVar5 = uVar11;
          }
          uVar11 = uVar5;
        } while (uVar11 != uVar12);
        if ((uVar13 != uVar18) &&
           (plVar2 = (longlong *)(*param_1 + uVar13 * 0x10), *plVar2 == (longlong)param_2)) {
          iVar8 = *(int *)((int)plVar2 + 0xc);
          if (iVar8 != 0) {
            FUN_1011e2b0(*(undefined4 *)(iVar8 + 4));
            *(undefined8 *)(iVar8 + 4) = 0;
            *(undefined8 *)(iVar8 + 0xc) = 0;
            FUN_1011e240(iVar8,0x14);
          }
          uVar18 = *puVar15;
          uVar13 = uVar13 + 1;
          if (uVar13 < uVar18) {
            do {
              puVar3 = (undefined8 *)(*param_1 + uVar13 * 0x10);
              uVar13 = uVar13 + 1;
              puVar3[-1] = puVar3[1];
              puVar3[-2] = *puVar3;
              uVar18 = *puVar15;
            } while (uVar13 < uVar18);
          }
          *puVar15 = uVar18 - 1;
        }
      }
    }
  }
LAB_10107328:
  (*(code *)PTR_FUN_101540c0)(piVar17);
  return cVar7;
}

