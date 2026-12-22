/*
 * FUN_180054938 at 180054938
 * undefined FUN_180054938(void)
 * Address ranges: 180054938-1800550b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180054938(longlong param_1,uint *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  longlong extraout_x11;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong lVar19;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong extraout_x12_01;
  uint *puVar20;
  uint *extraout_x13;
  uint *extraout_x13_00;
  uint *puVar21;
  uint *extraout_x13_01;
  ulonglong uVar22;
  longlong extraout_x14;
  longlong extraout_x14_00;
  longlong extraout_x14_01;
  longlong extraout_x15;
  longlong extraout_x15_00;
  longlong extraout_x15_01;
  uint uVar23;
  uint uVar24;
  longlong *plVar25;
  longlong *plVar26;
  ulonglong uVar27;
  undefined1 auVar28 [12];
  undefined4 local_ba0;
  undefined4 local_b9c;
  longlong *local_b98;
  uint *puStack_b90;
  longlong local_b80;
  longlong lStack_b78;
  longlong local_b70;
  undefined4 local_b68;
  undefined4 local_b64;
  undefined4 uStack_b60;
  undefined4 uStack_b5c;
  undefined4 uStack_b58;
  undefined4 uStack_b54;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  undefined4 uStack_b48;
  undefined4 local_b44;
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  undefined4 uStack_b38;
  undefined4 uStack_b34;
  undefined4 uStack_b30;
  undefined4 uStack_b2c;
  undefined4 uStack_b28;
  undefined4 uStack_b24;
  undefined8 *local_b20;
  longlong local_b18;
  longlong local_b10;
  undefined8 local_b08;
  undefined8 uStack_b00;
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined8 local_ae8;
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined4 local_898;
  uint local_894;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined1 auStack_850 [12];
  undefined1 auStack_844 [4];
  undefined1 auStack_840 [4];
  undefined1 auStack_83c [4];
  undefined1 auStack_838 [4];
  undefined1 auStack_834 [2020];
  
  local_b9c = param_4;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 200);
  uVar23 = *(uint *)(param_1 + 0xb0);
  uVar16 = 0;
  if (uVar23 == 0) {
LAB_180054a64:
    plVar25 = (longlong *)0x0;
LAB_180054a68:
    func_0x00018021cd00(&local_b20,0,0x2d0);
    local_b20 = (undefined8 *)FUN_1800ffaf8(0x270);
    if (local_b20 == (undefined8 *)0x0) {
      local_b20 = (undefined8 *)0x0;
    }
    else {
      *local_b20 = 0;
      local_b20[1] = 0;
      local_b20[2] = 0;
      thunk_FUN_1800013f0(local_b20 + 3,param_2,0x254);
    }
    puVar8 = local_b20;
    if (local_b20 != (undefined8 *)0x0) {
      uVar15 = 0;
      if (param_2[2] != 0) {
        puVar20 = param_2 + 0x85;
        puVar14 = auStack_844;
        puVar13 = auStack_840;
        puVar12 = auStack_83c;
        puVar11 = auStack_838;
        puVar10 = auStack_834;
        do {
          bVar3 = *(byte *)((longlong)param_2 +
                           (ulonglong)*(byte *)((longlong)puVar20 + uVar15) * 8 + 0x19);
          auVar28 = FUN_18007dae8(bVar3);
          cVar4 = *(char *)(extraout_x15 + 0x14);
          *(uint *)(extraout_x11 + extraout_x14) = bVar3 & 0xf;
          bVar3 = *(byte *)(extraout_x15 + 0x18);
          *(longlong *)(extraout_x12 + extraout_x14) = auVar28._0_8_;
          *(int *)(puVar13 + extraout_x14) = (int)cVar4;
          *(undefined4 *)(puVar14 + extraout_x14) =
               *(undefined4 *)(&DAT_180225190 + (ulonglong)bVar3 * 4);
          *(uint *)(puVar12 + extraout_x14) = (uint)*(byte *)(extraout_x15 + 0x17) << 2;
          if (param_3 == (undefined8 *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)((longlong)param_3 + (ulonglong)(uint)(int)cVar4 * 4);
          }
          uVar16 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar16;
          *(uint *)(puVar11 + extraout_x14) = (uint)(iVar7 != 0);
          *(int *)(puVar10 + extraout_x14) = iVar7;
          puVar20 = extraout_x13;
        } while (uVar16 < auVar28._8_4_);
      }
      local_b18 = FUN_1800e8d80(*(longlong *)(param_1 + -0x28) +
                                (ulonglong)*(uint *)(param_1 + -0x20) * 0x1b00 + 0x2300,auStack_850)
      ;
      if (local_b18 != 0) {
        local_b10 = FUN_180054058(param_1 + -0x30,param_2 + 0x95,param_3);
        if (local_b10 != 0) {
          uVar24 = 0;
          uVar23 = *(uint *)(param_1 + 0xb0);
          uVar2 = *param_2;
          uVar15 = (ulonglong)uVar2;
          local_894 = param_2[0x12a];
          uStack_b00 = param_3[1];
          local_b08 = *param_3;
          uStack_af0 = param_3[3];
          uStack_af8 = param_3[2];
          uStack_ae0 = param_3[5];
          local_ae8 = param_3[4];
          uStack_ad0 = param_3[7];
          uStack_ad8 = param_3[6];
          local_898 = 1;
          uVar16 = 0;
          uStack_888 = 0;
          local_890 = 0;
          uStack_878 = 0;
          uStack_880 = 0;
          uStack_868 = 0;
          local_870 = 0;
          uStack_858 = 0;
          uStack_860 = 0;
          if (uVar23 != 0) {
            uVar17 = uVar23;
            do {
              uVar24 = uVar17 + uVar16 >> 1;
              uVar22 = *(ulonglong *)(*(longlong *)(param_1 + 0xa8) + (ulonglong)uVar24 * 0x2e0);
              uVar6 = uVar24;
              if (uVar22 <= uVar15) {
                if (uVar15 <= uVar22) break;
                uVar16 = uVar24 + 1;
                uVar24 = uVar16;
                uVar6 = uVar17;
              }
              uVar17 = uVar6;
            } while (uVar17 != uVar16);
          }
          uVar22 = (ulonglong)uVar24 * 0x2e0;
          if ((uVar24 == uVar23) ||
             (*(ulonglong *)(uVar22 + *(longlong *)(param_1 + 0xa8)) != uVar15)) {
            uVar16 = *(uint *)(param_1 + 0xb4);
            if (uVar16 == uVar23) {
              uVar23 = 0x10;
              if (uVar16 != 0) {
                uVar23 = uVar16 << 1;
              }
              lVar19 = thunk_FUN_1800ffaf8((ulonglong)uVar23 * 0x2e0);
              if (lVar19 != 0) {
                uVar27 = 0;
                if (*(int *)(param_1 + 0xb0) != 0) {
                  do {
                    thunk_FUN_1800013f0(lVar19 + uVar27 * 0x2e0,
                                        *(longlong *)(param_1 + 0xa8) + uVar27 * 0x2e0,0x2e0);
                    uVar16 = (int)uVar27 + 1;
                    uVar27 = (ulonglong)uVar16;
                  } while (uVar16 < *(uint *)(param_1 + 0xb0));
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xa0));
                *(longlong *)(param_1 + 0xa0) = lVar19;
                *(longlong *)(param_1 + 0xa8) = lVar19;
                *(uint *)(param_1 + 0xb4) = uVar23;
              }
            }
            uVar16 = *(uint *)(param_1 + 0xb0);
            if (*(uint *)(param_1 + 0xb4) != uVar16) {
              while (uVar24 < uVar16) {
                thunk_FUN_1800013f0(*(longlong *)(param_1 + 0xa8) + (ulonglong)uVar16 * 0x2e0,
                                    *(longlong *)(param_1 + 0xa8) + (ulonglong)(uVar16 - 1) * 0x2e0,
                                    0x2e0);
                uVar16 = uVar16 - 1;
              }
              *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
              *(uint *)(*(longlong *)(param_1 + 0xa8) + uVar22 + 8) = uVar2;
              thunk_FUN_1800013f0(*(longlong *)(param_1 + 0xa8) + uVar22 + 0x10,&local_b20,0x2d0);
              *(ulonglong *)(*(longlong *)(param_1 + 0xa8) + uVar22) = uVar15;
            }
          }
          else {
            thunk_FUN_1800013f0(uVar22 + *(longlong *)(param_1 + 0xa8) + 0x10,&local_b20,0x2d0);
          }
          plVar25 = (longlong *)((uVar22 | 0x10) + *(longlong *)(param_1 + 0xa8));
          goto LAB_1800549e8;
        }
      }
      if (puVar8 != (undefined8 *)0x0) {
        thunk_FUN_1800ffb38(*puVar8);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        FUN_1800ffb38(puVar8,0x270);
        goto LAB_180055080;
      }
    }
  }
  else {
    uVar2 = *param_2;
    lVar19 = *(longlong *)(param_1 + 0xa8);
    uVar24 = uVar23;
    do {
      uVar17 = uVar24 + uVar16 >> 1;
      uVar15 = (ulonglong)uVar17;
      uVar22 = *(ulonglong *)(lVar19 + uVar15 * 0x2e0);
      if (uVar22 <= uVar2) {
        if (uVar2 <= uVar22) break;
        uVar16 = uVar17 + 1;
        uVar15 = (ulonglong)uVar16;
        uVar17 = uVar24;
      }
      uVar24 = uVar17;
    } while (uVar24 != uVar16);
    if (((uint)uVar15 == uVar23) || (*(ulonglong *)(uVar15 * 0x2e0 + lVar19) != (ulonglong)uVar2))
    goto LAB_180054a64;
    plVar25 = (longlong *)((uVar15 * 0x2e0 | 0x10) + lVar19);
    if (plVar25 == (longlong *)0x0) goto LAB_180054a68;
  }
LAB_1800549e8:
  if (plVar25 == (longlong *)0x0) goto LAB_180055080;
  local_b98 = plVar25;
  puStack_b90 = param_2;
  plVar9 = plVar25 + 0x51;
  uVar16 = 0xffffffff;
  uVar15 = 0;
  do {
    lVar19 = plVar25[uVar15 * 10 + 1];
    uVar23 = (uint)uVar15;
    if ((lVar19 == 0) ||
       (local_ba0 = (int)*plVar9,
       (*(byte *)((longlong)&local_ba0 + (longlong)((int)uVar23 >> 3)) >> (ulonglong)(uVar23 & 7) &
       1) == 0)) {
      if (uVar16 == 0xffffffff) {
        uVar16 = uVar23;
      }
    }
    else {
      iVar7 = func_0x00018021ccb0(param_3,plVar25 + uVar15 * 10 + 3,0x40);
      if (iVar7 == 0) {
        local_b70 = local_b98[uVar15 * 10 + 2];
        plVar26 = local_b98;
        lStack_b78 = lVar19;
        goto LAB_180054f3c;
      }
    }
    puVar20 = puStack_b90;
    plVar26 = local_b98;
    uVar23 = uVar23 + 1;
    uVar15 = (ulonglong)uVar23;
  } while (uVar23 < 8);
  if (uVar23 == 8) {
    if (uVar16 == 0xffffffff) {
      uVar16 = 0;
    }
    uVar15 = 0;
    if (puStack_b90[2] != 0) {
      puVar21 = puStack_b90 + 0x85;
      puVar14 = auStack_844;
      puVar13 = auStack_840;
      puVar12 = auStack_83c;
      puVar11 = auStack_838;
      puVar10 = auStack_834;
      do {
        bVar3 = *(byte *)((longlong)puVar20 +
                         (ulonglong)*(byte *)((longlong)puVar21 + uVar15) * 8 + 0x19);
        auVar28 = FUN_18007dae8(bVar3);
        cVar4 = *(char *)(extraout_x15_00 + 0x14);
        *(uint *)(extraout_x11_00 + extraout_x14_00) = bVar3 & 0xf;
        bVar3 = *(byte *)(extraout_x15_00 + 0x18);
        *(longlong *)(extraout_x12_00 + extraout_x14_00) = auVar28._0_8_;
        *(int *)(puVar13 + extraout_x14_00) = (int)cVar4;
        *(undefined4 *)(puVar14 + extraout_x14_00) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)bVar3 * 4);
        *(uint *)(puVar12 + extraout_x14_00) = (uint)*(byte *)(extraout_x15_00 + 0x17) << 2;
        if (param_3 == (undefined8 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)((longlong)param_3 + (ulonglong)(uint)(int)cVar4 * 4);
        }
        uVar23 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar23;
        *(uint *)(puVar11 + extraout_x14_00) = (uint)(iVar7 != 0);
        *(int *)(puVar10 + extraout_x14_00) = iVar7;
        puVar21 = extraout_x13_00;
      } while (uVar23 < auVar28._8_4_);
    }
    lStack_b78 = FUN_1800e8d80(*(longlong *)(param_1 + -0x28) +
                               (ulonglong)*(uint *)(param_1 + -0x20) * 0x1b00 + 0x2300,auStack_850);
    uVar15 = 0;
    plVar26[(longlong)(int)uVar16 * 10 + 1] = lStack_b78;
    if (puVar20[0x97] != 0) {
      puVar21 = puVar20 + 0x11a;
      puVar14 = auStack_844;
      puVar13 = auStack_840;
      puVar12 = auStack_83c;
      puVar11 = auStack_838;
      puVar10 = auStack_834;
      do {
        bVar3 = *(byte *)((longlong)puVar20 +
                         (ulonglong)*(byte *)((longlong)puVar21 + uVar15) * 8 + 0x26d);
        auVar28 = FUN_18007dae8(bVar3);
        cVar4 = *(char *)(extraout_x15_01 + 0x268);
        *(uint *)(extraout_x11_01 + extraout_x14_01) = bVar3 & 0xf;
        bVar3 = *(byte *)(extraout_x15_01 + 0x26c);
        *(longlong *)(extraout_x12_01 + extraout_x14_01) = auVar28._0_8_;
        *(int *)(puVar13 + extraout_x14_01) = (int)cVar4;
        *(undefined4 *)(puVar14 + extraout_x14_01) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)bVar3 * 4);
        *(uint *)(puVar12 + extraout_x14_01) = (uint)*(byte *)(extraout_x15_01 + 0x26b) << 2;
        if (param_3 == (undefined8 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)((longlong)param_3 + (ulonglong)(uint)(int)cVar4 * 4);
        }
        uVar23 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar23;
        *(uint *)(puVar11 + extraout_x14_01) = (uint)(iVar7 != 0);
        *(int *)(puVar10 + extraout_x14_01) = iVar7;
        puVar21 = extraout_x13_01;
      } while (uVar23 < auVar28._8_4_);
    }
    local_b70 = FUN_1800e8d80(*(longlong *)(param_1 + -0x28) +
                              (ulonglong)*(uint *)(param_1 + -0x20) * 0x1b00 + 0x2300,auStack_850);
    plVar26[(longlong)(int)uVar16 * 10 + 2] = local_b70;
    *(byte *)((longlong)plVar9 + (longlong)((int)uVar16 >> 3)) =
         *(byte *)((longlong)plVar9 + (longlong)((int)uVar16 >> 3)) |
         (byte)(1 << (ulonglong)(uVar16 & 7));
  }
LAB_180054f3c:
  local_b80 = *plVar26;
  local_b68 = local_b9c;
  local_b64 = (undefined4)plVar26[0x52];
  uStack_b60 = (undefined4)((ulonglong)plVar26[0x52] >> 0x20);
  uStack_b5c = (undefined4)plVar26[0x53];
  uStack_b58 = (undefined4)((ulonglong)plVar26[0x53] >> 0x20);
  uStack_b54 = (undefined4)plVar26[0x54];
  uStack_b50 = (undefined4)((ulonglong)plVar26[0x54] >> 0x20);
  uStack_b4c = (undefined4)plVar26[0x55];
  uStack_b48 = (undefined4)((ulonglong)plVar26[0x55] >> 0x20);
  local_b44 = (undefined4)plVar26[0x56];
  uStack_b40 = (undefined4)((ulonglong)plVar26[0x56] >> 0x20);
  uStack_b3c = (undefined4)plVar26[0x57];
  uStack_b38 = (undefined4)((ulonglong)plVar26[0x57] >> 0x20);
  uStack_b34 = (undefined4)plVar26[0x58];
  uStack_b30 = (undefined4)((ulonglong)plVar26[0x58] >> 0x20);
  uStack_b2c = (undefined4)plVar26[0x59];
  uStack_b28 = (undefined4)((ulonglong)plVar26[0x59] >> 0x20);
  lVar19 = *(longlong *)(param_1 + -0x28) + (ulonglong)*(uint *)(param_1 + -0x20) * 0x1b00;
  puVar1 = (undefined4 *)(lVar19 + 0x1bc0);
  FUN_1800fe1b0(puVar1);
  plVar25 = plVar26;
  if (*(char *)(lVar19 + 0x1e00) == '\0') {
LAB_180055054:
    plVar9 = *(longlong **)(lVar19 + 0x1de0);
    *plVar9 = param_1 + -0x30;
    plVar9[2] = lStack_b78;
    plVar9[1] = local_b80;
    plVar9[4] = CONCAT44(local_b64,local_b68);
    plVar9[3] = local_b70;
    plVar9[6] = CONCAT44(uStack_b54,uStack_b58);
    plVar9[5] = CONCAT44(uStack_b5c,uStack_b60);
    plVar9[8] = CONCAT44(local_b44,uStack_b48);
    plVar9[7] = CONCAT44(uStack_b4c,uStack_b50);
    plVar9[10] = CONCAT44(uStack_b34,uStack_b38);
    plVar9[9] = CONCAT44(uStack_b3c,uStack_b40);
    plVar9[0xc] = CONCAT44(uStack_b24,uStack_b28);
    plVar9[0xb] = CONCAT44(uStack_b2c,uStack_b30);
    FUN_1800550b8();
  }
  else {
    puVar8 = (undefined8 *)FUN_1800fe070(puVar1,0x68);
    pcVar5 = __imp_KERNEL32_dll_Sleep;
    if (puVar8 == (undefined8 *)0x0) {
      *puVar1 = 0;
      (*pcVar5)(100);
      FUN_1800fe1b0(puVar1);
      goto LAB_180055054;
    }
    FUN_180001330(lVar19 + 0x1c00);
    puVar8[1] = 0x68;
    puVar8[2] = param_1 + -0x30;
    puVar8[4] = lStack_b78;
    puVar8[3] = local_b80;
    puVar8[6] = CONCAT44(local_b64,local_b68);
    puVar8[5] = local_b70;
    puVar8[8] = CONCAT44(uStack_b54,uStack_b58);
    puVar8[7] = CONCAT44(uStack_b5c,uStack_b60);
    puVar8[10] = CONCAT44(local_b44,uStack_b48);
    puVar8[9] = CONCAT44(uStack_b4c,uStack_b50);
    puVar8[0xc] = CONCAT44(uStack_b34,uStack_b38);
    puVar8[0xb] = CONCAT44(uStack_b3c,uStack_b40);
    puVar8[0xe] = CONCAT44(uStack_b24,uStack_b28);
    puVar8[0xd] = CONCAT44(uStack_b2c,uStack_b30);
    puVar18 = (undefined8 *)((longlong)puVar8 + 0x7fU & 0xfffffffffffffff8);
    *puVar18 = 0;
    *puVar8 = FUN_1800550b8;
    *(undefined8 **)(lVar19 + (ulonglong)*(uint *)(lVar19 + 0x1dfc) * 0x28 + 0x1c90) = puVar18;
    pcVar5 = __imp_KERNEL32_dll_SetEvent;
    if (*(char *)(lVar19 + 0x1e01) != '\0') {
      *puVar1 = 0;
      (*pcVar5)(*(undefined8 *)(lVar19 + 0x1c80));
      goto LAB_180055080;
    }
  }
  *puVar1 = 0;
LAB_180055080:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 200);
  return plVar25 != (longlong *)0x0;
}

