/*
 * FUN_18004f830 at 18004f830
 * uint __cdecl FUN_18004f830(ulonglong param_1, longlong * param_2, uint param_3, longlong * param_4, int * param_5, undefined8 * param_6, uint param_7, ulonglong param_8)
 * Address ranges: 18004f830-18004ff33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18004f830(ulonglong param_1,longlong *param_2,uint param_3,longlong *param_4,int *param_5,
                  undefined8 *param_6,uint param_7,ulonglong param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w12;
  int extraout_w12_00;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  longlong *plVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint local_14c;
  uint local_148;
  undefined8 *local_140;
  longlong local_138;
  int local_130;
  int iStack_12c;
  longlong *local_128;
  longlong *local_120;
  undefined8 *local_110;
  ulonglong uStack_108;
  longlong local_100;
  ulonglong uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  undefined4 local_d8;
  longlong local_d0;
  int local_c8;
  uint uStack_c4;
  int local_c0;
  int iStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  longlong *local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_78 [8];
  int local_70 [8];
  
  uVar12 = (ulonglong)param_7;
  uVar19 = param_8 & 0xffffffff;
  local_120 = param_4;
  iVar8 = (**(code **)(*param_2 + 0x70))(param_2,local_70,auStack_78);
  if (iVar8 < 0) {
    return 0;
  }
  lVar9 = (**(code **)(*param_2 + 0x50))(param_2,&local_b0);
  local_14c = *(int *)(lVar9 + 0x20);
  if ((local_70[0] != 4) || (local_14c - 0x2c < 2)) {
    uStack_108 = 0;
    local_110 = (undefined8 *)0x0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    if (*(longlong *)(param_1 + 0xb10) == 0) {
LAB_18004fdf8:
      local_148 = (uint)local_f0;
      uVar15 = local_f0._4_4_;
      uVar13 = (int)uStack_e8;
    }
    else {
      if (local_14c == 0) {
        lVar9 = (**(code **)(*param_2 + 0x50))(param_2,&local_b0);
        local_14c = *(int *)(lVar9 + 0x20);
      }
      FUN_18004b1b0(local_14c);
      uVar11 = FUN_18004b248(local_14c);
      if (local_14c - 0x46 < 0xf) {
        uVar17 = 4;
        uVar15 = 4;
      }
      else {
        uVar17 = 1;
        if (local_14c - 0x44 < 2) {
          uVar15 = 2;
        }
        else {
          uVar15 = 1;
        }
      }
      if (uVar17 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18004fc70);
        (*pcVar6)();
      }
      uVar1 = 0;
      if (uVar17 != 0) {
        uVar1 = (uint)(param_5[4] - param_5[1]) / uVar17;
      }
      iVar8 = (int)uVar11;
      if (iVar8 == 0) {
        iVar8 = extraout_w12_00;
      }
      if (uVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18004fc94);
        (*pcVar6)();
      }
      uVar2 = 0;
      if (uVar15 != 0) {
        uVar2 = (uint)(iVar8 * (param_5[3] - *param_5)) / uVar15;
      }
      if (local_14c - 0x2c < 2) {
        uVar11 = FUN_18004b1b0(0x2a);
        uVar15 = (int)uVar11 * extraout_w10_00;
        local_14c = 0x2a;
        local_148 = uVar15 + 0xff & 0xffffff00;
      }
      else {
        local_148 = (param_5[5] - param_5[2]) * (uVar2 + 0xff & 0xffffff00);
        uVar15 = uVar2;
      }
      local_148 = local_148 * uVar1;
      bVar7 = FUN_18005bdf8(local_120,local_148,(longlong *)&local_110);
      if (!bVar7) goto LAB_18004fdf8;
      uVar15 = uVar15 + 0xff & 0xffffff00;
      uVar13 = local_14c;
      if (param_7 == uVar15 && uVar2 == param_7) {
        uVar18 = param_5[2];
        if (uVar18 < (uint)param_5[5]) {
          puVar14 = local_110;
          do {
            uVar3 = 0;
            if (uVar17 != 0) {
              uVar3 = ((param_5[4] - param_5[1]) * uVar2) / uVar17;
            }
            thunk_FUN_180001130(puVar14,param_6,(ulonglong)uVar3);
            uVar18 = uVar18 + 1;
            param_6 = (undefined8 *)((longlong)param_6 + uVar19);
            puVar14 = (undefined8 *)((longlong)puVar14 + (ulonglong)(uVar15 * uVar1));
          } while (uVar18 < (uint)param_5[5]);
        }
      }
      else {
        uVar17 = param_5[2];
        uVar18 = uVar1;
        puVar14 = local_110;
        puVar5 = param_6;
        puVar4 = local_140;
        if (uVar17 < (uint)param_5[5]) {
          do {
            for (; local_140 = puVar5, uVar18 != 0; uVar18 = uVar18 - 1) {
              local_128 = param_2;
              thunk_FUN_180001130(puVar14,param_6,(ulonglong)uVar2);
              param_6 = (undefined8 *)((longlong)param_6 + uVar12);
              puVar14 = (undefined8 *)((longlong)puVar14 + (ulonglong)uVar15);
              puVar5 = local_140;
              param_2 = local_128;
              puVar4 = local_140;
            }
            uVar17 = uVar17 + 1;
            param_6 = (undefined8 *)((longlong)local_140 + uVar19);
            local_140 = puVar4;
            uVar18 = uVar1;
            puVar5 = param_6;
          } while (uVar17 < (uint)param_5[5]);
        }
      }
    }
    uVar12 = uStack_108;
    if (uStack_108 == 0) {
      return 0;
    }
    FUN_180048410(*(longlong **)(param_1 + 0xb18),uStack_108,0,1,*(ulonglong *)(param_1 + 0xb10),
                  param_1,0x800,*(ulonglong *)(param_1 + 0xb78));
    FUN_18004d2f0(param_1,(ulonglong)param_2,param_3,0,0x400);
    local_14c = local_148;
    goto LAB_18004fe50;
  }
  local_140 = (undefined8 *)0x0;
  local_138 = 0;
  iVar8 = (**(code **)(*param_2 + 0x40))(param_2,param_3,&local_140,0);
  if (-1 < iVar8) {
    plVar16 = *(longlong **)(param_1 + 0xb18);
    uVar15 = 1;
    local_128 = param_2;
    EnterCriticalSection((LPCRITICAL_SECTION)(plVar16 + 5));
    lVar9 = FUN_180048978(plVar16,(ulonglong *)&local_128);
    if (lVar9 != 0) {
      uVar10 = FUN_180047920(lVar9,lVar9,0);
      uVar15 = (uint)uVar10 & 0xff;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(plVar16 + 5));
    if (uVar15 != 0) {
      (**(code **)(*param_2 + 0x60))(param_2,param_3,param_5,param_6,uVar12,uVar19);
    }
    (**(code **)(*param_2 + 0x48))(param_2,param_3,0);
    if (uVar15 != 0) {
      return uVar15;
    }
  }
  uStack_108 = 0;
  local_110 = (undefined8 *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  if (*(longlong *)(param_1 + 0xb10) == 0) {
LAB_18004fb88:
    local_14c = (uint)local_f0;
    uVar15 = local_f0._4_4_;
    uVar13 = (int)uStack_e8;
  }
  else {
    if (local_14c == 0) {
      lVar9 = (**(code **)(*param_2 + 0x50))(param_2,&local_b0);
      local_14c = *(int *)(lVar9 + 0x20);
    }
    FUN_18004b1b0(local_14c);
    uVar11 = FUN_18004b248(local_14c);
    if (local_14c - 0x46 < 0xf) {
      uVar17 = 4;
      uVar15 = 4;
    }
    else {
      uVar17 = 1;
      if (local_14c - 0x44 < 2) {
        uVar15 = 2;
      }
      else {
        uVar15 = 1;
      }
    }
    if (uVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18004fa00);
      (*pcVar6)();
    }
    uVar1 = 0;
    if (uVar17 != 0) {
      uVar1 = (uint)(param_5[4] - param_5[1]) / uVar17;
    }
    iVar8 = (int)uVar11;
    if (iVar8 == 0) {
      iVar8 = extraout_w12;
    }
    if (uVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18004fa24);
      (*pcVar6)();
    }
    uVar2 = 0;
    if (uVar15 != 0) {
      uVar2 = (uint)(iVar8 * (param_5[3] - *param_5)) / uVar15;
    }
    if (local_14c - 0x2c < 2) {
      uVar11 = FUN_18004b1b0(0x2a);
      uVar13 = (int)uVar11 * extraout_w10;
      local_148 = 0x2a;
      uVar15 = uVar13 + 0xff & 0xffffff00;
    }
    else {
      uVar15 = (param_5[5] - param_5[2]) * (uVar2 + 0xff & 0xffffff00);
      uVar13 = uVar2;
      local_148 = local_14c;
    }
    local_14c = uVar15 * uVar1;
    bVar7 = FUN_18005bdf8(local_120,local_14c,(longlong *)&local_110);
    if (!bVar7) goto LAB_18004fb88;
    uVar15 = uVar13 + 0xff & 0xffffff00;
    uVar13 = local_148;
    if (param_7 == uVar15 && uVar2 == param_7) {
      uVar18 = param_5[2];
      if (uVar18 < (uint)param_5[5]) {
        puVar14 = local_110;
        do {
          uVar3 = 0;
          if (uVar17 != 0) {
            uVar3 = ((param_5[4] - param_5[1]) * uVar2) / uVar17;
          }
          thunk_FUN_180001130(puVar14,param_6,(ulonglong)uVar3);
          uVar18 = uVar18 + 1;
          param_6 = (undefined8 *)((longlong)param_6 + uVar19);
          puVar14 = (undefined8 *)((longlong)puVar14 + (ulonglong)(uVar1 * uVar15));
        } while (uVar18 < (uint)param_5[5]);
      }
    }
    else {
      uVar17 = param_5[2];
      uVar18 = uVar1;
      puVar14 = local_110;
      puVar5 = param_6;
      puVar4 = local_140;
      if (uVar17 < (uint)param_5[5]) {
        do {
          for (; local_140 = puVar5, uVar18 != 0; uVar18 = uVar18 - 1) {
            local_128 = param_2;
            thunk_FUN_180001130(puVar14,param_6,(ulonglong)uVar2);
            param_6 = (undefined8 *)((longlong)param_6 + uVar12);
            puVar14 = (undefined8 *)((longlong)puVar14 + (ulonglong)uVar15);
            puVar5 = local_140;
            param_2 = local_128;
            puVar4 = local_140;
          }
          uVar17 = uVar17 + 1;
          param_6 = (undefined8 *)((longlong)local_140 + uVar19);
          local_140 = puVar4;
          uVar18 = uVar1;
          puVar5 = param_6;
        } while (uVar17 < (uint)param_5[5]);
      }
    }
  }
  uVar12 = uStack_108;
  if (uStack_108 == 0) {
    return 0;
  }
  FUN_180048410(*(longlong **)(param_1 + 0xb18),uStack_108,0,1,*(ulonglong *)(param_1 + 0xb10),
                param_1,0x800,*(ulonglong *)(param_1 + 0xb78));
  FUN_18004d2f0(param_1,(ulonglong)param_2,param_3,0,0x400);
LAB_18004fe50:
  uVar19 = uStack_f8;
  lVar9 = local_100;
  FUN_18005c0c0((longlong)local_120,local_14c,local_100,uStack_f8,
                *(longlong **)(*(longlong *)(param_1 + 0xb10) + 0x18),
                *(ulonglong *)(param_1 + 0xb78));
  local_d8 = 1;
  local_d0 = lVar9 - uVar19;
  uStack_b4 = 0;
  uStack_c4 = param_5[3] - *param_5;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  local_130 = param_5[4] - param_5[1];
  local_88 = 0;
  iStack_12c = param_5[5] - param_5[2];
  local_140 = (undefined8 *)0x0;
  local_138 = (ulonglong)uStack_c4 << 0x20;
  local_e0 = uVar12;
  local_c8 = uVar13;
  local_c0 = local_130;
  iStack_bc = iStack_12c;
  local_b8 = uVar15;
  local_b0 = param_2;
  local_a0 = (ulonglong)param_3;
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
            (*(longlong **)(param_1 + 0x688),&local_b0,*param_5,param_5[1],param_5[2],&local_e0,
             &local_140);
  FUN_18004ca48(param_1);
  return 1;
}

