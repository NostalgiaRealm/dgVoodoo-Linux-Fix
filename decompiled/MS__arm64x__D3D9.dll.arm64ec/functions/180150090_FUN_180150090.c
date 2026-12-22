/*
 * FUN_180150090 at 180150090
 * undefined FUN_180150090(void)
 * Address ranges: 180150090-180150d0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180150090(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  undefined *puVar8;
  longlong *plVar9;
  uint uVar10;
  byte bVar11;
  bool bVar12;
  char cVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  longlong lVar23;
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
  ulonglong *puVar24;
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
  longlong *plVar25;
  longlong lVar26;
  int *piVar27;
  int *piVar28;
  float fVar29;
  float fVar30;
  int7 local_118;
  undefined1 uStack_111;
  longlong *local_110;
  int local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong *local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68 [5];
  
  local_e0 = param_1 + 0x7000;
  local_90 = param_1 + 0x4000;
  lVar18 = param_1 + 0xf000;
  lVar23 = param_1 + 0x8000;
  local_d8 = param_5;
  local_c0 = param_4;
  FUN_18014fa00(param_1,0,0,0);
  puVar8 = __hybrid_os_arm64x_dispatch_icall;
  if ((*param_4 == 0) && (*param_5 == 0)) {
    if (*(longlong *)(param_1 + 0xfcc0) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcc0) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfcf8);
      iVar3 = *(int *)(param_1 + 0xfce8);
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar17 = (*extraout_x11)();
      FUN_180148190(param_1,uVar17,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfcc8) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcc8) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfcfc);
      iVar3 = *(int *)(param_1 + 0xfcec);
      (*(code *)puVar8)(0x18021e000);
      uVar17 = (*extraout_x11_00)();
      FUN_180148190(param_1,uVar17,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfcd0) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcd0) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd00);
      iVar3 = *(int *)(param_1 + 0xfcf0);
      (*(code *)puVar8)(0x18021e000);
      uVar17 = (*extraout_x11_01)();
      FUN_180148190(param_1,uVar17,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfcd8) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfcd8) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd04);
      iVar3 = *(int *)(param_1 + 0xfcf4);
      (*(code *)puVar8)(0x18021e000);
      uVar17 = (*extraout_x11_02)();
      FUN_180148190(param_1,uVar17,iVar3 + iVar1 * iVar2);
    }
    if (*(longlong *)(param_1 + 0xfce0) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 0xfce0) + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd0c);
      iVar3 = *(int *)(param_1 + 0xfd08);
      (*(code *)puVar8)(0x18021e000);
      uVar17 = (*extraout_x11_03)();
      FUN_1801483e0(param_1,uVar17,iVar3 + iVar1 * iVar2);
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_04)();
      if (cVar13 != '\0') {
        iVar1 = *(int *)(param_1 + 0xfd0c);
        iVar2 = *(int *)(param_1 + 0xfd08);
        iVar3 = *(int *)(*(longlong *)(param_1 + 0xfce0) + 0x34);
        iVar4 = *(int *)(*(longlong *)(param_1 + 0xfce0) + 0x3c);
        (*(code *)puVar8)(0x18021e000);
        uVar17 = (*extraout_x11_05)();
        FUN_1801483e0(param_1,uVar17,iVar2 + (iVar3 + iVar1) * iVar4);
      }
    }
    uVar17 = *(undefined8 *)(param_1 + 0xf8d8);
    *(undefined8 *)(param_1 + 0xfce0) = 0;
    *(undefined8 *)(param_1 + 0x7598) = 0;
    *(undefined8 *)(param_1 + 0xfcd0) = 0;
    *(undefined8 *)(param_1 + 0xfcd8) = 0;
    *(undefined8 *)(param_1 + 0xfcc0) = 0;
    *(undefined8 *)(param_1 + 0xfcc8) = 0;
    *(undefined8 *)(param_1 + 0xfbb0) = uVar17;
    *(undefined8 *)(param_1 + 0xfbb8) = uVar17;
    *(undefined8 *)(param_1 + 0xfba0) = uVar17;
    *(undefined8 *)(param_1 + 0xfba8) = uVar17;
    *(undefined8 *)(param_1 + 0xf95c) = 0;
    *(undefined8 *)(param_1 + 0xf954) = 0;
    *(undefined8 *)(param_1 + 0xfcb0) = uVar17;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined8 *)(param_1 + 0xfca0) = 0;
    *(undefined4 *)(param_1 + 0xf974) = 0;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
    *(undefined1 *)(local_e0 + 0x665) = 1;
    *(undefined1 *)(param_1 + 0x10185) = 0;
  }
  else {
    uVar20 = 0;
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    if (param_2 != 0) {
      do {
        lVar26 = 0;
        if (local_c0[uVar20 * 2] != 0) {
          lVar26 = local_c0[uVar20 * 2] + -0x100;
        }
        local_68[uVar20] = lVar26;
        uVar16 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar16;
      } while (uVar16 < param_2);
    }
    plVar25 = (longlong *)0;
    if (*local_d8 != 0) {
      plVar25 = (longlong *)(*local_d8 + -0x100);
    }
    local_98 = local_68[0];
    if (param_2 == 0) {
      lVar26 = 0xfcc0;
      lVar21 = param_1;
    }
    else {
      local_e8 = param_1 + 0x10000;
      local_f0 = param_1 + 0xfba0;
      local_f8 = param_1 + 0xf954;
      local_100 = param_1 + 0xfcc0;
      local_88 = param_1 + 0xfcf8;
      local_80 = param_1 + 0xfce8;
      local_70 = param_1 + 0xfc80;
      lVar26 = 0;
      uVar16 = 0;
      local_110 = plVar25;
      local_c8 = lVar18;
      local_a0 = lVar23;
      do {
        lVar18 = *(longlong *)(local_100 + lVar26 * 8);
        if (lVar18 == 0) {
          piVar27 = (int *)(param_1 + lVar26 * 4 + 0xfce8);
          piVar28 = (int *)(param_1 + lVar26 * 4 + 0xfcf8);
        }
        else {
          iVar1 = *(int *)(lVar18 + 0x3c);
          piVar28 = (int *)(local_88 + lVar26 * 4);
          iVar2 = *piVar28;
          piVar27 = (int *)(local_80 + lVar26 * 4);
          iVar3 = *piVar27;
          (*(code *)puVar8)(0x18021e000);
          uVar17 = (*extraout_x11_06)();
          FUN_180148190(param_1,uVar17,iVar3 + iVar1 * iVar2);
        }
        lVar18 = local_68[lVar26];
        if (lVar18 == 0) {
          *(undefined8 *)(local_100 + lVar26 * 8) = 0;
          *piVar27 = 0;
          *piVar28 = 0;
          *(undefined4 *)(local_f8 + lVar26 * 4) = 0;
          uVar15 = *(uint *)(param_1 + 0xf8c8);
          lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
          uVar17 = (*(code *)puVar8)(0x18021e000);
          (*extraout_x11_12)(uVar17,&local_a8);
          local_a8 = local_a8 + (ulonglong)(*(int *)(lVar18 + 0x20) * (uVar15 & 0xffff));
          *(longlong *)(local_f0 + lVar26 * 8) = local_a8;
          *(longlong *)(local_70 + lVar26 * 8) = local_a8;
          if (uVar16 == 0) {
            *(undefined8 *)(param_1 + 0xfca0) = 0;
          }
          bVar11 = *(byte *)(local_e8 + 0x185) & ((byte)(1 << (ulonglong)(uVar16 & 0x1f)) ^ 0xff);
        }
        else {
          *(byte *)(param_1 + 0xf68c) =
               *(longlong *)(local_100 + lVar26 * 8) == 0 | *(byte *)(param_1 + 0xf68c);
          iVar2 = *(int *)(lVar18 + 0x3c);
          local_d0 = local_c0 + lVar26 * 2;
          lVar23 = local_d0[1];
          iVar1 = *(int *)((longlong)local_d0 + 0xc);
          *(longlong *)(local_100 + lVar26 * 8) = lVar18;
          local_108 = (int)lVar23 + iVar1 * iVar2;
          (*(code *)puVar8)(0x18021e000);
          uVar14 = (*extraout_x11_07)(lVar18);
          _local_118 = CONCAT44(stack0xfffffffffffffeec,uVar14);
          local_78 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
          uVar17 = (*(code *)puVar8)(0x18021e000);
          (*extraout_x11_08)(uVar17,&local_b8);
          local_b8 = local_b8 + (ulonglong)(*(int *)(local_78 + 0x20) * (uint)(ushort)local_118);
          *(longlong *)(local_f0 + lVar26 * 8) = local_b8;
          *(undefined4 *)(local_f8 + lVar26 * 4) = *(undefined4 *)(lVar18 + 0xa8);
          *piVar27 = (int)local_d0[1];
          *piVar28 = *(int *)((longlong)local_d0 + 0xc);
          cVar13 = (char)(int)local_d0[1] +
                   (char)*(undefined4 *)((longlong)local_d0 + 0xc) *
                   (char)*(undefined4 *)(lVar18 + 0x3c);
          (*(code *)puVar8)(0x18021e000);
          local_d0 = (longlong *)(*extraout_x11_09)(lVar18);
          uVar15 = 0;
          uVar5 = *(uint *)(param_1 + 0xfa10);
          if (uVar5 == 0) {
LAB_180150634:
            _local_118 = CONCAT17(1,(uint7)(byte)(cVar13 + 1) << 0x10);
            FUN_1801519f0(param_1 + 64000,&local_d0,&local_118);
          }
          else {
            uVar22 = uVar5;
            do {
              uVar19 = uVar22 + uVar15 >> 1;
              plVar25 = *(longlong **)(*(longlong *)(local_a0 + 0x7a08) + (ulonglong)uVar19 * 0x18);
              uVar10 = uVar19;
              if (plVar25 <= local_d0) {
                if (local_d0 <= plVar25) break;
                uVar15 = uVar19 + 1;
                uVar19 = uVar15;
                uVar10 = uVar22;
              }
              uVar22 = uVar10;
            } while (uVar22 != uVar15);
            if (((uVar19 == uVar5) ||
                (puVar24 = (ulonglong *)
                           (*(longlong *)(local_a0 + 0x7a08) + (ulonglong)uVar19 * 0x18),
                (longlong *)*puVar24 != local_d0)) || (puVar24 == (ulonglong *)0xfffffffffffffff0))
            goto LAB_180150634;
            lVar23 = 0;
            if (((*(char *)((longlong)puVar24 + 0x12) == '\0') ||
                (lVar23 = 1, *(char *)((longlong)puVar24 + 0x13) == '\0')) ||
               ((lVar23 = 2, *(char *)((longlong)puVar24 + 0x14) == '\0' ||
                (lVar23 = 3, *(char *)((longlong)puVar24 + 0x15) == '\0')))) {
              *(char *)((longlong)puVar24 + lVar23 + 0x12) = cVar13 + '\x01';
            }
            *(undefined1 *)((longlong)puVar24 + 0x17) = 1;
          }
          if (uVar16 == 0) {
            (*(code *)puVar8)(0x18021e000);
            uVar15 = (*extraout_x11_10)(lVar18,local_108);
            lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1978);
            uVar17 = (*(code *)puVar8)(0x18021e000);
            (*extraout_x11_11)(uVar17,&local_b0);
            local_b0 = local_b0 + (ulonglong)(*(int *)(lVar18 + 0x20) * (uVar15 & 0xffff));
            *(longlong *)(param_1 + 0xfc80 + lVar26 * 8) = local_b0;
            *(undefined4 *)(param_1 + 0xfca0) = *(undefined4 *)(local_f8 + lVar26 * 4);
            iVar1 = *(int *)(local_f8 + lVar26 * 4);
            if (iVar1 == 0x1c) {
              iVar1 = 0x1d;
            }
            *(int *)(param_1 + 0xfca4) = iVar1;
          }
          else {
            *(undefined8 *)(param_1 + 0xfc80 + lVar26 * 8) = *(undefined8 *)(local_f0 + lVar26 * 8);
          }
          *(undefined1 *)(param_1 + 0x1018b) = 1;
          bVar11 = *(byte *)(local_e8 + 0x185) | (byte)(1 << (ulonglong)(uVar16 & 0x1f));
        }
        uVar16 = uVar16 + 1;
        lVar26 = lVar26 + 1;
        *(byte *)(local_e8 + 0x185) = bVar11;
      } while (uVar16 < param_2);
      lVar26 = param_1;
      lVar21 = 0xfcc0;
      lVar23 = local_a0;
      lVar18 = local_c8;
      plVar25 = local_110;
    }
    if (*(longlong *)(lVar21 + lVar26) == 0) {
      bVar11 = false;
    }
    else {
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_13)();
      bVar11 = cVar13 != '\0';
    }
    if (*(longlong *)(lVar23 + 0x7cc8) != 0) {
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_14)();
      bVar11 = bVar11 | (cVar13 != '\0') << 1;
    }
    if (*(longlong *)(lVar23 + 0x7cd0) != 0) {
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_15)();
      bVar11 = bVar11 | (cVar13 != '\0') << 2;
    }
    if (*(longlong *)(lVar23 + 0x7cd8) != 0) {
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_16)();
      bVar11 = bVar11 | (cVar13 != '\0') << 3;
    }
    bVar6 = *(byte *)(local_e0 + 0x65c);
    *(byte *)(local_e0 + 0x65c) = bVar11;
    bVar12 = bVar11 != bVar6;
    bVar11 = *(byte *)(param_1 + 0xf68c);
    *(byte *)(param_1 + 0xf68c) = bVar12 | bVar11;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar16 = 0xffffffff;
      }
      else {
        uVar16 = *(uint *)(param_1 + 0xe58);
      }
      if (param_3 < 2) {
        uVar15 = 0xffffffff;
      }
      else {
        uVar15 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar5 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = bVar11 | ((uVar5 & uVar16) != (uVar5 & uVar15) || bVar12);
    }
    if (plVar25 == (longlong *)0x0) {
      cVar13 = '\0';
    }
    else {
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_17)(plVar25);
    }
    lVar26 = *(longlong *)(lVar23 + 0x7ce0);
    cVar7 = *(char *)(local_e0 + 0x5a2);
    *(char *)(local_e0 + 0x5a2) = cVar13;
    *(byte *)(lVar18 + 0x68b) = cVar13 != cVar7 | *(byte *)(lVar18 + 0x68b);
    if (lVar26 != 0) {
      iVar1 = *(int *)(lVar26 + 0x3c);
      iVar2 = *(int *)(param_1 + 0xfd08);
      iVar3 = *(int *)(param_1 + 0xfd0c);
      (*(code *)puVar8)(0x18021e000);
      uVar17 = (*extraout_x11_18)();
      FUN_1801483e0(param_1,uVar17,iVar2 + iVar3 * iVar1);
      (*(code *)puVar8)(0x18021e000);
      cVar13 = (*extraout_x11_19)();
      if (cVar13 != '\0') {
        iVar3 = *(int *)(param_1 + 0xfd0c);
        iVar1 = *(int *)(*(longlong *)(lVar23 + 0x7ce0) + 0x34);
        iVar4 = *(int *)(param_1 + 0xfd08);
        iVar2 = *(int *)(*(longlong *)(lVar23 + 0x7ce0) + 0x3c);
        (*(code *)puVar8)(0x18021e000);
        uVar17 = (*extraout_x11_20)();
        FUN_1801483e0(param_1,uVar17,iVar4 + (iVar3 + iVar1) * iVar2);
      }
    }
    if (plVar25 == (longlong *)0x0) {
      lVar26 = 0;
      *(undefined8 *)(lVar23 + 0x7cb0) = *(undefined8 *)(lVar23 + 0x78d8);
      *(undefined4 *)(param_1 + 0xf974) = 0;
      bVar12 = *(longlong *)(lVar23 + 0x7ce0) != 0;
    }
    else {
      iVar2 = *(int *)((longlong)plVar25 + 0x3c);
      lVar26 = local_d8[1];
      iVar1 = *(int *)((longlong)local_d8 + 0xc);
      local_110 = local_d8;
      (*(code *)puVar8)(0x18021e000);
      uVar17 = (*extraout_x11_21)(plVar25);
      FUN_180148300(param_1,uVar17,(int)lVar26 + iVar2 * iVar1);
      (*(code *)puVar8)(0x18021e000);
      uVar20 = (*extraout_x11_22)(plVar25);
      if ((uVar20 & 0xff) != 0) {
        iVar2 = *(int *)((longlong)plVar25 + 0x34);
        lVar26 = local_110[1];
        iVar1 = *(int *)((longlong)local_110 + 0xc);
        iVar3 = *(int *)((longlong)plVar25 + 0x3c);
        (*(code *)puVar8)(0x18021e000);
        uVar17 = (*extraout_x11_23)(plVar25);
        uVar20 = FUN_180148300(param_1,uVar17,(int)lVar26 + (iVar2 + iVar1) * iVar3);
      }
      plVar9 = local_d8;
      if ((*(longlong *)(lVar23 + 0x7ce0) == 0) ||
         (bVar11 = 0,
         *(int *)(&DAT_1802270b0 + (ulonglong)*(uint *)(*(longlong *)(lVar23 + 0x7ce0) + 0x2c) * 4)
         != *(int *)(&DAT_1802270b0 + (ulonglong)*(uint *)((longlong)plVar25 + 0x2c) * 4))) {
        bVar11 = 1;
      }
      *(byte *)(lVar18 + 0x68d) = *(byte *)(lVar18 + 0x68d) | bVar11;
      (*(code *)puVar8)(0x18021e000,uVar20,
                        (int)local_d8[1] +
                        *(int *)((longlong)plVar25 + 0x3c) * *(int *)((longlong)local_d8 + 0xc));
      uVar16 = (*extraout_x11_24)(plVar25);
      local_110 = *(longlong **)(*(longlong *)(param_1 + 0xf6e0) + 0x1980);
      uVar17 = (*(code *)puVar8)(0x18021e000);
      (*extraout_x11_25)(uVar17,&local_c8);
      *(ulonglong *)(lVar23 + 0x7cb0) =
           local_c8 + (ulonglong)(*(int *)((longlong)local_110 + 0x20) * (uVar16 & 0xffff));
      *(undefined4 *)(param_1 + 0xf974) = *(undefined4 *)((longlong)plVar25 + 0xa8);
      *(int *)(param_1 + 0xfd08) = (int)plVar9[1];
      *(undefined4 *)(param_1 + 0xfd0c) = *(undefined4 *)((longlong)plVar9 + 0xc);
      *(undefined1 *)(param_1 + 0x1018b) = 1;
      bVar12 = *(longlong *)(lVar23 + 0x7ce0) == 0;
      lVar26 = (longlong)plVar25;
    }
    bVar11 = *(byte *)(lVar18 + 0x68b);
    *(longlong *)(lVar23 + 0x7ce0) = lVar26;
    *(byte *)(lVar18 + 0x68b) = bVar12 | bVar11;
    lVar23 = local_98;
    if (local_98 == 0) {
      lVar23 = (longlong)plVar25;
    }
    FUN_1801674b0(param_1,lVar23);
    FUN_180167640(param_1,lVar23);
    (*(code *)puVar8)(0x18021e000);
    fVar29 = (float)(*extraout_x11_26)(lVar23);
    (*(code *)puVar8)(0x18021e000);
    fVar30 = (float)(*extraout_x11_27)(lVar23);
    if ((fVar29 != *(float *)(local_90 + 0x2920)) || (fVar30 != *(float *)(local_90 + 0x2924))) {
      *(undefined4 *)(local_90 + 0x2928) = 0x3f800000;
      *(undefined4 *)(local_90 + 0x292c) = 0x3f800000;
      *(float *)(local_90 + 0x2920) = 1.0 / fVar29;
      *(float *)(local_90 + 0x2924) = 1.0 / fVar30;
      *(undefined1 *)(lVar18 + 0x6c3) = 1;
    }
  }
  *(undefined1 *)(lVar18 + 0x68a) = 1;
  return;
}

