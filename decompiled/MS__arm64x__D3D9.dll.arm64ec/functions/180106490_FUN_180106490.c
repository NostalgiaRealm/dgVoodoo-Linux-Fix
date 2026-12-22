/*
 * FUN_180106490 at 180106490
 * undefined FUN_180106490(void)
 * Address ranges: 180106490-18010683f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180106490(longlong param_1,uint param_2,longlong param_3,longlong param_4)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong extraout_x1;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong extraout_x8;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong extraout_x15;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint local_108;
  int local_104;
  longlong local_e8 [2];
  undefined4 *local_d8;
  int *piStack_d0;
  longlong local_c8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  int local_a0;
  int iStack_9c;
  undefined1 local_4f;
  
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_108 = 0;
  local_104 = 0;
  uVar10 = 0;
  local_c8 = param_4;
  while (uVar9 = (uint)uVar10, uVar9 < param_2) {
    piVar14 = (int *)(param_3 + 8);
    local_b8 = 0;
    uStack_b0 = 0;
    puVar15 = (undefined4 *)(param_3 + uVar10 * 0x50);
    local_a8 = 0;
    lVar13 = param_3 + uVar10 * 0x50;
    local_104 = FUN_180104c98(*(undefined8 *)(param_1 + 0xe28),*puVar15,
                              *(undefined4 *)(param_1 + 0xe68),*(undefined8 *)(param_1 + 0xe70),
                              piVar14 + uVar10 * 0x14,auStack_c0);
    if (-1 < local_104) {
      local_104 = 0;
    }
    if (local_108 < (uint)(iStack_9c * local_a0)) {
      *(undefined8 *)(param_1 + 0xe48) = uStack_b0;
      *(undefined8 *)(param_1 + 0xe40) = local_b8;
      *(undefined8 *)(param_1 + 0xe50) = local_a8;
      *(int *)(param_1 + 0xe58) = local_a0;
      *(int *)(param_1 + 0xe5c) = iStack_9c;
      *(undefined1 *)(param_1 + 0xe60) = local_4f;
      local_108 = iStack_9c * local_a0;
    }
    if (-1 < local_104) {
      if ((*(uint *)(param_1 + 0xe78) >> 9 & 1) == 0) {
LAB_180106654:
        uVar10 = FUN_18010b588(local_e8,auStack_c0);
        if ((uVar10 & 1) == 0) {
          local_104 = -0x7fffbffb;
          lVar13 = local_e8[0];
          goto LAB_180106818;
        }
      }
      else {
        local_104 = -0x7789f794;
        if (*(int *)(lVar13 + 0x30) == 0) {
          uVar2 = 0;
          if (uVar9 != 0) {
            uVar10 = 0;
            local_104 = -0x7789f794;
            local_d8 = puVar15;
            piStack_d0 = piVar14;
            do {
              lVar11 = *(longlong *)(param_1 + 0xe70);
              lVar8 = *(longlong *)(param_3 + 0x28 + uVar10 * 0x50);
              lVar4 = thunk_FUN_18021d2b0();
              if (lVar8 == lVar4 || lVar8 == 0) {
                lVar8 = lVar11;
              }
              lVar4 = *(longlong *)(lVar13 + 0x28);
              lVar12 = *(longlong *)(param_1 + 0xe70);
              lVar11 = thunk_FUN_18021d2b0();
              if (lVar4 == lVar11 || lVar4 == 0) {
                lVar4 = lVar12;
              }
              if (lVar8 == lVar4) goto LAB_18010667c;
              uVar2 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar2;
              piVar14 = piStack_d0;
              puVar15 = local_d8;
            } while (uVar2 < uVar9);
          }
          local_104 = -0x7789f794;
          if (((uVar2 == uVar9) && (*(int *)(param_3 + 0x34) == *(int *)(lVar13 + 0x34))) &&
             ((*(int *)(lVar13 + 0x34) == 0 ||
              ((((*(int *)(param_3 + 0x38) == *(int *)(lVar13 + 0x38) &&
                 (*(int *)(param_3 + 0x10) == *(int *)(lVar13 + 0x10))) && (*piVar14 == puVar15[2]))
               && (*(int *)(param_3 + 0xc) == *(int *)(lVar13 + 0xc))))))) {
            local_104 = 0;
            goto LAB_180106654;
          }
        }
      }
    }
LAB_18010667c:
    if (local_104 < 0) break;
    uVar10 = (ulonglong)(uVar9 + 1);
  }
  lVar8 = local_c8;
  lVar13 = local_e8[0];
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  uVar9 = 0;
  if (-1 < local_104) {
    uVar10 = 0;
    do {
      iVar7 = (int)uVar10;
      if ((int)param_2 <= iVar7) goto LAB_180106818;
      if (*(int *)(param_1 + 0xe68) == 1) {
        lVar4 = lVar13 + uVar10 * 0x78;
        uVar6 = (ulonglong)*(uint *)(lVar4 + 0xc);
        iVar3 = FUN_180116b40(*(undefined4 *)(lVar4 + 8),uVar6,*(undefined4 *)(lVar4 + 0x50));
        uVar5 = (ulonglong)(uint)(iVar3 * (*(int *)(lVar4 + 0x44) + 1));
        if (*(int *)(lVar4 + 0x54) != 0) {
          iVar3 = FUN_180116b40(extraout_x15 & 0xffffffff,uVar6 & 0xffffffff);
          uVar5 = (ulonglong)(uint)(iVar3 + (int)uVar5);
        }
      }
      else {
        uVar5 = 0;
      }
      local_104 = -0x7789fe84;
      if (uVar5 <= *(ulonglong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260)) {
        lVar4 = param_3 + 0x48;
        (*(code *)puVar1)(uVar10 * 0xf,0x8876017c,(longlong)iVar7 * 0x50);
        local_104 = (*extraout_x11)(param_1,lVar13 + extraout_x8 * 8,
                                    *(undefined8 *)(lVar4 + extraout_x1));
      }
      uVar9 = iVar7 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (-1 < local_104);
  }
  uVar9 = uVar9 - 1;
  if (0 < (int)uVar9) {
    do {
      (*(code *)puVar1)();
      (*extraout_x11_00)(param_1,*(undefined8 *)(lVar8 + -8 + (ulonglong)uVar9 * 8),0);
      *(undefined8 *)(lVar8 + -8 + (ulonglong)uVar9 * 8) = 0;
      uVar9 = uVar9 - 1;
    } while (0 < (int)uVar9);
  }
LAB_180106818:
  FUN_18021c0c0(lVar13);
  return local_104;
}

