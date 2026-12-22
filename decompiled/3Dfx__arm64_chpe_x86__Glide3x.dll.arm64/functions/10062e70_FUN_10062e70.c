/*
 * FUN_10062e70 at 10062e70
 * undefined FUN_10062e70(void)
 * Address ranges: 10062e70-100632e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_10062e70(int param_1,longlong *param_2,int param_3,int param_4,undefined8 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  undefined8 uVar12;
  byte bVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar9 = (int *)(param_1 + -0xc);
  lVar20 = 0;
  iVar19 = 0;
  iVar17 = 0;
  iVar18 = iVar17;
  if (*piVar9 != 0) goto LAB_100632ac;
  piVar1 = (int *)(param_1 + 8);
  if (*piVar1 == 0) {
    piVar1 = (int *)(param_1 + 0x34);
    if (*piVar1 == 0) {
LAB_10063048:
      if ((*(uint *)(param_1 + 0x14) != 0) ||
         (uVar15 = FUN_100633b0(param_1 + -0x38), (uVar15 & 1) != 0)) {
        piVar2 = (int *)(param_1 + 0x10);
        piVar3 = (int *)(param_1 + 0x1c);
        *(undefined4 *)(*piVar2 + *piVar3 * 0x20 + 0x14) = *(undefined4 *)(param_1 + -0x28);
        *(undefined8 *)(*piVar2 + *piVar3 * 0x20 + 0x18) = *(undefined8 *)(param_1 + -0x20);
        uVar6 = *(int *)(param_1 + -0x10) + 0xffU & 0xffffff00;
        if (uVar6 * 0x400 < *(int *)(*piVar2 + *piVar3 * 0x20 + 0x10) + uVar6) {
          uVar6 = *piVar3 + 1;
          uVar7 = *(uint *)(param_1 + 0x14);
          if (uVar7 == 0) {
                    /* WARNING: Does not return */
            uVar12 = SoftwareBreakpoint(0xf004,0x100630f0);
            (*(code *)uVar12)();
          }
          uVar10 = 0;
          if (uVar7 != 0) {
            uVar10 = uVar6 / uVar7;
          }
          iVar8 = uVar6 - uVar10 * uVar7;
          iVar17 = *piVar2 + iVar8 * 0x20;
          if (*(int *)(iVar17 + 0x14) != 0) {
            uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            uVar15 = (*extraout_w11_01)(uVar14);
            if (*(ulonglong *)(iVar17 + 0x18) <= uVar15) {
              *piVar3 = iVar8;
              *(undefined4 *)(*piVar2 + iVar8 * 0x20 + 0x10) = 0;
              goto LAB_100631d4;
            }
          }
          uVar15 = FUN_100633b0(param_1 + -0x38);
          if ((uVar15 & 1) == 0) goto LAB_10063244;
          *piVar3 = *piVar3 + 1;
        }
LAB_100631d4:
        plVar5 = (longlong *)(*piVar2 + *piVar3 * 0x20);
        iVar18 = *(int *)((int)plVar5 + 0xc);
        puVar4 = (uint *)(plVar5 + 2);
        *piVar1 = iVar18;
        lVar20 = *plVar5 + (ulonglong)*puVar4;
        *(longlong *)(param_1 + 0x28) = lVar20;
        iVar19 = *puVar4 + (int)plVar5[1];
        *(int *)(param_1 + 0x30) = iVar19;
        *puVar4 = (*(int *)(param_1 + -0x10) + 0xffU & 0xffffff00) + *puVar4;
      }
    }
    else if (param_3 == 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x14) =
           *(undefined4 *)(param_1 + -0x28);
      *(undefined8 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x18) =
           *(undefined8 *)(param_1 + -0x20);
      iVar18 = *piVar1;
      iVar19 = *(int *)(param_1 + 0x30);
      lVar20 = *(longlong *)(param_1 + 0x28);
    }
    else if (param_3 == 2) goto LAB_10063048;
LAB_10063244:
    if (*piVar1 != 0) {
      *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x14) = param_4;
      *(undefined8 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x1c) * 0x20 + 0x18) = param_5;
    }
  }
  else {
    iVar18 = *(int *)(param_1 + 0x2c);
    if (iVar18 == 0) {
LAB_10062f34:
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_1007e178(*piVar1,*(undefined4 *)(param_1 + -0x10),*(undefined8 *)(param_1 + 0x30),
                     *(undefined8 *)(param_1 + 0x38),*(undefined4 *)(param_1 + -0x28),
                     *(undefined8 *)(param_1 + -0x20));
      }
      bVar13 = FUN_1007d928(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + -0x10),
                            param_1 + 0x28);
      if ((bVar13 & 1) == 0) {
        bVar13 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          puVar16 = (undefined4 *)(param_1 + -0x2c);
          uVar14 = (*pcVar11)();
          (*extraout_w11_00)(uVar14,*puVar16);
          bVar13 = FUN_1007d928(*piVar1,*(undefined4 *)(param_1 + -0x10),param_1 + 0x28);
        }
      }
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      iVar18 = iVar17;
      if (bVar13 != 0) {
LAB_10062ff8:
        iVar19 = *(int *)(param_1 + 0x28);
        lVar20 = *(longlong *)(param_1 + 0x30);
        iVar18 = *(int *)(param_1 + 0x2c);
      }
    }
    else if (param_3 == 1) {
      iVar19 = *(int *)(param_1 + 0x28);
      lVar20 = *(longlong *)(param_1 + 0x30);
    }
    else {
      iVar18 = iVar17;
      if (param_3 == 2) {
        if (*(int *)(param_1 + -0x28) != 0) {
          uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          uVar15 = (*extraout_w11)(uVar14);
          if (uVar15 < *(ulonglong *)(param_1 + -0x20)) goto LAB_10062f34;
        }
        if (*(int *)(param_1 + -0x28) == 0) goto LAB_10062f34;
        goto LAB_10062ff8;
      }
    }
  }
  if (param_4 != 0) {
    *(int *)(param_1 + -0x28) = param_4;
    *(undefined8 *)(param_1 + -0x20) = param_5;
  }
  if (iVar18 != 0) {
    *piVar9 = *piVar9 + 1;
  }
LAB_100632ac:
  *param_2 = lVar20;
  *(int *)(param_2 + 1) = iVar19;
  *(int *)((int)param_2 + 0xc) = iVar18;
  return param_2;
}

