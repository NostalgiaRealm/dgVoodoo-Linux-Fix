/*
 * FUN_1800aced8 at 1800aced8
 * undefined FUN_1800aced8(void)
 * Address ranges: 1800aced8-1800ad4df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800aced8(longlong param_1,longlong *param_2,longlong *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  uint *puVar6;
  ushort uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 extraout_x1;
  int extraout_w12;
  int extraout_w13;
  undefined4 uVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  uint local_a8;
  int local_a4;
  undefined4 local_a0;
  int iStack_9c;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  undefined8 local_80;
  undefined4 local_78;
  longlong local_74;
  int local_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  
  uVar17 = 0x8876086c;
  if (param_2 == (longlong *)0x0) {
    return 0x8876086c;
  }
  if (param_3 == (longlong *)0x0) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    iVar21 = 0;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    iVar21 = 1;
    iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar10 == 0) {
      FUN_180003318();
    }
  }
  iVar10 = (**(code **)(*param_2 + 0x50))(param_2);
  iVar11 = (**(code **)(*param_3 + 0x50))(param_3);
  if (iVar10 != iVar11) goto LAB_1800acfcc;
  if (iVar11 != 3) {
    if (iVar11 == 4) {
      if ((((int)param_3[-4] == (int)param_2[-4]) && ((int)param_3[-3] == 0)) &&
         ((int)param_2[-3] == 2)) {
        uVar7 = *(ushort *)((longlong)param_2 + -0xdc);
        local_d0 = 0;
        local_cc = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_e0 = 0;
        local_dc = 0;
        local_c8 = (uint)*(ushort *)((longlong)param_3 + -0xdc);
        uVar19 = (uint)uVar7;
        uVar16 = uVar19 - local_c8;
        if (uVar19 < local_c8) {
          uVar16 = 0;
        }
        uVar20 = (uint)uVar7;
        iVar10 = *(ushort *)((longlong)param_3 + -0xdc) - uVar20;
        if (uVar19 >= local_c8) {
          iVar10 = 0;
        }
        func_0x00018011adb8(param_2 + -0x23,uVar16,&local_d4,&local_d8,&local_dc);
        func_0x00018011adb8(param_3 + -0x23,iVar10,&local_e0,&local_cc,&local_d0);
        if (((local_d4 != local_e0 || local_d8 != local_cc) || local_dc != local_d0) &&
           ((uVar16 != 0 || (iVar10 != 0)))) {
          iVar10 = 0;
          uVar16 = 0;
          func_0x00018011adb8(param_2 + -0x23,0,&local_d4,&local_d8,&local_dc);
          func_0x00018011adb8(param_3 + -0x23,extraout_x1,&local_e0,&local_cc,&local_d0);
        }
        local_74 = param_3[-6];
        uVar19 = 1;
        local_80 = 0;
        local_6c = (int)param_3[-5];
        local_78 = 0;
        if (((int)param_3[-6] < 1 || *(int *)((longlong)param_3 + -0x2c) < 1) || local_6c < 1) {
          local_6c = 0;
          local_74 = 0;
        }
        local_98 = param_2[-0xb];
        local_90 = param_2[-10];
        local_88 = param_2[-9];
        if ((*(int *)((longlong)param_2 + -0x4c) <= (int)param_2[-0xb] ||
            (int)param_2[-9] <= *(int *)((longlong)param_2 + -0x54)) ||
            *(int *)((longlong)param_2 + -0x44) <= (int)param_2[-10]) {
          local_88 = 0;
          local_98 = 0;
          local_90 = 0;
        }
        FUN_18000f200(&local_80,&local_68,&local_98);
        bVar8 = false;
        uVar15 = local_c8;
        if (uVar20 < local_c8) {
          uVar15 = uVar20;
        }
        if (uVar15 != 0) {
          uVar12 = (1 << (ulonglong)(uVar16 & 0x1f)) - 1;
          local_a0 = 0x8876086c;
          iStack_9c = iVar21;
          uVar20 = 0;
          local_a8 = uStack_54;
          local_a4 = iVar10;
          local_d0 = uStack_5c & uVar12;
          local_cc = local_60;
          local_d8 = local_58;
          local_d4 = local_58 & uVar12;
          local_c8 = local_68;
          local_e0 = uStack_64;
          local_dc = uStack_54 & uVar12;
          do {
            uVar17 = local_a0;
            iVar21 = iStack_9c;
            if (uVar19 == 0) break;
            uVar12 = uVar20 + uVar16;
            iVar21 = (int)local_c8 >> (uVar12 & 0x1f);
            iVar10 = (int)local_e0 >> (uVar12 & 0x1f);
            local_c0 = CONCAT44(iVar10,iVar21);
            iVar11 = (int)local_cc >> (uVar12 & 0x1f);
            iVar2 = (int)uStack_5c >> (uVar12 & 0x1f);
            if (local_d0 != 0) {
              iVar2 = iVar2 + 1;
            }
            local_b8 = CONCAT44(iVar2,iVar11);
            iVar3 = (int)local_d8 >> (uVar12 & 0x1f);
            if (local_d4 != 0) {
              iVar3 = iVar3 + 1;
            }
            iVar4 = (int)local_a8 >> (uVar12 & 0x1f);
            if (local_dc != 0) {
              iVar4 = iVar4 + 1;
            }
            local_b0 = CONCAT44(iVar4,iVar3);
            if ((iVar21 < iVar2 && iVar10 < iVar3) && iVar11 < iVar4) {
              if (((iVar21 < iVar2) && (iVar10 < iVar3)) && (iVar11 < iVar4)) {
                uVar1 = uVar20 + local_a4;
                lVar13 = param_2[(ulonglong)uVar12 - 0x1b];
                lVar18 = param_3[(ulonglong)uVar1 - 0x1b];
                if (lVar13 != 0) {
                  FUN_180023848(lVar13,*(undefined1 *)(lVar13 + 0x60));
                  iVar21 = (int)local_c0;
                  iVar10 = local_c0._4_4_;
                }
                if (*(longlong *)(*(longlong *)(lVar18 + 0x88) + 0xe0) != 0) {
                  FUN_180023848(lVar18,*(undefined1 *)(lVar18 + 0x60));
                  iVar21 = (int)local_c0;
                  iVar10 = local_c0._4_4_;
                }
                uVar14 = func_0x0001801072e8((int)param_3[-4]);
                if ((uVar14 & 1) != 0) {
                  local_b8 = CONCAT44(extraout_w13 + 3,(undefined4)local_b8) & 0xfffffffcffffffff;
                  local_b0 = CONCAT44(local_b0._4_4_,extraout_w12 + 3) & 0xfffffffffffffffc;
                  local_c0 = CONCAT44(iVar10,iVar21) & 0xfffffffcfffffffc;
                }
                uVar12 = (**(code **)(*(longlong *)param_3[-8] + 0x128))
                                   ((longlong *)param_3[-8],uVar1,uVar12,param_3[-7],param_2[-7],
                                    &local_c0);
                uVar19 = uVar12 & 0xff & uVar19;
                bVar8 = true;
              }
            }
            else {
              local_b0 = 0;
              local_c0 = 0;
              local_b8 = 0;
            }
            uVar20 = uVar20 + 1;
            uVar17 = local_a0;
            iVar21 = iStack_9c;
          } while (uVar20 < uVar15);
        }
        param_2[-0xb] = 0;
        param_2[-10] = 0;
        param_2[-9] = 0;
        if (bVar8) {
          uVar20 = *(uint *)(param_3 + -0x1c);
          *(undefined1 *)((longlong)param_3 + -0xda) = 1;
          lVar13 = param_3[-0x20];
          uVar16 = uVar20 & 0xffff;
          if (uVar16 != 0) {
            uVar15 = (uVar20 & 0xaaaa) >> 1 | (uVar20 & 0x5555) << 1;
            uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
            uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
            local_e0 = uVar16;
            lVar18 = LZCOUNT((uVar15 >> 8 | (uVar15 & 0xff00ff) << 8) << 0x10);
            uVar15 = (uint)lVar18;
            if ((1 - (uVar15 >> 5) & 0xff) != 0) {
              *(byte *)((longlong)&local_e0 + (longlong)((int)uVar15 >> 3)) =
                   *(byte *)((longlong)&local_e0 + (longlong)((int)uVar15 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
              puVar5 = (undefined8 *)&DAT_00000028;
              if (lVar13 != 0) {
                puVar5 = (undefined8 *)(lVar13 + -0x6810);
              }
              while( true ) {
                (**(code **)(*(longlong *)*puVar5 + 0xd8))
                          ((longlong *)*puVar5,lVar18,0,param_3[-7],0,0,0,0);
                uVar15 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
                uVar15 = (uVar15 & 0xcccccccc) >> 2 | (uVar15 & 0x33333333) << 2;
                uVar15 = (uVar15 & 0xf0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f) << 4;
                uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
                lVar18 = LZCOUNT(uVar15 >> 0x10 | uVar15 << 0x10);
                uVar15 = (uint)lVar18;
                if ((1 - (uVar15 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)&local_e0 + (longlong)((int)uVar15 >> 3)) =
                     *(byte *)((longlong)&local_e0 + (longlong)((int)uVar15 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar15 & 7)) ^ 0xff);
              }
            }
            puVar6 = (uint *)&DAT_00000d18;
            if (lVar13 != 0) {
              puVar6 = (uint *)(lVar13 + -0x5b20);
            }
            *puVar6 = *puVar6 | uVar16;
          }
          uVar20 = uVar20 >> 0x10;
          if (uVar20 != 0) {
            uVar16 = (uVar20 & 0xaaaaaaaa) >> 1 | (uVar20 & 0x55555555) << 1;
            uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
            uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
            local_e0 = uVar20;
            lVar18 = LZCOUNT((uVar16 >> 8 | (uVar16 & 0xff00ff) << 8) << 0x10);
            uVar16 = (uint)lVar18;
            if ((1 - (uVar16 >> 5) & 0xff) != 0) {
              *(byte *)((longlong)&local_e0 + (longlong)((int)uVar16 >> 3)) =
                   *(byte *)((longlong)&local_e0 + (longlong)((int)uVar16 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
              puVar5 = (undefined8 *)&DAT_00000028;
              if (lVar13 != 0) {
                puVar5 = (undefined8 *)(lVar13 + -0x6810);
              }
              while( true ) {
                (**(code **)(*(longlong *)*puVar5 + 0x1a8))
                          ((longlong *)*puVar5,lVar18,0,param_3[-7],0);
                uVar16 = (local_e0 & 0xaaaaaaaa) >> 1 | (local_e0 & 0x55555555) << 1;
                uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
                uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
                uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
                lVar18 = LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
                uVar16 = (uint)lVar18;
                if ((1 - (uVar16 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)&local_e0 + (longlong)((int)uVar16 >> 3)) =
                     *(byte *)((longlong)&local_e0 + (longlong)((int)uVar16 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar16 & 7)) ^ 0xff);
              }
            }
            puVar6 = (uint *)&DAT_000067fc;
            if (lVar13 != 0) {
              puVar6 = (uint *)(lVar13 + -0x3c);
            }
            *puVar6 = *puVar6 | uVar20;
          }
        }
        if (uVar19 != 0) {
          uVar17 = 0;
        }
      }
      goto LAB_1800acfcc;
    }
    if (iVar11 != 5) goto LAB_1800acfcc;
  }
  if ((((*(uint *)(param_2[3] + 0x50) >> 10 & 1) == 0) ||
      ((*(uint *)(param_3[3] + 0x50) >> 10 & 1) != 0)) &&
     (cVar9 = FUN_18000e678(param_3 + -0x13,param_2 + -0x13), cVar9 != '\0')) {
    uVar17 = 0;
  }
LAB_1800acfcc:
  if (iVar21 == 0) {
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 0;
  }
  else {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  return uVar17;
}

