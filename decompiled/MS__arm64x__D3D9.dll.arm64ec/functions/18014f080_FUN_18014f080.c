/*
 * FUN_18014f080 at 18014f080
 * undefined FUN_18014f080(void)
 * Address ranges: 18014f080-18014fd97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014f080(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  longlong lVar7;
  undefined *puVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  char cVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  ulonglong *puVar23;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  code *extraout_x11_20;
  code *extraout_x11_21;
  code *extraout_x11_22;
  code *extraout_x11_23;
  code *extraout_x11_24;
  code *extraout_x11_25;
  code *extraout_x11_26;
  code *extraout_x11_27;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong *plVar27;
  code *pcVar28;
  float fVar29;
  float fVar30;
  uint local_160;
  int7 local_148;
  undefined1 uStack_141;
  uint local_140;
  code *local_138;
  longlong local_130;
  longlong local_128;
  int local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  longlong *local_f8;
  ulonglong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  longlong local_68;
  longlong local_60 [4];
  
  local_100 = param_1 + 0x7000;
  local_b0 = param_1 + 0x4000;
  lVar22 = param_1 + 0xf000;
  lVar26 = param_1 + 0x8000;
  local_f8 = param_5;
  local_a8 = param_4;
  FUN_18014ea10(param_1,0,0,0);
  puVar8 = __hybrid_os_arm64x_dispatch_icall;
  if ((*param_4 == 0) && (*param_5 == 0)) {
    if (*(longlong *)(param_1 + 0xfcc0) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcc0) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfcf8);
      iVar3 = *(int *)(param_1 + 0xfce8);
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
      uVar15 = (*extraout_x11)();
      FUN_1801476f0(param_1,uVar15,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfcc8) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcc8) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfcfc);
      iVar3 = *(int *)(param_1 + 0xfcec);
      (*(code *)puVar8)(0x180225000);
      uVar15 = (*extraout_x11_00)();
      FUN_1801476f0(param_1,uVar15,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfcd0) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcd0) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd00);
      iVar3 = *(int *)(param_1 + 0xfcf0);
      (*(code *)puVar8)(0x180225000);
      uVar15 = (*extraout_x11_01)();
      FUN_1801476f0(param_1,uVar15,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfcd8) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcd8) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd04);
      iVar3 = *(int *)(param_1 + 0xfcf4);
      (*(code *)puVar8)(0x180225000);
      uVar15 = (*extraout_x11_02)();
      FUN_1801476f0(param_1,uVar15,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfce0) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfce0) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd0c);
      iVar3 = *(int *)(param_1 + 0xfd08);
      (*(code *)puVar8)(0x180225000);
      uVar15 = (*extraout_x11_03)();
      FUN_180147960(param_1,uVar15,iVar3 + iVar1 * iVar2);
      (*(code *)puVar8)(0x180225000);
      cVar12 = (*extraout_x11_04)();
      if (cVar12 != '\0') {
        iVar1 = *(int *)(param_1 + 0xfd0c);
        iVar2 = *(int *)(param_1 + 0xfd08);
        iVar3 = *(int *)(*(longlong *)(param_1 + 0xfce0) + 0x34);
        iVar4 = *(int *)(*(longlong *)(param_1 + 0xfce0) + 0x3c);
        (*(code *)puVar8)(0x180225000);
        uVar15 = (*extraout_x11_05)();
        FUN_180147960(param_1,uVar15,iVar2 + (iVar3 + iVar1) * iVar4);
      }
    }
    *(undefined8 *)(param_1 + 0xfcd0) = 0;
    *(undefined8 *)(param_1 + 0xfcd8) = 0;
    *(undefined8 *)(param_1 + 0xfcc0) = 0;
    *(undefined8 *)(param_1 + 0xfcc8) = 0;
    uVar15 = *(undefined8 *)(param_1 + 0xf8d8);
    *(undefined8 *)(param_1 + 0xfbb0) = uVar15;
    *(undefined8 *)(param_1 + 0xfbb8) = uVar15;
    *(undefined8 *)(param_1 + 0xfba0) = uVar15;
    *(undefined8 *)(param_1 + 0xfba8) = uVar15;
    *(undefined8 *)(param_1 + 0xf95c) = 0;
    *(undefined8 *)(param_1 + 0xf954) = 0;
    *(undefined8 *)(param_1 + 0xfcb0) = uVar15;
    *(undefined8 *)(param_1 + 0xfce0) = 0;
    *(undefined8 *)(param_1 + 0x7598) = 0;
    *(undefined4 *)(param_1 + 0xf974) = 0;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined8 *)(param_1 + 0xfca0) = 0;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
    *(undefined1 *)(local_100 + 0x665) = 1;
    *(undefined1 *)(param_1 + 0x10185) = 0;
  }
  else {
    uVar18 = 0;
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = 0;
    if (param_2 != 0) {
      do {
        lVar16 = 0;
        if (local_a8[uVar18 * 2] != 0) {
          lVar16 = local_a8[uVar18 * 2] + -0x100;
        }
        local_60[uVar18] = lVar16;
        uVar14 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar14;
      } while (uVar14 < param_2);
    }
    lVar16 = 0;
    if (*local_f8 != 0) {
      lVar16 = *local_f8 + -0x100;
    }
    local_b8 = local_60[0];
    if (param_2 == 0) {
      lVar24 = 0xfcc0;
      lVar19 = param_1;
      pcVar28 = (code *)__hybrid_os_arm64x_dispatch_icall;
    }
    else {
      local_108 = param_1 + 0x10000;
      plVar27 = (longlong *)(param_1 + 0xf6e0);
      lVar19 = param_1 + 0xfba0;
      local_160 = 0;
      local_130 = param_1 + 0xfcf8;
      local_138 = (code *)__hybrid_os_arm64x_dispatch_icall;
      local_118 = param_1 + 0xfcc0;
      local_128 = param_1 + 0xfce8;
      local_d8 = param_1 + 0xf954;
      lVar24 = 0;
      local_140 = param_2;
      local_e8 = param_1;
      local_d0 = plVar27;
      local_c8 = lVar19;
      local_80 = lVar22;
      lStack_78 = lVar26;
      local_70 = lVar16;
      do {
        lVar26 = local_128;
        lVar22 = local_130;
        lVar16 = *(longlong *)(local_118 + lVar24 * 8);
        if (lVar16 == 0) {
          local_110 = lVar24 << 2;
          lVar22 = lVar24 << 2;
          lVar26 = local_130;
          lVar16 = local_128;
        }
        else {
          iVar1 = *(int *)(lVar16 + 0x3c);
          iVar2 = *(int *)(local_130 + lVar24 * 4);
          iVar3 = *(int *)(local_128 + lVar24 * 4);
          (*local_138)();
          uVar15 = (*extraout_x11_06)();
          FUN_1801476f0(param_1,uVar15,iVar3 + iVar1 * iVar2);
          local_110 = lVar26;
          lVar19 = local_c8;
          plVar27 = local_d0;
          lVar26 = lVar24 << 2;
          lVar16 = lVar24 << 2;
        }
        lVar25 = local_60[lVar24];
        local_88 = lVar25;
        if (lVar25 == 0) {
          *(undefined8 *)(local_118 + lVar24 * 8) = 0;
          *(undefined4 *)(lVar22 + lVar26) = 0;
          *(undefined4 *)(param_1 + 0xf954 + lVar24 * 4) = 0;
          *(undefined4 *)(local_110 + lVar16) = 0;
          uVar14 = *(uint *)(param_1 + 0xf8c8);
          lVar22 = *(longlong *)(*plVar27 + 0x1978);
          uVar15 = (*local_138)();
          (*extraout_x11_12)(uVar15,&local_c0);
          local_c0 = local_c0 + (ulonglong)(*(int *)(lVar22 + 0x20) * (uVar14 & 0xffff));
          *(longlong *)(param_1 + 0xfc80 + lVar24 * 8) = local_c0;
          *(longlong *)(lVar19 + lVar24 * 8) = local_c0;
          if (local_160 == 0) {
            *(undefined8 *)(param_1 + 0xfca0) = 0;
            lVar22 = local_108;
          }
          else {
            lVar22 = param_1 + 0x10000;
          }
          bVar10 = *(byte *)(lVar22 + 0x185) & ((byte)(1 << (ulonglong)(local_160 & 0x1f)) ^ 0xff);
        }
        else {
          local_68 = lVar24 * 0x10;
          *(byte *)(param_1 + 0xf68c) =
               *(longlong *)(local_118 + lVar24 * 8) == 0 | *(byte *)(param_1 + 0xf68c);
          iVar1 = *(int *)(lVar25 + 0x3c);
          local_f0 = (longlong)local_a8 + 0xc;
          local_98 = local_a8 + 1;
          iVar2 = *(int *)(local_f0 + local_68);
          lVar7 = local_98[lVar24 * 2];
          *(longlong *)(local_118 + lVar24 * 8) = lVar25;
          local_120 = (int)lVar7 + iVar1 * iVar2;
          (*local_138)();
          uVar13 = (*extraout_x11_07)(lVar25);
          _local_148 = CONCAT44(stack0xfffffffffffffebc,uVar13);
          local_90 = *(longlong *)(*plVar27 + 0x1978);
          uVar15 = (*local_138)();
          (*extraout_x11_08)(uVar15,&local_a0);
          local_a0 = local_a0 + (ulonglong)(*(int *)(local_90 + 0x20) * (uint)(ushort)local_148);
          *(longlong *)(lVar19 + lVar24 * 8) = local_a0;
          *(undefined4 *)(local_d8 + lVar24 * 4) = *(undefined4 *)(lVar25 + 0xa8);
          *(undefined4 *)(local_110 + lVar16) = *(undefined4 *)((longlong)local_98 + local_68);
          *(undefined4 *)(lVar22 + lVar26) = *(undefined4 *)(local_f0 + local_68);
          cVar12 = (char)*(undefined4 *)((longlong)local_98 + local_68) +
                   (char)*(undefined4 *)(lVar25 + 0x3c) * (char)*(undefined4 *)(local_f0 + local_68)
          ;
          (*local_138)();
          local_f0 = (*extraout_x11_09)(lVar25);
          uVar14 = *(uint *)(param_1 + 0xfa10);
          if (uVar14 == 0) {
LAB_18014f674:
            _local_148 = CONCAT17(1,(uint7)(byte)(cVar12 + 1) << 0x10);
            FUN_180150ad0(param_1 + 64000,&local_f0,&local_148);
          }
          else {
            uVar20 = 0;
            _local_148 = CONCAT44(stack0xfffffffffffffebc,uVar14);
            uVar17 = uVar14;
            do {
              uVar21 = uVar17 + uVar20 >> 1;
              uVar18 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar21 * 0x18);
              uVar9 = uVar21;
              if (uVar18 <= local_f0) {
                if (local_f0 <= uVar18) break;
                uVar20 = uVar21 + 1;
                uVar21 = uVar21 + 1;
                uVar9 = uVar17;
              }
              uVar17 = uVar9;
            } while (uVar17 != uVar20);
            if (((uVar21 == uVar14) ||
                (puVar23 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar21 * 0x18)
                , *puVar23 != local_f0)) || (puVar23 == (ulonglong *)0xfffffffffffffff0))
            goto LAB_18014f674;
            lVar22 = 0;
            if (((*(char *)((longlong)puVar23 + 0x12) == '\0') ||
                (lVar22 = 1, *(char *)((longlong)puVar23 + 0x13) == '\0')) ||
               ((lVar22 = 2, *(char *)((longlong)puVar23 + 0x14) == '\0' ||
                (lVar22 = 3, *(char *)((longlong)puVar23 + 0x15) == '\0')))) {
              *(char *)((longlong)puVar23 + lVar22 + 0x12) = cVar12 + '\x01';
            }
            *(undefined1 *)((longlong)puVar23 + 0x17) = 1;
          }
          pcVar28 = local_138;
          if (local_160 == 0) {
            uVar15 = (*local_138)(0x180225000);
            uVar14 = (*extraout_x11_10)(uVar15,local_120);
            lVar22 = *(longlong *)(*plVar27 + 0x1978);
            uVar15 = (*pcVar28)(0x180225000);
            (*extraout_x11_11)(uVar15,&local_e0);
            local_e0 = local_e0 + (ulonglong)(*(int *)(lVar22 + 0x20) * (uVar14 & 0xffff));
            *(longlong *)(param_1 + 0xfc80 + lVar24 * 8) = local_e0;
            *(undefined4 *)(param_1 + 0xfca0) = *(undefined4 *)(local_d8 + lVar24 * 4);
            iVar1 = *(int *)(local_d8 + lVar24 * 4);
            if (iVar1 == 0x1c) {
              iVar1 = 0x1d;
            }
            *(int *)(param_1 + 0xfca4) = iVar1;
          }
          else {
            *(undefined8 *)(param_1 + 0xfc80 + lVar24 * 8) = *(undefined8 *)(lVar19 + lVar24 * 8);
          }
          *(undefined1 *)(param_1 + 0x1018b) = 1;
          bVar10 = *(byte *)(local_108 + 0x185) | (byte)(1 << (ulonglong)(local_160 & 0x1f));
          lVar19 = local_c8;
          plVar27 = local_d0;
        }
        lVar24 = lVar24 + 1;
        *(byte *)(local_108 + 0x185) = bVar10;
        local_160 = local_160 + 1;
      } while (local_160 < local_140);
      lVar24 = local_e8;
      lVar19 = 0xfcc0;
      lVar26 = lStack_78;
      pcVar28 = local_138;
      lVar16 = local_70;
      lVar22 = local_80;
    }
    if (*(longlong *)(lVar19 + lVar24) == 0) {
      bVar10 = false;
    }
    else {
      (*pcVar28)(0x180225000);
      cVar12 = (*extraout_x11_13)();
      bVar10 = cVar12 != '\0';
    }
    if (*(longlong *)(lVar26 + 0x7cc8) != 0) {
      (*pcVar28)(0x180225000);
      cVar12 = (*extraout_x11_14)();
      bVar10 = bVar10 | (cVar12 != '\0') << 1;
    }
    if (*(longlong *)(lVar26 + 0x7cd0) != 0) {
      (*pcVar28)(0x180225000);
      cVar12 = (*extraout_x11_15)();
      bVar10 = bVar10 | (cVar12 != '\0') << 2;
    }
    if (*(longlong *)(lVar26 + 0x7cd8) != 0) {
      (*pcVar28)(0x180225000);
      cVar12 = (*extraout_x11_16)();
      if (cVar12 != '\0') {
        bVar10 = bVar10 | 8;
      }
    }
    bVar5 = *(byte *)(local_100 + 0x65c);
    *(byte *)(local_100 + 0x65c) = bVar10;
    bVar11 = bVar10 != bVar5;
    bVar10 = *(byte *)(param_1 + 0xf68c);
    *(byte *)(param_1 + 0xf68c) = bVar11 | bVar10;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0xe58);
      }
      if (param_3 < 2) {
        uVar20 = 0xffffffff;
      }
      else {
        uVar20 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar17 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = bVar10 | ((uVar17 & uVar14) != (uVar17 & uVar20) || bVar11);
    }
    if (lVar16 == 0) {
      cVar12 = '\0';
    }
    else {
      (*pcVar28)(0x180225000);
      cVar12 = (*extraout_x11_17)(lVar16);
    }
    lVar24 = *(longlong *)(lVar26 + 0x7ce0);
    cVar6 = *(char *)(local_100 + 0x5a2);
    *(char *)(local_100 + 0x5a2) = cVar12;
    *(byte *)(lVar22 + 0x68b) = cVar12 != cVar6 | *(byte *)(lVar22 + 0x68b);
    if (lVar24 != 0) {
      iVar1 = *(int *)(lVar24 + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd08);
      iVar3 = *(int *)(param_1 + 0xfd0c);
      (*pcVar28)(0x180225000);
      uVar15 = (*extraout_x11_18)();
      FUN_180147960(param_1,uVar15,iVar2 + iVar1 * iVar3);
      (*pcVar28)(0x180225000);
      cVar12 = (*extraout_x11_19)();
      if (cVar12 != '\0') {
        iVar3 = *(int *)(param_1 + 0xfd0c);
        iVar1 = *(int *)(*(longlong *)(lVar26 + 0x7ce0) + 0x34);
        iVar4 = *(int *)(param_1 + 0xfd08);
        iVar2 = *(int *)(*(longlong *)(lVar26 + 0x7ce0) + 0x3c);
        (*pcVar28)(0x180225000);
        uVar15 = (*extraout_x11_20)();
        FUN_180147960(param_1,uVar15,iVar4 + (iVar1 + iVar3) * iVar2);
      }
    }
    plVar27 = local_f8;
    if (lVar16 == 0) {
      *(undefined8 *)(lVar26 + 0x7cb0) = *(undefined8 *)(lVar26 + 0x78d8);
      *(undefined4 *)(param_1 + 0xf974) = 0;
      *(byte *)(lVar22 + 0x68b) = *(longlong *)(lVar26 + 0x7ce0) != 0 | *(byte *)(lVar22 + 0x68b);
      lVar24 = 0;
    }
    else {
      iVar2 = *(int *)(lVar16 + 0x3c);
      lVar24 = local_f8[1];
      iVar1 = *(int *)((longlong)local_f8 + 0xc);
      (*pcVar28)(0x180225000);
      uVar15 = (*extraout_x11_21)(lVar16);
      FUN_180147870(param_1,uVar15,(int)lVar24 + iVar2 * iVar1);
      (*pcVar28)(0x180225000);
      uVar18 = (*extraout_x11_22)(lVar16);
      if ((uVar18 & 0xff) != 0) {
        lVar24 = plVar27[1];
        iVar1 = *(int *)((longlong)plVar27 + 0xc);
        iVar2 = *(int *)(lVar16 + 0x34);
        iVar3 = *(int *)(lVar16 + 0x3c);
        (*pcVar28)(0x180225000);
        uVar15 = (*extraout_x11_23)(lVar16);
        uVar18 = FUN_180147870(param_1,uVar15,(int)lVar24 + (iVar2 + iVar1) * iVar3);
      }
      plVar27 = local_f8;
      if ((*(longlong *)(lVar26 + 0x7ce0) == 0) ||
         (bVar10 = 0,
         *(int *)(&DAT_18022e050 + (ulonglong)*(uint *)(*(longlong *)(lVar26 + 0x7ce0) + 0x2c) * 4)
         != *(int *)(&DAT_18022e050 + (ulonglong)*(uint *)(lVar16 + 0x2c) * 4))) {
        bVar10 = 1;
      }
      *(byte *)(lVar22 + 0x68d) = *(byte *)(lVar22 + 0x68d) | bVar10;
      (*pcVar28)(0x180225000,uVar18,
                 (int)local_f8[1] + *(int *)(lVar16 + 0x3c) * *(int *)((longlong)local_f8 + 0xc));
      local_140 = (*extraout_x11_24)(lVar16);
      lVar24 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1980);
      uVar15 = (*pcVar28)(0x180225000);
      (*extraout_x11_25)(uVar15,&local_e8);
      *(ulonglong *)(lVar26 + 0x7cb0) =
           local_e8 + (ulonglong)(*(int *)(lVar24 + 0x20) * (local_140 & 0xffff));
      *(undefined4 *)(param_1 + 0xf974) = *(undefined4 *)(lVar16 + 0xa8);
      *(int *)(param_1 + 0xfd08) = (int)plVar27[1];
      *(undefined4 *)(param_1 + 0xfd0c) = *(undefined4 *)((longlong)plVar27 + 0xc);
      *(undefined1 *)(param_1 + 0x1018b) = 1;
      *(byte *)(lVar22 + 0x68b) = *(longlong *)(lVar26 + 0x7ce0) == 0 | *(byte *)(lVar22 + 0x68b);
      lVar24 = lVar16;
    }
    *(longlong *)(lVar26 + 0x7ce0) = lVar24;
    lVar26 = local_b8;
    if (local_b8 == 0) {
      lVar26 = lVar16;
    }
    FUN_180167480(param_1,lVar26);
    FUN_180167610(param_1,lVar26);
    (*pcVar28)(0x180225000);
    fVar29 = (float)(*extraout_x11_26)(lVar26);
    (*pcVar28)(0x180225000);
    fVar30 = (float)(*extraout_x11_27)(lVar26);
    if ((fVar29 != *(float *)(local_b0 + 0x2920)) || (fVar30 != *(float *)(local_b0 + 0x2924))) {
      *(undefined4 *)(local_b0 + 0x2928) = 0x3f800000;
      *(undefined4 *)(local_b0 + 0x292c) = 0x3f800000;
      *(float *)(local_b0 + 0x2920) = 1.0 / fVar29;
      *(float *)(local_b0 + 0x2924) = 1.0 / fVar30;
      *(undefined1 *)(lVar22 + 0x6c3) = 1;
    }
  }
  *(undefined1 *)(lVar22 + 0x68a) = 1;
  return;
}

