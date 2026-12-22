/*
 * FUN_180106850 at 180106850
 * undefined FUN_180106850(void)
 * Address ranges: 180106850-180106d4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180106850(longlong param_1,int param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  ulonglong local_98;
  uint local_90;
  int local_88;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  
  iVar5 = FUN_18011e960();
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if (-1 < iVar5) {
    local_90 = 0;
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    lVar14 = lVar9 + 0x8000;
    lVar12 = lVar9 + 0xa000;
    local_98 = *(ulonglong *)(lVar9 + 0xacd8);
    uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    uVar6 = (uint)uVar8;
    while ((1 - (uVar6 >> 6) & 0xff) == 0) {
      local_90 = local_90 + 0x40;
      if (0xf < local_90) goto LAB_180106a2c;
      local_98 = *(ulonglong *)(lVar9 + 0xacd8 + (ulonglong)(local_90 >> 6) * 8);
      uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      uVar6 = (uint)uVar8;
    }
    *(byte *)((longlong)&local_98 + (uVar8 >> 3)) =
         *(byte *)((longlong)&local_98 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
    iVar13 = local_90 + (int)uVar8;
    if (iVar13 != -1) {
      local_80 = param_1;
      lStack_78 = lVar12;
      lVar10 = param_1 + 0x1338;
      local_70 = lVar14;
      local_88 = iVar5;
      do {
        uVar6 = local_90;
        if (*(longlong *)(lVar10 + (longlong)iVar13 * 8) != 0) {
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11)();
        }
        if (*(longlong *)(lVar9 + 0x5310 + (longlong)iVar13 * 8) != 0) {
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_00)();
        }
        *(undefined8 *)(lVar9 + 0x5310 + (longlong)iVar13 * 8) =
             *(undefined8 *)(lVar10 + (longlong)iVar13 * 8);
        uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
        uVar7 = (uint)uVar8;
        while ((1 - (uVar7 >> 6) & 0xff) == 0) {
          uVar6 = uVar6 + 0x40;
          local_90 = uVar6;
          param_1 = local_80;
          lVar12 = lStack_78;
          lVar14 = local_70;
          iVar5 = local_88;
          if (0xf < uVar6) goto LAB_180106a2c;
          local_98 = *(ulonglong *)(lVar9 + 0xacd8 + (ulonglong)(uVar6 >> 6) * 8);
          uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          uVar7 = (uint)uVar8;
        }
        *(byte *)((longlong)&local_98 + (uVar8 >> 3)) =
             *(byte *)((longlong)&local_98 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
        iVar13 = local_90 + (int)uVar8;
        param_1 = local_80;
        lVar12 = lStack_78;
        lVar14 = local_70;
        iVar5 = local_88;
      } while (iVar13 != -1);
    }
LAB_180106a2c:
    local_90 = 0;
    local_98 = *(ulonglong *)(lVar14 + 0x2cf0);
    uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    uVar6 = (uint)uVar8;
    while (lVar10 = lVar9, lVar11 = param_1, (1 - (uVar6 >> 6) & 0xff) == 0) {
      local_90 = local_90 + 0x40;
      if (0xf < local_90) goto LAB_180106c04;
      local_98 = *(ulonglong *)(lVar9 + 0xacf0 + (ulonglong)(local_90 >> 6) * 8);
      uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      uVar6 = (uint)uVar8;
    }
    *(byte *)((longlong)&local_98 + (uVar8 >> 3)) =
         *(byte *)((longlong)&local_98 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
    iVar13 = local_90 + (int)uVar8;
    if (iVar13 != -1) {
      local_80 = param_1;
      lStack_78 = lVar12;
      local_50 = lVar9;
      local_88 = iVar5;
      local_70 = lVar14;
      local_68 = param_1 + 0x6748;
      local_60 = lVar9 + 0xac20;
      local_58 = param_1 + 0x6788;
      do {
        uVar6 = local_90;
        if (*(longlong *)(param_1 + 0x66c8 + (longlong)iVar13 * 8) != 0) {
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_01)();
        }
        if (*(longlong *)(lVar9 + 0xab60 + (longlong)iVar13 * 8) != 0) {
          (*(code *)puVar4)(0x18021e000);
          (*extraout_x11_02)();
        }
        *(undefined8 *)(lVar9 + 0xab60 + (longlong)iVar13 * 8) =
             *(undefined8 *)(param_1 + 0x66c8 + (longlong)iVar13 * 8);
        *(undefined4 *)(local_60 + (longlong)iVar13 * 4) =
             *(undefined4 *)(local_68 + (longlong)iVar13 * 4);
        *(undefined4 *)(lVar9 + 44000 + (longlong)iVar13 * 4) =
             *(undefined4 *)(local_58 + (longlong)iVar13 * 4);
        uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
        uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
        uVar7 = (uint)uVar8;
        while ((1 - (uVar7 >> 6) & 0xff) == 0) {
          uVar6 = uVar6 + 0x40;
          local_90 = uVar6;
          lVar10 = local_50;
          lVar11 = local_80;
          lVar12 = lStack_78;
          lVar14 = local_70;
          iVar5 = local_88;
          if (0xf < uVar6) goto LAB_180106c04;
          local_98 = *(ulonglong *)(lVar9 + 0xacf0 + (ulonglong)(uVar6 >> 6) * 8);
          uVar8 = (local_98 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_98 & 0x5555555555555555) << 1;
          uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
          uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
          uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
          uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
          uVar7 = (uint)uVar8;
        }
        *(byte *)((longlong)&local_98 + (uVar8 >> 3)) =
             *(byte *)((longlong)&local_98 + (uVar8 >> 3)) & ((byte)(1 << (uVar8 & 7)) ^ 0xff);
        iVar13 = local_90 + (int)uVar8;
        lVar10 = local_50;
        lVar11 = local_80;
        lVar12 = lStack_78;
        lVar14 = local_70;
        iVar5 = local_88;
      } while (iVar13 != -1);
    }
LAB_180106c04:
    if (*(char *)(lVar12 + 0xcfa) != '\0') {
      if (*(longlong *)(&DAT_000066c0 + lVar11) != 0) {
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_03)();
      }
      if (*(longlong *)(lVar14 + 0x2b58) != 0) {
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_04)();
      }
      *(undefined8 *)(lVar14 + 0x2b58) = *(undefined8 *)(&DAT_000066c0 + lVar11);
    }
    lVar14 = lVar10 + 0xa190;
    if (*(short *)(lVar12 + 400) != -1) {
      uVar8 = 0;
      do {
        uVar1 = *(ushort *)(lVar14 + uVar8 * 2);
        uVar7 = (uint)*(ushort *)(lVar14 + (ulonglong)((int)uVar8 + 1) * 2) - (uint)uVar1 &
                0x3fffffff;
        uVar6 = uVar7 << 1;
        puVar2 = (undefined8 *)(lVar11 + 0x13e0 + (ulonglong)uVar1 * 0x10);
        puVar3 = (undefined8 *)(lVar10 + 0x6190 + (ulonglong)uVar1 * 0x10);
        while (uVar7 != 0) {
          *puVar3 = *puVar2;
          uVar6 = uVar6 - 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar7 = uVar6;
        }
        uVar8 = (ulonglong)((int)uVar8 + 2);
      } while (*(short *)(lVar14 + uVar8 * 2) != -1);
    }
    lVar14 = lVar10 + 0xa994;
    if (*(short *)(lVar12 + 0x994) != -1) {
      uVar8 = 0;
      do {
        uVar1 = *(ushort *)(lVar14 + uVar8 * 2);
        uVar7 = (uint)*(ushort *)(lVar14 + (ulonglong)((int)uVar8 + 1) * 2) - (uint)uVar1 &
                0x3fffffff;
        uVar6 = uVar7 << 1;
        puVar2 = (undefined8 *)(lVar11 + 0x53e0 + (ulonglong)uVar1 * 0x10);
        puVar3 = (undefined8 *)(lVar10 + 0x5390 + (ulonglong)uVar1 * 0x10);
        while (uVar7 != 0) {
          *puVar3 = *puVar2;
          uVar6 = uVar6 - 1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          uVar7 = uVar6;
        }
        uVar8 = (ulonglong)((int)uVar8 + 2);
      } while (*(short *)(lVar14 + uVar8 * 2) != -1);
    }
  }
  return iVar5;
}

