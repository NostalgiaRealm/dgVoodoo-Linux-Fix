/*
 * FUN_1800048e8 at 1800048e8
 * undefined FUN_1800048e8(void)
 * Address ranges: 1800048e8-180004ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800048e8(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  ulonglong local_60;
  uint local_58;
  
  iVar7 = FUN_180015098();
  if (-1 < iVar7) {
    local_58 = 0;
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    local_60 = *(ulonglong *)(lVar14 + 0xacf0);
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (0xf < local_58) goto LAB_180004a78;
      local_60 = *(ulonglong *)(lVar14 + 0xacf0 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar15 = (int)uVar11 + local_58;
    if (iVar15 != -1) {
      do {
        uVar9 = local_58;
        FUN_1800067e0(param_1,iVar15,*(undefined8 *)(lVar14 + 0xab60 + (longlong)iVar15 * 8),
                      *(undefined4 *)(lVar14 + 44000 + (longlong)iVar15 * 4),
                      *(undefined4 *)(lVar14 + 0xac20 + (longlong)iVar15 * 4));
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_58 = uVar9;
          if (0xf < uVar9) goto LAB_180004a78;
          local_60 = *(ulonglong *)(lVar14 + 0xacf0 + (ulonglong)(uVar9 >> 6) * 8);
          uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar10 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar15 = local_58 + (int)uVar11;
      } while (iVar15 != -1);
    }
LAB_180004a78:
    if (*(char *)(lVar14 + 0xacfa) != '\0') {
      FUN_1800069d8(param_1,*(undefined8 *)(lVar14 + 0xab58));
    }
    local_58 = 0;
    local_60 = *(ulonglong *)(lVar14 + 0xacd8);
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (0xf < local_58) goto LAB_180004d8c;
      local_60 = *(ulonglong *)(lVar14 + 0xacd8 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    uVar9 = local_58 + (int)uVar11;
    if (uVar9 != 0xffffffff) {
      lVar1 = param_1 + 0x1338;
      lVar2 = lVar14 + 0x5310;
      do {
        uVar10 = local_58;
        lVar13 = *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8);
        iVar15 = 0;
        if (lVar13 == 0) {
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                    (*(longlong **)(param_1 + 0x28),uVar9,0,0,0,0,0,0);
        }
        else if (lVar13 != *(longlong *)(lVar1 + (longlong)(int)uVar9 * 8)) {
          iVar3 = *(int *)(lVar13 + 0x20);
          if (iVar3 == 3) {
LAB_180004b68:
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                      (*(longlong **)(param_1 + 0x28),uVar9,0,*(undefined8 *)(lVar13 + 0x58),0,0,0,0
                      );
            iVar15 = *(int *)(lVar13 + 0x74);
          }
          else if (iVar3 == 4) {
            (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                      (*(longlong **)(param_1 + 0x28),uVar9,0,*(undefined8 *)(lVar13 + 0xe0),0,0,0,0
                      );
            iVar15 = *(int *)(lVar13 + 0xf8);
          }
          else if (iVar3 == 5) goto LAB_180004b68;
        }
        plVar8 = *(longlong **)(lVar2 + (longlong)(int)uVar9 * 8);
        plVar12 = *(longlong **)(lVar1 + (longlong)(int)uVar9 * 8);
        if (plVar8 != plVar12) {
          uVar4 = 1 << (ulonglong)(uVar9 & 0x1f);
          if (plVar8 != (longlong *)0x0) {
            (**(code **)(*plVar8 + 8))();
            lVar13 = *(longlong *)(lVar2 + (longlong)(int)uVar9 * 8);
            *(uint *)(lVar13 + 0x38) = *(uint *)(lVar13 + 0x38) | uVar4;
          }
          lVar13 = *(longlong *)(lVar1 + (longlong)(int)uVar9 * 8);
          if (lVar13 != 0) {
            *(uint *)(lVar13 + 0x38) = *(uint *)(lVar13 + 0x38) & (uVar4 ^ 0xffffffff);
            (**(code **)(**(longlong **)(lVar1 + (longlong)(int)uVar9 * 8) + 0x10))();
          }
          plVar12 = *(longlong **)(lVar2 + (longlong)(int)uVar9 * 8);
          *(longlong **)(lVar1 + (longlong)(int)uVar9 * 8) = plVar12;
        }
        *(uint *)(param_1 + 0xd14) =
             (uint)((plVar12 != (longlong *)0x0) !=
                   (bool)*(char *)(param_1 + 0xcc0 + (longlong)(int)uVar9)) <<
             (ulonglong)(uVar9 & 0x1f) | *(uint *)(param_1 + 0xd14);
        *(bool *)(param_1 + 0xcc0 + (longlong)(int)uVar9) = plVar12 != (longlong *)0x0;
        if ((*(longlong *)(lVar1 + (longlong)(int)uVar9 * 8) == 0) ||
           (bVar6 = true, 1 < iVar15 - 0x28U)) {
          bVar6 = false;
        }
        uVar5 = 1 << (ulonglong)(uVar9 & 0x1f);
        uVar4 = *(uint *)(param_1 + 0x67f4) & (uVar5 ^ 0xffffffff);
        if (bVar6) {
          uVar4 = *(uint *)(param_1 + 0x67f4) | uVar5;
        }
        *(uint *)(param_1 + 0x67f4) = uVar4;
        uVar4 = *(uint *)(param_1 + 0x67f8) & (uVar5 ^ 0xffffffff);
        if (bVar6) {
          uVar4 = uVar5 | *(uint *)(param_1 + 0x67f8);
        }
        *(uint *)(param_1 + 0x67f8) = uVar4;
        lVar13 = *(longlong *)(lVar1 + (longlong)(int)uVar9 * 8);
        if ((lVar13 == 0) || (*(char *)(lVar13 + 0x3e) == '\0')) {
          iVar15 = 0;
        }
        else {
          iVar15 = 1;
        }
        *(uint *)(param_1 + 0xd18) =
             iVar15 << (ulonglong)(uVar9 & 0x1f) | *(uint *)(param_1 + 0xd18) & (uVar5 ^ 0xffffffff)
        ;
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar9 = (uint)uVar11;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          uVar10 = uVar10 + 0x40;
          local_58 = uVar10;
          if (0xf < uVar10) goto LAB_180004d8c;
          local_60 = *(ulonglong *)(lVar14 + 0xacd8 + (ulonglong)(uVar10 >> 6) * 8);
          uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar9 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        uVar9 = local_58 + (int)uVar11;
      } while (uVar9 != 0xffffffff);
    }
LAB_180004d8c:
    if ((*(char *)(lVar14 + 0xacfb) != '\0') &&
       (*(int *)(lVar14 + 0xac60) != *(int *)(param_1 + 0x67f0))) {
      *(int *)(param_1 + 0x67f0) = *(int *)(lVar14 + 0xac60);
      *(undefined4 *)(param_1 + 0x67f8) = 0xffff;
      *(undefined4 *)(param_1 + 0x6804) = 0x1f;
    }
  }
  return iVar7;
}

