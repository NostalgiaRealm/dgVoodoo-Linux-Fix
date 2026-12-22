/*
 * FUN_180106d50 at 180106d50
 * undefined FUN_180106d50(void)
 * Address ranges: 180106d50-1801072db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180106d50(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong local_80;
  uint local_78;
  int local_70;
  uint local_6c;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong local_50;
  
  lVar14 = param_1 + 0x4000;
  iVar7 = FUN_18011e308();
  if (-1 < iVar7) {
    local_78 = 0;
    lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    lVar13 = lVar15 + 0x8000;
    lVar12 = lVar15 + 0xa000;
    local_80 = *(ulonglong *)(lVar15 + 0xacf0);
    uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_78 = local_78 + 0x40;
      if (0xf < local_78) goto LAB_180106ef4;
      local_80 = *(ulonglong *)(lVar15 + 0xacf0 + (ulonglong)(local_78 >> 6) * 8);
      uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_80 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_80 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar1 = (int)uVar11 + local_78;
    if (iVar1 != -1) {
      local_70 = iVar7;
      local_68 = lVar14;
      lStack_60 = lVar12;
      local_58 = lVar13;
      do {
        uVar9 = local_78;
        FUN_180109410(param_1,iVar1,*(undefined8 *)(lVar15 + 0xab60 + (longlong)iVar1 * 8),
                      *(undefined4 *)(lVar15 + 44000 + (longlong)iVar1 * 4),
                      *(undefined4 *)(lVar15 + 0xac20 + (longlong)iVar1 * 4));
        uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_78 = uVar9;
          lVar14 = local_68;
          lVar13 = local_58;
          lVar12 = lStack_60;
          iVar7 = local_70;
          if (0xf < uVar9) goto LAB_180106ef4;
          local_80 = *(ulonglong *)(lVar15 + 0xacf0 + (ulonglong)(uVar9 >> 6) * 8);
          uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar10 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_80 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_80 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar1 = local_78 + (int)uVar11;
        lVar14 = local_68;
        lVar13 = local_58;
        lVar12 = lStack_60;
        iVar7 = local_70;
      } while (iVar1 != -1);
    }
LAB_180106ef4:
    if (*(char *)(lVar12 + 0xcfa) != '\0') {
      FUN_180109668(param_1,*(undefined8 *)(lVar13 + 0x2b58));
    }
    puVar6 = __hybrid_os_arm64x_dispatch_icall;
    local_80 = *(ulonglong *)(lVar13 + 0x2cd8);
    local_78 = 0;
    uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while (local_68 = lVar14, local_58 = lVar13, lStack_60 = lVar12, (1 - (uVar9 >> 6) & 0xff) == 0)
    {
      local_78 = local_78 + 0x40;
      if (0xf < local_78) goto LAB_180107290;
      local_80 = *(ulonglong *)(lVar15 + 0xacd8 + (ulonglong)(local_78 >> 6) * 8);
      uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_80 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_80 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    uVar9 = local_78 + (int)uVar11;
    if (uVar9 != 0xffffffff) {
      local_70 = iVar7;
      local_6c = local_78;
      lVar2 = param_1 + 0x1338;
      lVar14 = lVar15 + 0x5310;
      local_50 = param_1 + 0xcc0;
      do {
        lVar13 = *(longlong *)(lVar14 + (longlong)(int)uVar9 * 8);
        iVar7 = 0;
        local_6c = local_78;
        if (lVar13 == 0) {
          uVar8 = (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_01)(uVar8,uVar9,0,0,0,0,0,0);
        }
        else if (lVar13 != *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8)) {
          iVar1 = *(int *)(lVar13 + 0x20);
          if (iVar1 == 3) {
LAB_180107000:
            uVar8 = (*(code *)puVar6)(0x18021e000);
            (*extraout_x11)(uVar8,uVar9,0,*(undefined8 *)(lVar13 + 0x58),0,0,0,0);
            iVar7 = *(int *)(lVar13 + 0x74);
          }
          else if (iVar1 == 4) {
            uVar8 = (*(code *)puVar6)(0x18021e000);
            (*extraout_x11_00)(uVar8,uVar9,0,*(undefined8 *)(lVar13 + 0xe0),0,0,0,0);
            iVar7 = *(int *)(lVar13 + 0xf8);
          }
          else if (iVar1 == 5) goto LAB_180107000;
        }
        lVar13 = *(longlong *)(lVar14 + (longlong)(int)uVar9 * 8);
        lVar12 = *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8);
        if (lVar13 != lVar12) {
          uVar10 = 1 << (ulonglong)(uVar9 & 0x1f);
          if (lVar13 != 0) {
            (*(code *)puVar6)(0x18021e000);
            (*extraout_x11_02)();
            lVar13 = *(longlong *)(lVar14 + (longlong)(int)uVar9 * 8);
            *(uint *)(lVar13 + 0x38) = *(uint *)(lVar13 + 0x38) | uVar10;
          }
          lVar13 = *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8);
          if (lVar13 != 0) {
            *(uint *)(lVar13 + 0x38) = *(uint *)(lVar13 + 0x38) & (uVar10 ^ 0xffffffff);
            (*(code *)puVar6)(0x18021e000);
            (*extraout_x11_03)();
          }
          lVar12 = *(longlong *)(lVar14 + (longlong)(int)uVar9 * 8);
          *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8) = lVar12;
        }
        *(uint *)(param_1 + 0xd14) =
             (uint)((lVar12 != 0) != (bool)*(char *)(local_50 + (int)uVar9)) <<
             (ulonglong)(uVar9 & 0x1f) | *(uint *)(param_1 + 0xd14);
        *(bool *)(local_50 + (int)uVar9) = lVar12 != 0;
        if ((*(longlong *)(lVar2 + (longlong)(int)uVar9 * 8) == 0) ||
           (bVar5 = true, 1 < iVar7 - 0x28U)) {
          bVar5 = false;
        }
        uVar4 = 1 << (ulonglong)(uVar9 & 0x1f);
        uVar3 = *(uint *)(param_1 + 0x67f8);
        uVar10 = *(uint *)(local_68 + 0x27f4) & (uVar4 ^ 0xffffffff);
        if (bVar5) {
          uVar10 = *(uint *)(local_68 + 0x27f4) | uVar4;
        }
        *(uint *)(local_68 + 0x27f4) = uVar10;
        uVar10 = uVar3 & (uVar4 ^ 0xffffffff);
        if (bVar5) {
          uVar10 = uVar4 | uVar3;
        }
        *(uint *)(param_1 + 0x67f8) = uVar10;
        lVar13 = *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8);
        if ((lVar13 == 0) || (*(char *)(lVar13 + 0x3e) == '\0')) {
          iVar7 = 0;
        }
        else {
          iVar7 = 1;
        }
        *(uint *)(param_1 + 0xd18) =
             iVar7 << (ulonglong)(uVar9 & 0x1f) | *(uint *)(param_1 + 0xd18) & (uVar4 ^ 0xffffffff);
        uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar9 = (uint)uVar11;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          local_6c = local_6c + 0x40;
          local_78 = local_6c;
          iVar7 = local_70;
          if (0xf < local_6c) goto LAB_180107290;
          local_80 = *(ulonglong *)(lVar15 + 0xacd8 + (ulonglong)(local_6c >> 6) * 8);
          uVar11 = (local_80 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_80 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar9 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_80 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_80 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        uVar9 = local_78 + (int)uVar11;
        local_6c = local_78;
        iVar7 = local_70;
      } while (uVar9 != 0xffffffff);
    }
LAB_180107290:
    if ((*(char *)(lStack_60 + 0xcfb) != '\0') &&
       (*(int *)(local_58 + 0x2c60) != *(int *)(local_68 + 0x27f0))) {
      *(int *)(local_68 + 0x27f0) = *(int *)(local_58 + 0x2c60);
      *(undefined4 *)(param_1 + 0x67f8) = 0xffff;
      *(undefined4 *)(local_68 + 0x2804) = 0x1f;
    }
  }
  return iVar7;
}

