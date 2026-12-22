/*
 * FUN_10131db0 at 10131db0
 * undefined FUN_10131db0(void)
 * Address ranges: 10131db0-10132373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10131db0(int param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  bool bVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  longlong lVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  longlong lVar19;
  uint uVar20;
  int *local_60;
  int local_5c;
  uint local_58;
  ulonglong local_50;
  
  iVar6 = *(int *)(param_1 + 0x8dc);
  local_58 = param_2 & 0xff;
  uVar14 = 0;
  if ((iVar6 != 0) && (*(int *)(param_1 + 0x630) == 0)) {
    piVar1 = (int *)(param_1 + 0x624);
    uVar20 = 0;
    *piVar1 = *piVar1 + 1;
    pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(uint *)(param_1 + 0x954) != 0) {
      do {
        local_60 = piVar1;
        uVar12 = (*pcVar11)();
        (*extraout_w11)(uVar12);
        uVar20 = uVar20 + 1;
        piVar1 = local_60;
      } while (uVar20 < *(uint *)(param_1 + 0x954));
    }
    iVar7 = *piVar1;
    *piVar1 = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (*(int *)(param_1 + 0x8e8) == 0)) {
      puVar16 = (undefined8 *)(param_1 + 0x934);
      puVar17 = (undefined4 *)(iVar6 + 0xc);
      uVar12 = (*pcVar11)();
      (*extraout_w11_00)(uVar12,*puVar17,*puVar16);
      uVar8 = *(uint *)(param_1 + 0x910);
      uVar20 = 0;
      *(uint *)(param_1 + 0x910) = 0;
      if (uVar8 != 0) {
        do {
          FUN_1013e468(*(undefined4 *)(param_1 + 0x8e0),
                       *(undefined4 *)(param_1 + uVar20 * 4 + 0x75c),1);
          uVar12 = (*pcVar11)();
          (*extraout_w11_01)(uVar12);
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar8);
      }
      uVar8 = *(uint *)(param_1 + 0x914);
      uVar20 = 0;
      *(uint *)(param_1 + 0x914) = 0;
      if (uVar8 != 0) {
        do {
          iVar7 = param_1 + uVar20 * 8;
          FUN_1013e1d8(*(undefined4 *)(param_1 + 0x8e0),*(undefined4 *)(iVar7 + 0x7dc),
                       *(undefined4 *)(iVar7 + 0x7e0),1);
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar8);
      }
    }
    else {
      local_5c = param_1 + 0xc;
      *(int *)(param_1 + 0x95c) = *(int *)(param_1 + 0x95c) + 1;
      FUN_10131620(param_1 + -4);
      uVar12 = (*pcVar11)();
      (*extraout_w11_02)(uVar12);
      local_60 = *(int **)(param_1 + 0x634);
      uVar14 = *(undefined8 *)(param_1 + 0x934);
      uVar12 = (*pcVar11)();
      (*extraout_w11_03)(uVar12,1,&local_60);
      puVar17 = (undefined4 *)(iVar6 + 0xc);
      uVar12 = (*pcVar11)();
      (*extraout_w11_04)(uVar12,*puVar17,uVar14);
      piVar1 = (int *)(param_1 + 0x92c);
      puVar2 = (uint *)(param_1 + 0x920);
      *(undefined8 *)(param_1 + *piVar1 * 8 + 0x69c) = *(undefined8 *)(param_1 + 0x934);
      uVar20 = *puVar2;
      if (uVar20 == 0) {
                    /* WARNING: Does not return */
        uVar14 = SoftwareBreakpoint(0xf004,0x10132074);
        (*(code *)uVar14)();
      }
      uVar8 = 0;
      if (uVar20 != 0) {
        uVar8 = (*piVar1 + 1U) / uVar20;
      }
      piVar3 = (int *)(param_1 + 0x928);
      *piVar1 = (*piVar1 + 1U) - uVar8 * uVar20;
      local_50 = *(ulonglong *)(param_1 + *piVar3 * 8 + 0x69c);
      uVar12 = (*pcVar11)();
      uVar15 = (*extraout_w11_05)(uVar12);
      iVar7 = *piVar3;
      if (uVar15 < local_50) {
        if (*piVar1 == iVar7) {
          uVar20 = *puVar2;
          if (uVar20 == 0) {
                    /* WARNING: Does not return */
            uVar14 = SoftwareBreakpoint(0xf004,0x1013216c);
            (*(code *)uVar14)();
          }
          uVar8 = 0;
          if (uVar20 != 0) {
            uVar8 = (iVar7 + 1U) / uVar20;
          }
          *piVar3 = (iVar7 + 1U) - uVar8 * uVar20;
        }
        FUN_1013af88(*(int *)(param_1 + 0x8dc),*(undefined8 *)(param_1 + *piVar1 * 8 + 0x69c));
        uVar12 = *(undefined4 *)(param_1 + *piVar1 * 4 + 0x638);
      }
      else {
        puVar17 = (undefined4 *)(param_1 + iVar7 * 4 + 0x638);
        uVar12 = *puVar17;
        *puVar17 = *(undefined4 *)(param_1 + *piVar1 * 4 + 0x638);
        *(undefined4 *)(param_1 + *piVar1 * 4 + 0x638) = uVar12;
        *(undefined8 *)(param_1 + *piVar3 * 8 + 0x69c) =
             *(undefined8 *)(param_1 + *piVar1 * 8 + 0x69c);
        uVar20 = *puVar2;
        if (uVar20 == 0) {
                    /* WARNING: Does not return */
          uVar14 = SoftwareBreakpoint(0xf004,0x1013213c);
          (*(code *)uVar14)();
        }
        uVar8 = 0;
        if (uVar20 != 0) {
          uVar8 = (*piVar3 + 1U) / uVar20;
        }
        *piVar3 = (*piVar3 + 1U) - uVar8 * uVar20;
      }
      (*pcVar11)();
      (*extraout_w11_06)(uVar12);
      uVar13 = (*pcVar11)();
      (*extraout_w11_07)(uVar13,uVar12,0);
      *(undefined4 *)(param_1 + 0x924) = 0;
      FUN_10156570(local_5c,0,0x620);
      *(undefined4 *)(param_1 + 0x618) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x614) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x610) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x60c) = 0x7ff00000;
      *(undefined4 *)(param_1 + 0x608) = 0x7ff00000;
      uVar8 = *(uint *)(param_1 + 0x910);
      uVar20 = 0;
      *(uint *)(param_1 + 0x910) = 0;
      if (uVar8 != 0) {
        do {
          FUN_1013e468(*(undefined4 *)(param_1 + 0x8e0),
                       *(undefined4 *)(param_1 + uVar20 * 4 + 0x75c),1);
          uVar12 = (*pcVar11)();
          (*extraout_w11_08)(uVar12);
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar8);
      }
      uVar8 = *(uint *)(param_1 + 0x914);
      uVar20 = 0;
      *(uint *)(param_1 + 0x914) = 0;
      if (uVar8 != 0) {
        do {
          iVar7 = param_1 + uVar20 * 8;
          FUN_1013e1d8(*(undefined4 *)(param_1 + 0x8e0),*(undefined4 *)(iVar7 + 0x7dc),
                       *(undefined4 *)(iVar7 + 0x7e0),1);
          uVar20 = uVar20 + 1;
        } while (uVar20 < uVar8);
      }
    }
    if (local_58 != 0) {
      FUN_1013af88(iVar6,*(undefined8 *)(param_1 + 0x934));
    }
    *(undefined8 *)(param_1 + 0x93c) = *(undefined8 *)(param_1 + 0x934);
    plVar4 = (longlong *)(iVar6 + 0x18);
    do {
      lVar18 = *plVar4;
      do {
        lVar19 = *plVar4;
        lVar5 = lVar19;
        if (lVar19 == lVar18) {
          lVar5 = lVar18 + 1;
        }
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(plVar4),0x10);
        if (bVar10) {
          *plVar4 = lVar5;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
    } while (lVar19 != lVar18);
    *(longlong *)(param_1 + 0x934) = lVar18 + 1;
    *(undefined4 *)(param_1 + 0x944) = 0;
    uVar14 = 1;
  }
  return uVar14;
}

