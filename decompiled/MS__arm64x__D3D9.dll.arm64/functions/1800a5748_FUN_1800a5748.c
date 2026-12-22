/*
 * FUN_1800a5748 at 1800a5748
 * undefined FUN_1800a5748(void)
 * Address ranges: 1800a5748-1800a5c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800a5748(longlong param_1,uint param_2,undefined4 param_3,longlong param_4,uint param_5,
                 longlong param_6,longlong param_7,undefined8 *param_8,byte param_9)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  char cVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  longlong extraout_x12;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint local_130 [2];
  undefined8 local_128;
  undefined1 local_120;
  undefined1 local_11f;
  uint local_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  byte bStack_105;
  uint uStack_104;
  undefined8 *local_100;
  longlong local_f8;
  ulonglong local_f0;
  longlong local_e8;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [64];
  
  if (param_8 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  if (*(uint *)(param_1 + 0x70) <= param_2) {
    return -0x7789f794;
  }
  local_100 = param_8;
  local_e8 = param_7;
  uVar9 = FUN_180002110(param_1,param_3);
  if ((uVar9 & 1) == 0) {
    return -0x7789f794;
  }
  uVar7 = 0xfffff009;
  if (param_9 != 0) {
    uVar7 = 0xefff1009;
  }
  if ((uVar7 & param_5) != 0) {
    return -0x7789f794;
  }
  uVar7 = param_5 & 0xe0;
  if (uVar7 != 0x20) {
    if (uVar7 == 0x40) goto LAB_1800a57e0;
    if (uVar7 != 0x80) {
      return -0x7789f794;
    }
  }
  if ((param_5 >> 4 & 1) != 0) {
    return -0x7789f794;
  }
LAB_1800a57e0:
  if (param_6 != 0) {
    if (((param_5 & 0x200) == 0) ||
       (*(int *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_2 * 0x10 + 4) == 0)) {
      lVar10 = (ulonglong)param_2 * 0x10;
      *local_100 = 0;
      if ((param_5 & 0x200) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = *(uint *)(*(longlong *)(param_1 + 0x78) + (ulonglong)param_2 * 0x10 + 8);
      }
      lVar12 = *(longlong *)(param_1 + 0x78);
      if ((param_5 & 0x200) == 0) {
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)param_2 * 4);
        lVar14 = lVar12;
      }
      else {
        uVar16 = *(uint *)(lVar12 + lVar10);
        lVar14 = lVar10;
        lVar10 = lVar12;
      }
      uVar9 = (ulonglong)uVar16;
      local_f8 = 0;
      local_f0 = 0;
      uVar16 = *(uint *)(lVar10 + lVar14 + 0xc);
      uVar15 = 0;
      local_130[0] = uVar16;
      while ((uint)uVar15 < uVar7) {
        local_98 = 0;
        local_e0[0] = *(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar9 * 4);
        lVar10 = (*__imp_USER32_dll_GetDesktopWindow)();
        lVar12 = *(longlong *)(param_6 + 0x20 + uVar15 * 0x40);
        if ((lVar12 == 0 || lVar12 == lVar10) && (param_4 == 0 || param_4 == lVar10)) {
          iVar8 = -0x7789f794;
        }
        else {
          puVar11 = (undefined8 *)FUN_180002e50(lVar10,auStack_90,uVar15 * 0x40 + param_6,param_4);
          uStack_d0 = puVar11[1];
          local_d8 = *puVar11;
          uStack_c0 = puVar11[3];
          uStack_c8 = puVar11[2];
          uStack_b0 = puVar11[5];
          local_b8 = puVar11[4];
          uStack_a0 = puVar11[7];
          uStack_a8 = puVar11[6];
          cVar6 = FUN_180008658(&local_f8,local_e0);
          iVar8 = 0;
          if (cVar6 == '\0') {
            iVar8 = -0x7fffbffb;
          }
        }
        uVar13 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        uVar9 = LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
        uVar13 = (uint)uVar9;
        if ((1 - (uVar13 >> 5) & 0xff) == 0) {
          uVar9 = 0xffffffff;
        }
        else {
          *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) =
               *(byte *)((longlong)local_130 + (longlong)((int)uVar13 >> 3)) &
               ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
          uVar16 = local_130[0];
        }
        uVar15 = (ulonglong)((uint)uVar15 + 1);
        lVar10 = local_f8;
        if (iVar8 < 0) goto LAB_1800a5bec;
      }
      iVar8 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar8 == 0) {
        FUN_180003740();
      }
      FUN_180003200(param_1,param_3);
      local_110 = param_5;
      lVar12 = FUN_180003200(param_1);
      lVar10 = local_f8;
      if (*(uint *)(param_1 + 0x10) < 2) {
        uStack_10c = *(undefined4 *)(DAT_180246e40 + 0x9e7);
      }
      else {
        uStack_10c = *(undefined4 *)(lVar12 + 200);
      }
      uStack_108 = *(undefined1 *)(extraout_x12 + 0x171);
      uStack_104 = uStack_104 & 0xffffff00;
      iVar8 = -0x7ff8fff2;
      uStack_107 = *(undefined1 *)(extraout_x12 + 0x172);
      local_130[0] = (uint)*(byte *)(extraout_x12 + 0x170);
      uStack_106 = *(undefined1 *)(extraout_x12 + 0x173);
      uVar2 = *(undefined4 *)(local_f8 + 8);
      uVar3 = *(undefined4 *)(local_f8 + 0xc);
      bStack_105 = param_9 ^ 1;
      local_128 = CONCAT17(*(undefined1 *)(extraout_x12 + 0x174),
                           CONCAT16(*(undefined1 *)(extraout_x12 + 0x176),
                                    CONCAT15(*(undefined1 *)(extraout_x12 + 0x175),
                                             CONCAT14(param_9,*(undefined4 *)
                                                               (&DAT_180241ea8 +
                                                               (ulonglong)*(uint *)(param_1 + 0x10)
                                                               * 0x1b0)))));
      lVar12 = FUN_1800ffaf8(0xc528);
      uVar9 = lVar12 + 0x17U & 0xfffffffffffffff0;
      *(longlong *)(uVar9 - 8) = lVar12;
      lVar12 = FUN_1800a9c78(uVar9,param_1,param_2,param_3,param_4,uVar2,uVar3,local_130[0],
                             CONCAT44(uStack_10c,local_110),
                             CONCAT44(uStack_104,
                                      CONCAT13(bStack_105,
                                               CONCAT12(uStack_106,CONCAT11(uStack_107,uStack_108)))
                                     ),&local_128);
      if (lVar12 == 0) goto LAB_1800a5bdc;
      uVar7 = (uint)local_f0;
      local_128 = CONCAT17(*(undefined1 *)(*(longlong *)(lVar12 + 0x18) + 0x9f5),
                           CONCAT16(*(undefined1 *)(lVar12 + 0xe81),
                                    CONCAT15(*(undefined1 *)(lVar12 + 0xe82),
                                             *(undefined5 *)(lVar12 + 0xe7c))));
      local_120 = *(undefined1 *)(lVar12 + 0xe84);
      local_11f = *(undefined1 *)(lVar12 + 0x6897);
      iVar8 = FUN_180003ed8(lVar12,*(undefined4 *)
                                    (*(longlong *)(param_1 + 0x68) + (ulonglong)param_2 * 4),
                            local_f0 & 0xffffffff,lVar10,&local_128);
      if (-1 < iVar8) {
        FUN_1800017d0(lVar12);
        puVar1 = &DAT_180222588;
        if (local_e8 == 0) {
          puVar1 = &DAT_180222498;
        }
        iVar8 = FUN_1800a5c38(lVar12 + 0x6838,puVar1,local_100);
        if (iVar8 < 0) {
LAB_1800a5bb8:
          if (-1 < iVar8) goto LAB_1800a5bdc;
        }
        else {
          iVar4 = *(int *)(param_1 + 0xfc);
          if (*(int *)(param_1 + 0xf8) != iVar4) {
LAB_1800a5b5c:
            *(longlong *)(*(longlong *)(param_1 + 0xf0) + (ulonglong)*(uint *)(param_1 + 0xf8) * 8)
                 = lVar12;
            *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
            uVar9 = 0;
            if (uVar7 == 0) goto LAB_1800a5bb8;
            do {
              uVar16 = (int)uVar9 + 1;
              lVar12 = lVar10 + uVar9 * 0x50;
              puVar11 = (undefined8 *)(param_6 + uVar9 * 0x40);
              uVar19 = *(undefined8 *)(lVar12 + 8);
              uVar18 = *(undefined8 *)(lVar12 + 0x20);
              uVar17 = *(undefined8 *)(lVar12 + 0x18);
              puVar11[1] = *(undefined8 *)(lVar12 + 0x10);
              *puVar11 = uVar19;
              puVar11[3] = uVar18;
              puVar11[2] = uVar17;
              uVar19 = *(undefined8 *)(lVar12 + 0x28);
              uVar18 = *(undefined8 *)(lVar12 + 0x40);
              uVar17 = *(undefined8 *)(lVar12 + 0x38);
              puVar11[5] = *(undefined8 *)(lVar12 + 0x30);
              puVar11[4] = uVar19;
              puVar11[7] = uVar18;
              puVar11[6] = uVar17;
              uVar9 = (ulonglong)uVar16;
            } while (uVar16 < uVar7);
LAB_1800a5bdc:
            (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
LAB_1800a5bec:
            thunk_FUN_1800ffb38(lVar10);
            return iVar8;
          }
          uVar16 = iVar4 << 1;
          if (iVar4 == 0) {
            uVar16 = 0x10;
          }
          lVar14 = CONCAT44(0,uVar16) << 3;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = CONCAT44(0,uVar16);
          if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
            lVar14 = -1;
          }
          lVar14 = thunk_FUN_1800ffaf8(lVar14);
          if (lVar14 != 0) {
            thunk_FUN_1800013f0(lVar14,*(undefined8 *)(param_1 + 0xf0),
                                (ulonglong)*(uint *)(param_1 + 0xfc) << 3);
            thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf0));
            *(longlong *)(param_1 + 0xf0) = lVar14;
            *(uint *)(param_1 + 0xfc) = uVar16;
            goto LAB_1800a5b5c;
          }
          iVar8 = -0x7ff8fff2;
        }
        FUN_1800aa178(lVar12);
      }
      FUN_1800a9fd8(lVar12);
      FUN_1800ffc90(*(undefined8 *)(lVar12 + -8));
      goto LAB_1800a5bdc;
    }
  }
  return -0x7789f794;
}

