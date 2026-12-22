/*
 * FUN_18004ee78 at 18004ee78
 * undefined __fastcall FUN_18004ee78(longlong param_1, undefined4 param_2, uint * param_3, undefined8 param_4, uint param_5, uint * param_6, uint param_7, uint param_8, uint param_9, undefined1 param_10)
 * Address ranges: 18004ee78-18004f3e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ee78(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,uint param_5
                  ,uint *param_6,uint param_7,uint param_8,uint param_9,undefined1 param_10)

{
  longlong lVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  HANDLE hEvent;
  uint *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint **local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint **local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint *local_88;
  undefined8 local_80;
  uint *local_78;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64 [11];
  
  puVar3 = param_6;
  lVar1 = *(longlong *)(param_1 + 0xf6e0);
  bVar8 = false;
  plVar12 = (longlong *)(lVar1 + 0x12c0);
  local_70 = param_3[2] << 4;
  local_68 = param_8;
  local_78 = param_6;
  local_6c = 0;
  local_64[0] = 0;
  local_64[1] = 0;
  local_88 = param_3;
  local_80 = param_4;
  FUN_1800f8b10((int *)plVar12);
  uVar16 = param_5;
  if (*(char *)(lVar1 + 0x1500) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      plVar12 = (longlong *)(param_1 + 0xf7b8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar9 = FUN_18004d6ec(plVar12,param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar9;
    }
    local_88 = *(uint **)(param_1 + 0x100f8);
    uVar16 = param_5;
    if (local_88 != (uint *)0x0) {
      uVar17 = param_9 & 0xff;
      param_5 = 0;
      uVar19 = param_7;
      FUN_18004af20(plVar12,puVar3,param_7,(char)param_9,local_64,&param_5);
      uVar16 = (param_5 - local_64[0]) + 1;
      for (uVar9 = 0; (uint)uVar9 < param_3[2]; uVar9 = (ulonglong)((uint)uVar9 + 1)) {
        local_6c = *(byte *)((longlong)param_3 +
                            (ulonglong)*(byte *)(uVar9 + 0x214 + (longlong)param_3) * 8 + 0x16) *
                   uVar16 + local_6c + 0x10;
      }
      local_64[1] = (uVar17 * 2 + 2) * uVar19;
    }
    bVar8 = true;
  }
  puVar3 = local_88;
  iVar18 = local_64[1] + local_6c + local_70;
  uVar4 = (char)param_9;
  uVar19 = iVar18 + 0x28;
  local_98 = CONCAT44(param_7,uVar16);
  lVar1 = local_98;
  uStack_90 = CONCAT71(uStack_90._1_7_,(char)param_9);
  uVar7 = uStack_90;
  local_a8 = &local_88;
  lStack_a0 = param_1;
  if ((bVar8) && (uVar19 < 0x3f00)) {
    puVar2 = *(uint **)(param_1 + 0xf6e0);
    puVar13 = puVar2 + 0x4b0;
    local_b8 = local_98;
    uStack_b0 = uStack_90;
    param_5 = CONCAT31(param_5._1_3_,(char)puVar2[0x540]);
    param_6 = puVar2;
    local_c8 = &local_88;
    lStack_c0 = param_1;
    if ((char)puVar2[0x540] != '\0') {
      uVar17 = iVar18 + 0x2f;
      if (uVar19 == 0) {
        uVar14 = 0x28;
      }
      else {
        uVar14 = (uVar17 & 0xfffffff8) + (-(uint)(uVar19 != 0) & 8) + 0x28;
      }
      puVar10 = (undefined8 *)FUN_1800f8b30((longlong)puVar13,uVar14);
      if (puVar10 == (undefined8 *)0x0) {
        FUN_1800f8c60(puVar13);
        Sleep(100);
        FUN_1800f8b10((int *)puVar13);
      }
      else {
        LOCK();
        param_6[0x4c0] = param_6[0x4c0] + 1;
        UNLOCK();
        puVar10[1] = (ulonglong)uVar14;
        uVar9 = (ulonglong)(uVar19 != 0);
        puVar10[uVar9 + 2] = param_1;
        *(undefined4 *)(puVar10 + uVar9 + 3) = param_2;
        puVar15 = (undefined8 *)(uVar9 * 8 + 0x3b + (longlong)puVar10 & 0xfffffffffffffff8);
        *(uint **)((longlong)puVar10 + uVar9 * 8 + 0x1c) = puVar3;
        *(uint *)((longlong)puVar10 + uVar9 * 8 + 0x24) = uVar16;
        *(uint *)(puVar10 + uVar9 + 5) = param_7;
        *(char *)((longlong)puVar10 + uVar9 * 8 + 0x2c) = (char)param_9;
        *(undefined1 *)(puVar10 + uVar9 + 6) = param_10;
        if (uVar19 != 0) {
          puVar10[2] = puVar15;
          FUN_18004f3e8((longlong *)&local_c8,puVar15);
          puVar15 = (undefined8 *)(((ulonglong)uVar17 & 0xfffffff8) + (longlong)puVar15);
        }
        *puVar15 = 0;
        *puVar10 = FUN_18004f500;
        *(undefined8 **)(param_6 + (ulonglong)puVar2[0x53f] * 10 + 0x4e4) = puVar15;
        if (*(char *)((longlong)puVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(puVar13);
          hEvent = *(HANDLE *)(param_6 + 0x4e0);
LAB_18004f141:
          SetEvent(hEvent);
          return;
        }
        if ((char)param_5 != '\0') goto LAB_18004f3be;
      }
    }
    uVar9 = (ulonglong)(uVar19 != 0);
    uVar11 = uVar9 * 8;
    plVar12 = *(longlong **)(param_6 + 0x538);
    plVar12[uVar9] = param_1;
    *(undefined4 *)(plVar12 + uVar9 + 1) = param_2;
    *(uint **)(uVar11 + 0xc + (longlong)plVar12) = puVar3;
    *(uint *)(uVar11 + 0x14 + (longlong)plVar12) = uVar16;
    *(uint *)(plVar12 + uVar9 + 3) = param_7;
    *(char *)(uVar11 + 0x1c + (longlong)plVar12) = (char)param_9;
    *(undefined1 *)(plVar12 + uVar9 + 4) = param_10;
    local_a8 = &local_88;
    lStack_a0 = param_1;
    local_98 = lVar1;
    uStack_90 = uVar7;
    if (uVar19 != 0) {
      puVar10 = (undefined8 *)((uVar11 | 0x24) + (longlong)plVar12);
      *plVar12 = (longlong)puVar10;
      FUN_18004f3e8((longlong *)&local_a8,puVar10);
    }
    FUN_18004f500(plVar12);
  }
  else {
    local_b8 = (ulonglong)local_b8._4_4_ << 0x20;
    local_c8 = (uint **)0x0;
    lStack_c0 = 0;
    if ((bVar8) &&
       (bVar8 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar19,
                              (longlong *)&local_c8), bVar8)) {
      FUN_18004f3e8((longlong *)&local_a8,local_c8);
    }
    puVar3 = local_78;
    uVar7 = local_80;
    lVar5 = lStack_c0;
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    uVar6 = (undefined4)local_b8;
    param_9 = local_68;
    puVar13 = (uint *)(lVar1 + 0x12c0);
    param_6 = local_88;
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_1800f8b30((longlong)puVar13,0x50);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = 0x50;
        puVar10[2] = param_1;
        puVar15 = (undefined8 *)((longlong)puVar10 + 99U & 0xfffffffffffffff8);
        *(undefined4 *)(puVar10 + 3) = param_2;
        *(uint **)((longlong)puVar10 + 0x1c) = param_6;
        *(undefined8 *)((longlong)puVar10 + 0x24) = uVar7;
        *(uint *)((longlong)puVar10 + 0x2c) = uVar16;
        puVar10[6] = puVar3;
        *(uint *)(puVar10 + 7) = param_7;
        *(uint *)((longlong)puVar10 + 0x3c) = param_9;
        *(undefined1 *)(puVar10 + 8) = uVar4;
        *(undefined1 *)((longlong)puVar10 + 0x44) = param_10;
        puVar10[9] = local_c8;
        puVar10[10] = lVar5;
        *(undefined4 *)(puVar10 + 0xb) = uVar6;
        *puVar15 = 0;
        *puVar10 = FUN_18004f54c;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar15;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_1800f8c60(puVar13);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
          goto LAB_18004f141;
        }
        goto LAB_18004f3be;
      }
      FUN_1800f8c60(puVar13);
      Sleep(100);
      FUN_1800f8b10((int *)puVar13);
    }
    plVar12 = *(longlong **)(lVar1 + 0x14e0);
    *plVar12 = param_1;
    *(undefined4 *)(plVar12 + 1) = param_2;
    *(uint **)((longlong)plVar12 + 0xc) = param_6;
    *(undefined8 *)((longlong)plVar12 + 0x14) = uVar7;
    *(uint *)((longlong)plVar12 + 0x1c) = uVar16;
    plVar12[4] = (longlong)puVar3;
    *(uint *)(plVar12 + 5) = param_7;
    *(uint *)((longlong)plVar12 + 0x2c) = param_9;
    *(undefined1 *)(plVar12 + 6) = uVar4;
    *(undefined1 *)((longlong)plVar12 + 0x34) = param_10;
    plVar12[7] = (longlong)local_c8;
    plVar12[8] = lVar5;
    *(undefined4 *)(plVar12 + 9) = uVar6;
    FUN_18004f54c(plVar12);
  }
LAB_18004f3be:
  FUN_1800f8c60(puVar13);
  return;
}

