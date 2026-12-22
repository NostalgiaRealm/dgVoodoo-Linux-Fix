/*
 * FUN_1801d1178 at 1801d1178
 * undefined FUN_1801d1178(void)
 * Address ranges: 1801d1178-1801d149f;1801d14b4-1801d184b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d1178(longlong param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  undefined1 auVar9 [16];
  undefined4 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  int local_9c;
  longlong local_98;
  int local_90;
  longlong local_88;
  int local_80;
  undefined8 local_78;
  code *local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  
  local_78 = param_3;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    local_90 = 0;
  }
  else {
    iVar11 = thunk_FUN_18021cdc4(DAT_1802516c0);
    local_90 = 1;
    if (iVar11 == 0) {
      FUN_180105a30();
      local_90 = 1;
    }
  }
  local_9c = -1;
  local_50 = param_1 + -0x6838;
  local_80 = FUN_18011de78(local_50,param_2,&local_9c);
  iVar11 = local_80;
  if (local_80 < 0) goto LAB_1801d1804;
  lVar18 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)(local_9c - 1) * 8);
  local_68 = lVar18 + 0x8000;
  local_98 = lVar18 + 0xa000;
  local_88 = lVar18 + 0x4000;
  *(undefined2 *)(lVar18 + 0xa190) = 0xffff;
  *(undefined2 *)(lVar18 + 0xa994) = 0xffff;
  if ((param_2 - 1U & 0xfffffffd) == 0) {
    uVar1 = *(uint *)(param_1 + -0x59bc) & 0x3fffffff;
    uVar14 = uVar1 << 1;
    puVar12 = (undefined8 *)(param_1 + -0x5458);
    puVar17 = (undefined8 *)(lVar18 + 0x6190);
    while (uVar1 != 0) {
      *puVar17 = *puVar12;
      uVar14 = uVar14 - 1;
      puVar12 = puVar12 + 1;
      puVar17 = puVar17 + 1;
      uVar1 = uVar14;
    }
    *(undefined2 *)(lVar18 + 0xa190) = 0;
    uVar8 = *(undefined2 *)(param_1 + -0x59bc);
    *(undefined1 *)(lVar18 + 0xacf9) = 1;
    *(undefined2 *)(lVar18 + 0xa192) = uVar8;
    *(undefined2 *)(lVar18 + 0xa194) = 0xffff;
  }
  if (param_2 - 1U < 2) {
    iVar11 = 0x1c0;
    puVar12 = (undefined8 *)(lVar18 + 0x5390);
    puVar17 = (undefined8 *)(param_1 + -0x1458);
    do {
      iVar11 = iVar11 + -1;
      *puVar12 = *puVar17;
      puVar12 = puVar12 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar11 != 0);
    *(undefined4 *)(lVar18 + 0xa996) = 0xffff0008;
    *(undefined2 *)(lVar18 + 0xa994) = 0;
    *(undefined1 *)(lVar18 + 0xacf8) = 1;
    if (param_2 == 1) {
      lVar3 = lVar18 + 0xab60;
      lVar4 = lVar18 + 0xac20;
      lVar5 = lVar18 + 44000;
      local_60 = lVar18 + 0xacf0;
      uVar19 = 0;
      local_70 = (code *)__hybrid_os_arm64x_dispatch_icall;
      local_58 = lVar18;
      do {
        lVar6 = param_1 + uVar19 * 8;
        if (*(longlong *)(lVar6 + -0x170) != 0) {
          (*local_70)();
          (*extraout_x11)();
        }
        lVar18 = local_58;
        lVar7 = param_1 + uVar19 * 4;
        uVar16 = uVar19 >> 3 & 7;
        *(undefined8 *)(lVar3 + uVar19 * 8) = *(undefined8 *)(lVar6 + -0x170);
        *(undefined4 *)(lVar4 + uVar19 * 4) = *(undefined4 *)(lVar7 + -0xf0);
        *(undefined4 *)(lVar5 + uVar19 * 4) = *(undefined4 *)(lVar7 + -0xb0);
        lVar6 = local_60 + (uVar19 >> 6) * 8;
        uVar15 = uVar19 & 7;
        uVar19 = uVar19 + 1;
        *(byte *)(lVar6 + uVar16) = *(byte *)(lVar6 + uVar16) | (byte)(1 << uVar15);
      } while (uVar19 != 0x10);
      *(undefined4 *)(local_68 + 0x2c60) = *(undefined4 *)(param_1 + -0x48);
      *(undefined1 *)(local_98 + 0xcfb) = 1;
      if (*(longlong *)(param_1 + -0x178) != 0) {
        (*local_70)();
        (*extraout_x11_00)();
      }
      *(longlong *)(local_68 + 0x2b58) = *(longlong *)(param_1 + -0x178);
      *(undefined1 *)(local_98 + 0xcfa) = 1;
    }
  }
  puVar12 = (undefined8 *)FUN_18021c090(0x30);
  iVar11 = local_80;
  if (puVar12 == (undefined8 *)0x0) goto LAB_1801d1804;
  *puVar12 = &PTR_FUN_180227e38;
  puVar12[1] = 0;
  puVar12[5] = lVar18;
  puVar12[2] = puVar12;
  puVar12[3] = local_50;
  *(int *)(puVar12 + 4) = local_9c;
  iVar11 = FUN_1801d8a08(puVar12,&DAT_1802222d8,local_78);
  if (-1 < iVar11) {
    iVar13 = *(int *)(param_1 + 0x144);
    if (*(int *)(param_1 + 0x140) != iVar13) {
      *(undefined8 **)(*(longlong *)(param_1 + 0x138) + (ulonglong)*(uint *)(param_1 + 0x140) * 8) =
           puVar12;
      *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
      uVar14 = 1;
      if (param_2 == 1) {
        uVar19 = 0;
        do {
          if ((&DAT_180246810)[uVar19 * 8] != '\0') {
            uVar15 = 0;
            do {
              *(undefined4 *)(lVar18 + uVar19 * 4 + 0x4ad0 + uVar15 * 0x38) =
                   *(undefined4 *)(param_1 + uVar19 * 4 + 0x298 + uVar15 * 0x38);
              uVar1 = (int)uVar19 + (int)uVar15 * 0xe;
              uVar14 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar14;
              lVar3 = lVar18 + 0xad00 + (ulonglong)(uVar1 >> 6) * 8;
              uVar16 = (ulonglong)(uVar1 >> 3) & 7;
              *(byte *)(lVar3 + uVar16) =
                   *(byte *)(lVar3 + uVar16) | (byte)(1 << ((ulonglong)uVar1 & 7));
            } while (uVar14 < 0x10);
          }
          uVar14 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar14;
        } while (uVar14 < 0xe);
        uVar20 = *(undefined8 *)(param_1 + 0x730);
        *(undefined8 *)(lVar18 + 0x4ff4) = *(undefined8 *)(param_1 + 0x738);
        *(undefined8 *)(lVar18 + 0x4fec) = uVar20;
        *(undefined1 *)(local_98 + 0xcfe) = 1;
LAB_1801d1678:
        iVar13 = 0x20;
        puVar12 = (undefined8 *)(lVar18 + 0x4ffc);
        puVar17 = (undefined8 *)(param_1 + 0x158);
        do {
          iVar13 = iVar13 + -1;
          *puVar12 = *puVar17;
          puVar12 = puVar12 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar13 != 0);
        *(undefined2 *)(local_88 + 0x1280) = 0xffff;
        *(undefined4 *)(local_88 + 0x127c) = 0x100000;
        iVar13 = 0x20;
        puVar12 = (undefined8 *)(lVar18 + 0x503c);
        puVar17 = (undefined8 *)(param_1 + 0x198);
        do {
          iVar13 = iVar13 + -1;
          *puVar12 = *puVar17;
          puVar12 = puVar12 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar13 != 0);
        *(undefined4 *)(local_88 + 0x12a0) = 0x100000;
        *(undefined2 *)(local_88 + 0x12a4) = 0xffff;
        *(undefined8 *)(lVar18 + 0x4fb0) = *(undefined8 *)(param_1 + 0x5c58);
        if (*(longlong *)(param_1 + 0x5c58) != 0) {
          FUN_1801d7d90();
        }
        *(undefined8 *)(lVar18 + 0x4fb8) = *(undefined8 *)(param_1 + 0x5c60);
        *(undefined1 *)(local_98 + 0xcfc) = 1;
        if (*(longlong *)(param_1 + 0x5c60) != 0) {
          FUN_1801012e0(*(longlong *)(param_1 + 0x5c60) + 0xc);
        }
        uVar19 = 0;
        do {
          uVar15 = uVar19 >> 3 & 7;
          *(undefined4 *)(lVar18 + 0x4f68 + uVar19 * 4) =
               *(undefined4 *)(param_1 + 0x5c68 + uVar19 * 4);
          lVar3 = lVar18 + 0xad30 + (uVar19 >> 6) * 8;
          uVar16 = uVar19 & 7;
          uVar19 = uVar19 + 1;
          *(byte *)(lVar3 + uVar15) = *(byte *)(lVar3 + uVar15) | (byte)(1 << uVar16);
        } while (uVar19 != 0x10);
      }
      else {
        puVar10 = &DAT_1802279a0;
        if (param_2 != 3) {
          uVar14 = 0xc;
          puVar10 = &DAT_180227970;
        }
        uVar19 = 0;
        do {
          if ((&DAT_180246810)[(ulonglong)(uint)puVar10[uVar19] * 8] != '\0') {
            uVar15 = 0;
            do {
              *(undefined4 *)
               (lVar18 + ((ulonglong)(uint)puVar10[uVar19] + uVar15 * 0xe + 0x12b4) * 4) =
                   *(undefined4 *)
                    (param_1 + 0x298 + (ulonglong)(uint)puVar10[uVar19] * 4 + uVar15 * 0x38);
              iVar13 = (int)uVar15;
              uVar1 = iVar13 + 1;
              uVar15 = (ulonglong)uVar1;
              uVar2 = puVar10[uVar19] + iVar13 * 0xe;
              lVar3 = lVar18 + 0xad00 + (ulonglong)(uVar2 >> 6) * 8;
              uVar16 = (ulonglong)(uVar2 >> 3) & 7;
              *(byte *)(lVar3 + uVar16) =
                   *(byte *)(lVar3 + uVar16) | (byte)(1 << ((ulonglong)uVar2 & 7));
            } while (uVar1 < 0x10);
          }
          uVar1 = (int)uVar19 + 1;
          uVar19 = (ulonglong)uVar1;
        } while (uVar1 < uVar14);
        if (param_2 == 3) goto LAB_1801d1678;
      }
      if (param_2 - 1U < 2) {
        iVar13 = 0x20;
        puVar12 = (undefined8 *)(lVar18 + 0x513c);
        puVar17 = (undefined8 *)(param_1 + 0x1d8);
        do {
          iVar13 = iVar13 + -1;
          *puVar12 = *puVar17;
          puVar12 = puVar12 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar13 != 0);
        *(undefined2 *)(local_88 + 0x12c8) = 0xffff;
        *(undefined4 *)(local_88 + 0x12c4) = 0x100000;
        iVar13 = 0x20;
        puVar12 = (undefined8 *)(lVar18 + 0x517c);
        puVar17 = (undefined8 *)(param_1 + 0x218);
        do {
          iVar13 = iVar13 + -1;
          *puVar12 = *puVar17;
          puVar12 = puVar12 + 1;
          puVar17 = puVar17 + 1;
        } while (iVar13 != 0);
        *(undefined4 *)(local_88 + 0x12e8) = 0x100000;
        *(undefined2 *)(local_88 + 0x12ec) = 0xffff;
        *(undefined8 *)(lVar18 + 0x4fa8) = *(undefined8 *)(param_1 + 0x5c50);
        if (*(longlong *)(param_1 + 0x5c50) != 0) {
          FUN_1801d7d90();
        }
      }
      goto LAB_1801d1804;
    }
    uVar14 = iVar13 << 1;
    if (iVar13 == 0) {
      uVar14 = 0x10;
    }
    local_78 = CONCAT44(local_78._4_4_,uVar14);
    lVar18 = CONCAT44(0,uVar14) << 3;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = CONCAT44(0,uVar14);
    if (SUB168(auVar9 * ZEXT816(8),8) != 0) {
      lVar18 = -1;
    }
    lVar18 = FUN_18021c090(lVar18);
    if (lVar18 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar18,*(undefined8 *)(param_1 + 0x138),
                          (ulonglong)*(uint *)(param_1 + 0x144) << 3);
    }
  }
  *puVar12 = &PTR_FUN_180227e38;
  FUN_18021c0c0(puVar12,0x30);
LAB_1801d1804:
  if (local_90 == 0) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  else {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  return iVar11;
}

