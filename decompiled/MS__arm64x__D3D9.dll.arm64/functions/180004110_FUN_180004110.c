/*
 * FUN_180004110 at 180004110
 * undefined FUN_180004110(void)
 * Address ranges: 180004110-18000446b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180004110(longlong *param_1,uint param_2,longlong param_3,longlong param_4,longlong param_5,
                 undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong extraout_x13;
  ulonglong extraout_x14;
  longlong extraout_x15;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  uint local_110;
  int local_10c;
  longlong local_f8;
  undefined8 uStack_f0;
  undefined4 *local_e8;
  int *piStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  undefined1 auStack_c8 [8];
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  int local_a8;
  int iStack_a4;
  undefined1 local_57;
  
  local_f8 = 0;
  uStack_f0 = 0;
  local_110 = 0;
  local_10c = 0;
  uVar9 = 0;
  local_d8 = param_4;
  lStack_d0 = param_5;
  while (uVar8 = (uint)uVar9, uVar8 < param_2) {
    piVar11 = (int *)(param_3 + 8);
    local_c0 = 0;
    lStack_b8 = 0;
    puVar12 = (undefined4 *)(param_3 + uVar9 * 0x50);
    local_b0 = 0;
    lVar10 = param_3 + uVar9 * 0x50;
    local_10c = FUN_180002a18(param_1[0x1c5],*puVar12,(int)param_1[0x1cd],param_1[0x1ce],
                              piVar11 + uVar9 * 0x14,auStack_c8);
    if (-1 < local_10c) {
      local_10c = 0;
    }
    if (local_110 < (uint)(iStack_a4 * local_a8)) {
      param_1[0x1c9] = lStack_b8;
      param_1[0x1c8] = local_c0;
      param_1[0x1ca] = local_b0;
      *(int *)(param_1 + 0x1cb) = local_a8;
      *(int *)((longlong)param_1 + 0xe5c) = iStack_a4;
      *(undefined1 *)(param_1 + 0x1cc) = local_57;
      local_110 = iStack_a4 * local_a8;
    }
    if (-1 < local_10c) {
      if ((*(uint *)(param_1 + 0x1cf) >> 9 & 1) == 0) {
LAB_1800042d0:
        uVar9 = FUN_180008720(&local_f8,auStack_c8);
        if ((uVar9 & 1) == 0) {
          local_10c = -0x7fffbffb;
          lVar10 = local_f8;
          goto LAB_180004440;
        }
      }
      else {
        local_10c = -0x7789f794;
        if (*(int *)(lVar10 + 0x30) == 0) {
          uVar9 = 0;
          if (uVar8 != 0) {
            local_10c = -0x7789f794;
            local_e8 = puVar12;
            piStack_e0 = piVar11;
            do {
              lVar6 = param_1[0x1ce];
              lVar5 = *(longlong *)(param_3 + 0x28 + uVar9 * 0x50);
              lVar3 = (*__imp_USER32_dll_GetDesktopWindow)();
              if (lVar5 == lVar3 || lVar5 == 0) {
                lVar5 = lVar6;
              }
              lVar3 = *(longlong *)(lVar10 + 0x28);
              lVar7 = param_1[0x1ce];
              lVar6 = (*__imp_USER32_dll_GetDesktopWindow)();
              if (lVar3 == lVar6 || lVar3 == 0) {
                lVar3 = lVar7;
              }
              if (lVar5 == lVar3) goto LAB_1800042f4;
              uVar1 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar1;
              piVar11 = piStack_e0;
              puVar12 = local_e8;
            } while (uVar1 < uVar8);
          }
          local_10c = -0x7789f794;
          if ((((uint)uVar9 == uVar8) && (*(int *)(param_3 + 0x34) == *(int *)(lVar10 + 0x34))) &&
             ((*(int *)(lVar10 + 0x34) == 0 ||
              ((((*(int *)(param_3 + 0x38) == *(int *)(lVar10 + 0x38) &&
                 (*(int *)(param_3 + 0x10) == *(int *)(lVar10 + 0x10))) && (*piVar11 == puVar12[2]))
               && (*(int *)(param_3 + 0xc) == *(int *)(lVar10 + 0xc))))))) {
            local_10c = 0;
            goto LAB_1800042d0;
          }
        }
      }
    }
LAB_1800042f4:
    if (local_10c < 0) break;
    uVar9 = (ulonglong)(uVar8 + 1);
  }
  lVar3 = lStack_d0;
  lVar5 = local_d8;
  lVar10 = local_f8;
  uVar9 = 0;
  while (iVar13 = (int)uVar9, -1 < local_10c) {
    if ((int)param_2 <= iVar13) goto LAB_180004440;
    if ((int)param_1[0x1cd] == 1) {
      lVar6 = lVar10 + uVar9 * 0x78;
      iVar2 = func_0x000180116b40(*(undefined4 *)(lVar6 + 8),*(undefined4 *)(lVar6 + 0xc),
                                  *(undefined4 *)(lVar6 + 0x50));
      uVar4 = (ulonglong)(uint)(iVar2 * (*(int *)(extraout_x15 + 0x44) + 1));
      if (*(int *)(extraout_x15 + 0x54) != 0) {
        iVar2 = func_0x000180116b40(extraout_x13 & 0xffffffff,extraout_x14 & 0xffffffff);
        uVar4 = (ulonglong)(uint)(iVar2 + (int)uVar4);
      }
    }
    else {
      uVar4 = 0;
    }
    local_10c = -0x7789fe84;
    if (uVar4 <= *(ulonglong *)(&DAT_18024cb58 + (ulonglong)*(uint *)(param_1 + 0x1d5) * 0x260)) {
      lVar6 = (longlong)iVar13;
      local_10c = (**(code **)(*param_1 + 8))
                            (param_1,lVar10 + uVar9 * 0x78,
                             *(undefined8 *)(param_3 + 0x48 + lVar6 * 0x50),uVar4,param_6,
                             (*(uint *)(param_1 + 0x1cf) & 0x200) != 0 && 1 < param_2,iVar13 == 0,
                             lVar5 + lVar6 * 8,lVar3 + lVar6 * 8);
    }
    uVar9 = (ulonglong)(iVar13 + 1);
  }
  uVar8 = iVar13 - 1;
  if (0 < (int)uVar8) {
    lVar5 = lVar5 + -8;
    do {
      (**(code **)(*param_1 + 0x10))(param_1,*(undefined8 *)(lVar5 + (ulonglong)uVar8 * 8),0);
      *(undefined8 *)(lVar5 + (ulonglong)uVar8 * 8) = 0;
      uVar8 = uVar8 - 1;
    } while (0 < (int)uVar8);
  }
LAB_180004440:
  thunk_FUN_1800ffb38(lVar10);
  return local_10c;
}

