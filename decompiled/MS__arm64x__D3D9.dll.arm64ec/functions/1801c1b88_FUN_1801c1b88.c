/*
 * FUN_1801c1b88 at 1801c1b88
 * undefined FUN_1801c1b88(void)
 * Address ranges: 1801c1b88-1801c2197
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801c1b88(longlong param_1,undefined4 param_2,longlong param_3)

{
  longlong lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  code *extraout_x11;
  ulonglong local_58;
  uint local_50;
  
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar5 = true;
    iVar8 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar8 == 0) {
      FUN_180105a30();
    }
  }
  iVar8 = FUN_180106850(param_1,param_2);
  if (-1 < iVar8) {
    local_50 = 0;
    local_58 = *(ulonglong *)(param_3 + 0xad00);
    uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
    uVar10 = (uint)uVar12;
    while ((1 - (uVar10 >> 6) & 0xff) == 0) {
      local_50 = local_50 + 0x40;
      if (0xdf < local_50) goto LAB_1801c1d8c;
      local_58 = *(ulonglong *)(param_3 + 0xad00 + (ulonglong)(local_50 >> 6) * 8);
      uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
      uVar10 = (uint)uVar12;
    }
    *(byte *)((longlong)&local_58 + (uVar12 >> 3)) =
         *(byte *)((longlong)&local_58 + (uVar12 >> 3)) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
    iVar11 = (int)uVar12 + local_50;
    if (iVar11 != -1) {
      do {
        uVar10 = iVar11 / 0xe;
        *(undefined4 *)
         (param_3 +
         ((ulonglong)(uint)(iVar11 % 0xe) + ((ulonglong)uVar10 * 8 - (ulonglong)uVar10) * 2 + 0x12b4
         ) * 4) = *(undefined4 *)
                   (param_1 + 0x6ad0 +
                   (ulonglong)uVar10 * 0x38 + (ulonglong)(uint)(iVar11 % 0xe) * 4);
        uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
        uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
        uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
        uVar10 = (uint)uVar12;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          local_50 = local_50 + 0x40;
          if (0xdf < local_50) goto LAB_1801c1d8c;
          local_58 = *(ulonglong *)(param_3 + 0xad00 + (ulonglong)(local_50 >> 6) * 8);
          uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
          uVar10 = (uint)uVar12;
        }
        *(byte *)((longlong)&local_58 + (uVar12 >> 3)) =
             *(byte *)((longlong)&local_58 + (uVar12 >> 3)) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
        iVar11 = local_50 + (int)uVar12;
      } while (iVar11 != -1);
    }
LAB_1801c1d8c:
    local_50 = 0;
    local_58 = *(ulonglong *)(param_3 + 0xad30);
    uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
    uVar10 = (uint)uVar12;
    while ((1 - (uVar10 >> 6) & 0xff) == 0) {
      local_50 = local_50 + 0x40;
      if (0xf < local_50) goto LAB_1801c1eb4;
      local_58 = *(ulonglong *)(param_3 + 0xad30 + (ulonglong)(local_50 >> 6) * 8);
      uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
      uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
      uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
      uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
      uVar10 = (uint)uVar12;
    }
    *(byte *)((longlong)&local_58 + (uVar12 >> 3)) =
         *(byte *)((longlong)&local_58 + (uVar12 >> 3)) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
    iVar11 = local_50 + (int)uVar12;
    if (iVar11 != -1) {
      do {
        *(undefined4 *)(param_3 + 0x4f68 + (longlong)iVar11 * 4) =
             *(undefined4 *)(param_1 + 0xc4a0 + (longlong)iVar11 * 4);
        uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
        uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
        uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
        uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
        uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
        uVar10 = (uint)uVar12;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          local_50 = local_50 + 0x40;
          if (0xf < local_50) goto LAB_1801c1eb4;
          local_58 = *(ulonglong *)(param_3 + 0xad30 + (ulonglong)(local_50 >> 6) * 8);
          uVar12 = (local_58 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_58 & 0x5555555555555555) << 1;
          uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
          uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
          uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
          uVar12 = LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20);
          uVar10 = (uint)uVar12;
        }
        *(byte *)((longlong)&local_58 + (uVar12 >> 3)) =
             *(byte *)((longlong)&local_58 + (uVar12 >> 3)) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
        iVar11 = local_50 + (int)uVar12;
      } while (iVar11 != -1);
    }
LAB_1801c1eb4:
    if (*(char *)(param_3 + 0xacfe) != '\0') {
      uVar9 = *(undefined8 *)(param_1 + 0x6f68);
      *(undefined8 *)(param_3 + 0x4ff4) = *(undefined8 *)(param_1 + 0x6f70);
      *(undefined8 *)(param_3 + 0x4fec) = uVar9;
    }
    if (*(char *)(param_3 + 0xacfd) != '\0') {
      *(undefined4 *)(param_3 + 0x4fe8) = *(undefined4 *)(param_1 + 0xc4e0);
    }
    if (*(char *)(param_3 + 0xacfc) != '\0') {
      if (*(longlong *)(param_1 + 0xc498) != 0) {
        FUN_1801012e0(*(longlong *)(param_1 + 0xc498) + 0xc);
      }
      if (*(longlong *)(param_3 + 0x4fb8) != 0) {
        FUN_1801dc858();
      }
      *(undefined8 *)(param_3 + 0x4fb8) = *(undefined8 *)(param_1 + 0xc498);
    }
    if (*(char *)(param_3 + 0xacf9) != '\0') {
      if (*(longlong *)(param_1 + 0xc490) != 0) {
        FUN_1801012e0(*(longlong *)(param_1 + 0xc490) + 0xc);
      }
      if (*(longlong *)(param_3 + 0x4fb0) != 0) {
        FUN_1801dcd50();
      }
      *(undefined8 *)(param_3 + 0x4fb0) = *(undefined8 *)(param_1 + 0xc490);
    }
    lVar1 = param_3 + 0x527c;
    if (*(short *)(param_3 + 0x527c) != -1) {
      uVar10 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + (ulonglong)uVar10 * 2);
        uVar4 = (uint)*(ushort *)(lVar1 + (ulonglong)(uVar10 + 1) * 2) - (uint)uVar2;
        puVar6 = (undefined8 *)(param_1 + 0x6990 + (ulonglong)uVar2 * 4);
        puVar7 = (undefined8 *)(param_3 + 0x4ffc + (ulonglong)uVar2 * 4);
        for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)puVar7 = *(undefined4 *)puVar6;
        }
        uVar10 = uVar10 + 2;
      } while (*(short *)(lVar1 + (ulonglong)uVar10 * 2) != -1);
    }
    lVar1 = param_3 + 0x52a0;
    if (*(short *)(param_3 + 0x52a0) != -1) {
      uVar12 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + uVar12 * 2);
        uVar3 = (uint)*(ushort *)(lVar1 + (ulonglong)((int)uVar12 + 1) * 2) - (uint)uVar2 &
                0x3fffffff;
        uVar10 = uVar3 << 1;
        puVar6 = (undefined8 *)(param_1 + 0x69d0 + (ulonglong)uVar2 * 0x10);
        puVar7 = (undefined8 *)(param_3 + 0x503c + (ulonglong)uVar2 * 0x10);
        while (uVar3 != 0) {
          *puVar7 = *puVar6;
          uVar10 = uVar10 - 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          uVar3 = uVar10;
        }
        uVar12 = (ulonglong)((int)uVar12 + 2);
      } while (*(short *)(lVar1 + uVar12 * 2) != -1);
    }
    if (*(char *)(param_3 + 0xacf8) != '\0') {
      if (*(longlong *)(param_1 + 0xc488) != 0) {
        FUN_1801012e0(*(longlong *)(param_1 + 0xc488) + 0xc);
      }
      if (*(longlong *)(param_3 + 0x4fa8) != 0) {
        FUN_1801d7c40();
      }
      *(undefined8 *)(param_3 + 0x4fa8) = *(undefined8 *)(param_1 + 0xc488);
    }
    lVar1 = param_3 + 0x52c4;
    if (*(short *)(param_3 + 0x52c4) != -1) {
      uVar10 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + (ulonglong)uVar10 * 2);
        uVar4 = (uint)*(ushort *)(lVar1 + (ulonglong)(uVar10 + 1) * 2) - (uint)uVar2;
        puVar6 = (undefined8 *)(param_1 + 0x6a10 + (ulonglong)uVar2 * 4);
        puVar7 = (undefined8 *)(param_3 + 0x513c + (ulonglong)uVar2 * 4);
        for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        if ((uVar4 & 1) != 0) {
          *(undefined4 *)puVar7 = *(undefined4 *)puVar6;
        }
        uVar10 = uVar10 + 2;
      } while (*(short *)(lVar1 + (ulonglong)uVar10 * 2) != -1);
    }
    lVar1 = param_3 + 0x52e8;
    if (*(short *)(param_3 + 0x52e8) != -1) {
      uVar12 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + uVar12 * 2);
        uVar3 = (uint)*(ushort *)(lVar1 + (ulonglong)((int)uVar12 + 1) * 2) - (uint)uVar2 &
                0x3fffffff;
        uVar10 = uVar3 << 1;
        puVar6 = (undefined8 *)(param_1 + 0x6a50 + (ulonglong)uVar2 * 0x10);
        puVar7 = (undefined8 *)(param_3 + 0x517c + (ulonglong)uVar2 * 0x10);
        while (uVar3 != 0) {
          *puVar7 = *puVar6;
          uVar10 = uVar10 - 1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          uVar3 = uVar10;
        }
        uVar12 = (ulonglong)((int)uVar12 + 2);
      } while (*(short *)(lVar1 + uVar12 * 2) != -1);
    }
    uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar9,param_3,*(undefined8 *)(param_3 + 8));
  }
  if (bVar5) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar8;
}

