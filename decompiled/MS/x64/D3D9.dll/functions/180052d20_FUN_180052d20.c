/*
 * FUN_180052d20 at 180052d20
 * undefined __fastcall FUN_180052d20(longlong param_1, undefined4 param_2, uint * param_3, undefined8 param_4, uint * param_5, uint param_6, uint * param_7, uint param_8, uint param_9, uint param_10)
 * Address ranges: 180052d20-180053292
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180052d20(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  uint *param_5,uint param_6,uint *param_7,uint param_8,uint param_9,uint param_10)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint *puVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  HANDLE hEvent;
  int *piVar12;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint **local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint **local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint *local_88;
  uint *local_80;
  uint *local_78;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64 [11];
  
  puVar3 = param_7;
  lVar1 = *(longlong *)(param_1 + 0xf6e0);
  bVar8 = false;
  plVar11 = (longlong *)(lVar1 + 0x12c0);
  local_80 = param_5;
  local_70 = param_3[2] << 4;
  local_68 = param_9;
  local_78 = param_7;
  local_6c = 0;
  local_64[0] = 0;
  local_64[1] = 0;
  local_88 = param_3;
  FUN_1800f8b10((int *)plVar11);
  uVar18 = param_6;
  if (*(char *)(lVar1 + 0x1500) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      plVar11 = (longlong *)(param_1 + 0xf7b8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar9 = FUN_18004d6ec(plVar11,param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar9;
    }
    local_88 = *(uint **)(param_1 + 0x100f8);
    uVar18 = param_6;
    if (local_88 != (uint *)0x0) {
      uVar15 = param_10 & 0xff;
      param_6 = 0;
      uVar17 = param_8;
      FUN_18004af20(plVar11,puVar3,param_8,(char)param_10,local_64,&param_6);
      uVar18 = (param_6 - local_64[0]) + 1;
      for (uVar9 = 0; (uint)uVar9 < param_3[2]; uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        local_6c = *(byte *)((longlong)param_3 +
                            (ulonglong)*(byte *)(uVar9 + 0x214 + (longlong)param_3) * 8 + 0x16) *
                   uVar18 + local_6c + 0x10;
      }
      local_64[1] = (uVar15 * 2 + 2) * uVar17;
    }
    bVar8 = true;
  }
  iVar16 = local_64[1] + local_6c + local_70;
  uVar4 = (char)param_10;
  uVar17 = iVar16 + 0x28;
  local_98 = CONCAT44(param_8,uVar18);
  lVar1 = local_98;
  uStack_90 = CONCAT71(uStack_90._1_7_,(char)param_10);
  uVar6 = uStack_90;
  local_a8 = &local_88;
  lStack_a0 = param_1;
  if ((bVar8) && (uVar17 < 0x3f00)) {
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    param_7 = local_88;
    piVar12 = (int *)(lVar2 + 0x12c0);
    local_b8 = local_98;
    uStack_b0 = uStack_90;
    param_6 = CONCAT31(param_6._1_3_,*(char *)(lVar2 + 0x1500));
    local_c8 = &local_88;
    lStack_c0 = param_1;
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      uVar15 = iVar16 + 0x2f;
      if (uVar17 == 0) {
        uVar13 = 0x28;
      }
      else {
        uVar13 = (uVar15 & 0xfffffff8) + (-(uint)(uVar17 != 0) & 8) + 0x28;
      }
      puVar10 = (undefined8 *)FUN_1800f8b30((longlong)piVar12,uVar13);
      if (puVar10 == (undefined8 *)0x0) {
        FUN_1800f8c60(piVar12);
        Sleep(100);
        FUN_1800f8b10(piVar12);
      }
      else {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = (ulonglong)uVar13;
        uVar9 = (ulonglong)(uVar17 != 0);
        puVar10[uVar9 + 2] = param_1;
        *(undefined4 *)(puVar10 + uVar9 + 3) = param_2;
        puVar14 = (undefined8 *)(uVar9 * 8 + 0x3f + (longlong)puVar10 & 0xfffffffffffffff8);
        *(uint **)((longlong)puVar10 + uVar9 * 8 + 0x1c) = param_7;
        *(undefined8 *)((longlong)puVar10 + uVar9 * 8 + 0x24) = param_4;
        *(uint *)((longlong)puVar10 + uVar9 * 8 + 0x2c) = uVar18;
        *(uint *)(puVar10 + uVar9 + 6) = param_8;
        *(char *)((longlong)puVar10 + uVar9 * 8 + 0x34) = (char)param_10;
        if (uVar17 != 0) {
          puVar10[2] = puVar14;
          FUN_18004f3e8((longlong *)&local_c8,puVar14);
          puVar14 = (undefined8 *)(((ulonglong)uVar15 & 0xfffffff8) + (longlong)puVar14);
        }
        *puVar14 = 0;
        *puVar10 = FUN_180053294;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar14;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar12);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
LAB_180052ff4:
          SetEvent(hEvent);
          return;
        }
        if ((char)param_6 != '\0') goto LAB_180053269;
      }
    }
    uVar9 = (ulonglong)(uVar17 != 0);
    plVar11 = *(longlong **)(lVar2 + 0x14e0);
    plVar11[uVar9] = param_1;
    *(undefined4 *)(plVar11 + uVar9 + 1) = param_2;
    *(uint **)((longlong)plVar11 + uVar9 * 8 + 0xc) = param_7;
    *(undefined8 *)((longlong)plVar11 + uVar9 * 8 + 0x14) = param_4;
    *(uint *)((longlong)plVar11 + uVar9 * 8 + 0x1c) = uVar18;
    *(uint *)(plVar11 + uVar9 + 4) = param_8;
    *(char *)((longlong)plVar11 + uVar9 * 8 + 0x24) = (char)param_10;
    local_a8 = &local_88;
    lStack_a0 = param_1;
    local_98 = lVar1;
    uStack_90 = uVar6;
    if (uVar17 != 0) {
      *plVar11 = (longlong)(plVar11 + uVar9 + 5);
      FUN_18004f3e8((longlong *)&local_a8,plVar11 + uVar9 + 5);
    }
    FUN_180053294(plVar11);
  }
  else {
    local_b8 = (ulonglong)local_b8._4_4_ << 0x20;
    local_c8 = (uint **)0x0;
    lStack_c0 = 0;
    if ((bVar8) &&
       (bVar8 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar17,
                              (longlong *)&local_c8), bVar8)) {
      FUN_18004f3e8((longlong *)&local_a8,local_c8);
    }
    puVar7 = local_78;
    puVar3 = local_88;
    lVar2 = lStack_c0;
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    uVar5 = (undefined4)local_b8;
    param_10 = local_68;
    piVar12 = (int *)(lVar1 + 0x12c0);
    param_7 = local_80;
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_1800f8b30((longlong)piVar12,0x50);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar14 = (undefined8 *)((longlong)puVar10 + 0x67U & 0xfffffffffffffff8);
        puVar10[1] = 0x50;
        puVar10[2] = param_1;
        *(undefined4 *)(puVar10 + 3) = param_2;
        *(uint **)((longlong)puVar10 + 0x1c) = puVar3;
        *(undefined8 *)((longlong)puVar10 + 0x24) = param_4;
        *(uint **)((longlong)puVar10 + 0x2c) = param_7;
        *(uint *)((longlong)puVar10 + 0x34) = uVar18;
        puVar10[7] = puVar7;
        *(uint *)(puVar10 + 8) = param_8;
        *(uint *)((longlong)puVar10 + 0x44) = param_10;
        *(undefined1 *)(puVar10 + 9) = uVar4;
        *(uint ***)((longlong)puVar10 + 0x4c) = local_c8;
        *(longlong *)((longlong)puVar10 + 0x54) = lVar2;
        *(undefined4 *)((longlong)puVar10 + 0x5c) = uVar5;
        *puVar14 = 0;
        *puVar10 = FUN_1800532f0;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar14;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar12);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
          goto LAB_180052ff4;
        }
        goto LAB_180053269;
      }
      FUN_1800f8c60(piVar12);
      Sleep(100);
      FUN_1800f8b10(piVar12);
    }
    plVar11 = *(longlong **)(lVar1 + 0x14e0);
    *plVar11 = param_1;
    *(undefined4 *)(plVar11 + 1) = param_2;
    *(uint **)((longlong)plVar11 + 0xc) = puVar3;
    *(undefined8 *)((longlong)plVar11 + 0x14) = param_4;
    *(uint **)((longlong)plVar11 + 0x1c) = param_7;
    *(uint *)((longlong)plVar11 + 0x24) = uVar18;
    plVar11[5] = (longlong)puVar7;
    *(uint *)(plVar11 + 6) = param_8;
    *(uint *)((longlong)plVar11 + 0x34) = param_10;
    *(undefined1 *)(plVar11 + 7) = uVar4;
    *(uint ***)((longlong)plVar11 + 0x3c) = local_c8;
    *(longlong *)((longlong)plVar11 + 0x44) = lVar2;
    *(undefined4 *)((longlong)plVar11 + 0x4c) = uVar5;
    FUN_1800532f0(plVar11);
  }
LAB_180053269:
  FUN_1800f8c60(piVar12);
  return;
}

