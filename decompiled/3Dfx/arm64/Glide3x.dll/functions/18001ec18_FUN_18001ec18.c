/*
 * FUN_18001ec18 at 18001ec18
 * uint * __cdecl FUN_18001ec18(longlong param_1, uint param_2, undefined4 param_3, uint param_4, uint * param_5, uint param_6)
 * Address ranges: 18001ec18-18001f107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_18001ec18(longlong param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5,
                    uint param_6)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  HANDLE hEvent;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint **ppuVar13;
  int iVar14;
  longlong lVar15;
  longlong extraout_x15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 uVar18;
  uint local_b0 [2];
  undefined8 local_a8;
  uint local_a0 [2];
  uint *local_98;
  uint *local_90;
  uint *local_80;
  longlong lStack_78;
  uint **local_70;
  uint *puStack_68;
  code *local_60;
  undefined8 *local_58;
  
  local_b0[0] = param_4;
  local_a0[0] = param_6;
  local_98 = param_5;
  FUN_18001b8c8(param_1 + 0x3668);
  *(uint *)(param_1 + 0x4714) = param_2;
  iVar14 = 0;
  local_a8._0_4_ = param_2 & *(uint *)(param_1 + 0x4710);
  uVar4 = ((uint)local_a8 & 0xaaaaaaaa) >> 1 | ((uint)local_a8 & 0x55555555) << 1;
  uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
  uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  lVar15 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
  uVar4 = (uint)lVar15;
  if ((1 - (uVar4 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_a0 + (longlong)((int)uVar4 >> 3) + -8) =
         *(byte *)((longlong)local_a0 + (longlong)((int)uVar4 >> 3) + -8) &
         ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    while( true ) {
      iVar14 = *(int *)(param_1 + 0x45c8 + lVar15 * 0x18) + iVar14;
      uVar4 = ((uint)local_a8 & 0xaaaaaaaa) >> 1 | ((uint)local_a8 & 0x55555555) << 1;
      uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
      uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      lVar15 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
      uVar4 = (uint)lVar15;
      if ((1 - (uVar4 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_a0 + (longlong)((int)uVar4 >> 3) + -8) =
           *(byte *)((longlong)local_a0 + (longlong)((int)uVar4 >> 3) + -8) &
           ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    }
  }
  local_a8 = CONCAT44(local_a8._4_4_,iVar14 * 4);
  iVar14 = iVar14 * 4 * local_b0[0];
  lVar15 = *(longlong *)(param_1 + 0x3340);
  uVar4 = iVar14 + 4;
  local_90 = (uint *)CONCAT44(local_90._4_4_,uVar4);
  FUN_180036460((uint *)(lVar15 + 0x12c0));
  puVar10 = local_98;
  uVar17 = local_a0[0];
  uVar3 = local_b0[0];
  cVar1 = *(char *)(lVar15 + 0x1500);
  if (0x3eff < uVar4 || cVar1 == '\0') {
    uVar18 = 0;
    local_80 = (uint *)0x0;
    lStack_78 = 0;
    puVar6 = (uint *)0x0;
    local_70 = (uint **)((ulonglong)local_70 & 0xffffffff00000000);
    uVar16 = 0;
    if (cVar1 != '\0') {
      bVar2 = FUN_1800582f8((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3340) + 0x1830),uVar4,
                            (longlong *)&local_80);
      puVar6 = local_80;
      if (bVar2) {
        uVar4 = 0;
        if (local_b0[0] != 0) {
          lVar15 = 0x42a0;
          puVar10 = local_80;
          do {
            uVar3 = FUN_18001dba8(param_1 + lVar15,(longlong)local_98,(undefined8 *)puVar10);
            uVar4 = uVar4 + 1;
            puVar10 = puVar10 + uVar3;
            local_98 = (uint *)((longlong)local_98 + (ulonglong)local_a0[0]);
          } while (uVar4 < local_b0[0]);
        }
        uVar18 = 1;
        puVar10 = puVar6;
        uVar17 = (uint)local_a8;
      }
      uVar16 = local_70._0_4_;
    }
    lVar15 = lStack_78;
    uVar4 = local_b0[0];
    local_a8 = *(longlong *)(param_1 + 0x3340);
    local_60 = FUN_18001f1a8;
    local_90 = (uint *)(local_a8 + 0x12c0);
    if (*(char *)(local_a8 + 0x1500) != '\0') {
      local_58 = (undefined8 *)FUN_180036320((longlong)local_90,0x38);
      if (local_58 != (undefined8 *)0x0) {
        FUN_180063ef0((uint *)(local_a8 + 0x1300));
        local_58[1] = 0x38;
        local_58[2] = param_1;
        *(undefined4 *)(local_58 + 3) = param_3;
        *(uint *)((longlong)local_58 + 0x1c) = uVar4;
        local_58[4] = puVar10;
        *(uint *)(local_58 + 5) = uVar17;
        *(undefined1 *)((longlong)local_58 + 0x2c) = uVar18;
        *(uint *)(local_58 + 6) = param_2;
        *(uint **)((longlong)local_58 + 0x34) = puVar6;
        *(longlong *)((longlong)local_58 + 0x3c) = lVar15;
        puVar5 = (undefined8 *)((longlong)local_58 + 0x4fU & 0xfffffffffffffff8);
        *(undefined4 *)((longlong)local_58 + 0x44) = uVar16;
        *puVar5 = 0;
        *local_58 = local_60;
        *(undefined8 **)(local_a8 + (ulonglong)local_90[0x8f] * 0x28 + 0x1390) = puVar5;
        if (*(char *)((longlong)local_90 + 0x241) != '\0') {
          *local_90 = 0;
          hEvent = *(HANDLE *)(local_a8 + 0x1380);
          goto LAB_18001ee5c;
        }
        goto LAB_18001f0e4;
      }
      *local_90 = 0;
      Sleep(100);
      FUN_180036460(local_90);
    }
    plVar7 = *(longlong **)(local_a8 + 0x14e0);
    *plVar7 = param_1;
    *(undefined4 *)(plVar7 + 1) = param_3;
    *(uint *)((longlong)plVar7 + 0xc) = uVar4;
    plVar7[2] = (longlong)puVar10;
    *(uint *)(plVar7 + 3) = uVar17;
    *(undefined1 *)((longlong)plVar7 + 0x1c) = uVar18;
    *(uint *)(plVar7 + 4) = param_2;
    *(uint **)((longlong)plVar7 + 0x24) = puVar6;
    *(longlong *)((longlong)plVar7 + 0x2c) = lVar15;
    *(undefined4 *)((longlong)plVar7 + 0x34) = uVar16;
    (*local_60)();
LAB_18001f0e4:
    *local_90 = 0;
    return local_90;
  }
  lVar15 = *(longlong *)(param_1 + 0x3340);
  puVar10 = (uint *)(lVar15 + 0x12c0);
  if (*(char *)(lVar15 + 0x1500) != '\0') {
    if (uVar4 == 0) {
      uVar4 = 0x18;
    }
    else {
      uVar4 = (iVar14 + 0xbU & 0xfffffff8) + 0x20;
    }
    puVar5 = (undefined8 *)FUN_180036320((longlong)puVar10,uVar4);
    if (puVar5 != (undefined8 *)0x0) {
      puVar6 = (uint *)FUN_180063ef0((uint *)(lVar15 + 0x1300));
      puVar5[1] = (ulonglong)uVar4;
      lVar12 = 2;
      if ((int)local_90 != 0) {
        lVar12 = 3;
      }
      plVar7 = puVar5 + lVar12;
      *plVar7 = param_1;
      *(undefined4 *)(plVar7 + 1) = param_3;
      *(uint *)((longlong)plVar7 + 0xc) = uVar3;
      *(uint *)(plVar7 + 2) = (uint)local_a8;
      *(uint *)((longlong)plVar7 + 0x14) = param_2;
      puVar8 = (undefined8 *)((longlong)plVar7 + 0x1fU & 0xfffffffffffffff8);
      if ((int)local_90 != 0) {
        puVar5[2] = puVar8;
        uVar4 = 0;
        if (local_b0[0] != 0) {
          lVar12 = 0x42a0;
          puVar11 = puVar8;
          do {
            uVar3 = FUN_18001dba8(param_1 + lVar12,(longlong)local_98,puVar11);
            puVar6 = (uint *)(ulonglong)uVar3;
            uVar4 = uVar4 + 1;
            puVar11 = (undefined8 *)((longlong)puVar11 + (longlong)puVar6 * 4);
            local_98 = (uint *)((longlong)local_98 + (ulonglong)local_a0[0]);
          } while (uVar4 < local_b0[0]);
        }
        puVar8 = (undefined8 *)(((ulonglong)(iVar14 + 0xb) & 0xfffffff8) + (longlong)puVar8);
      }
      *puVar8 = 0;
      *puVar5 = FUN_18001f108;
      *(undefined8 **)(lVar15 + (ulonglong)*(uint *)(lVar15 + 0x14fc) * 0x28 + 0x1390) = puVar8;
      if (*(char *)(lVar15 + 0x1501) != '\0') {
        *puVar10 = 0;
        hEvent = *(HANDLE *)(lVar15 + 0x1380);
LAB_18001ee5c:
        uVar4 = SetEvent(hEvent);
        return (uint *)(ulonglong)uVar4;
      }
      goto LAB_18001ef2c;
    }
    *puVar10 = 0;
    Sleep(100);
    FUN_180036460(puVar10);
  }
  local_80 = local_b0;
  ppuVar13 = &local_98;
  plVar9 = *(longlong **)(lVar15 + 0x14e0);
  puStack_68 = local_a0;
  plVar7 = plVar9 + ((int)local_90 != 0);
  *plVar7 = param_1;
  *(undefined4 *)(plVar7 + 1) = param_3;
  *(uint *)((longlong)plVar7 + 0xc) = uVar3;
  *(uint *)(plVar7 + 2) = (uint)local_a8;
  *(uint *)((longlong)plVar7 + 0x14) = param_2;
  lStack_78 = param_1;
  local_70 = ppuVar13;
  if ((int)local_90 != 0) {
    plVar7 = plVar7 + 3;
    *plVar9 = (longlong)plVar7;
    uVar4 = 0;
    if (local_b0[0] != 0) {
      lVar15 = 0x42a0;
      do {
        uVar3 = FUN_18001dba8(param_1 + lVar15,(longlong)*ppuVar13,plVar7);
        uVar4 = uVar4 + 1;
        plVar7 = (longlong *)((longlong)plVar7 + (ulonglong)uVar3 * 4);
        *ppuVar13 = (uint *)((longlong)*ppuVar13 + (ulonglong)local_a0[0]);
        lVar15 = extraout_x15;
      } while (uVar4 < local_b0[0]);
    }
  }
  puVar6 = (uint *)FUN_18001f108(plVar9);
LAB_18001ef2c:
  *puVar10 = 0;
  return puVar6;
}

