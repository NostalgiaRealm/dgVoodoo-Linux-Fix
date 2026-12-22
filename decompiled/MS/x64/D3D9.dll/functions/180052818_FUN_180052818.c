/*
 * FUN_180052818 at 180052818
 * undefined __fastcall FUN_180052818(longlong param_1, undefined4 param_2, uint * param_3, undefined8 param_4, undefined8 param_5, int param_6)
 * Address ranges: 180052818-180052c71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180052818(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  undefined8 param_5,int param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  uint *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  HANDLE hEvent;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  uint **local_88;
  int iStack_80;
  undefined4 uStack_7c;
  uint *local_78;
  undefined8 local_70;
  int local_68;
  int local_64;
  longlong local_60;
  longlong lStack_58;
  undefined4 local_50;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  bVar8 = false;
  local_70 = param_5;
  local_68 = param_3[2] << 4;
  local_64 = 0;
  local_78 = param_3;
  FUN_1800f8b10((int *)(lVar2 + 0x12c0));
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar9 = FUN_18004d6ec((longlong *)(param_1 + 0xf7b8),param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar9;
    }
    local_78 = *(uint **)(param_1 + 0x100f8);
    if ((local_78 != (uint *)0x0) && (uVar9 = 0, param_3[2] != 0)) {
      do {
        lVar2 = uVar9 + 0x214;
        uVar14 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar14;
        local_64 = (uint)*(byte *)((longlong)param_3 +
                                  (ulonglong)*(byte *)(lVar2 + (longlong)param_3) * 8 + 0x16) *
                   param_6 + local_64 + 0x10;
      } while (uVar14 < param_3[2]);
    }
    bVar8 = true;
  }
  puVar5 = local_78;
  _iStack_80 = CONCAT44(uStack_7c,param_6);
  uVar4 = _iStack_80;
  uVar14 = local_64 + local_68 + 0x10;
  local_88 = &local_78;
  if ((bVar8) && (uVar14 < 0x3f00)) {
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    piVar12 = (int *)(lVar2 + 0x12c0);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      uVar13 = local_64 + local_68 + 0x17;
      if (uVar14 == 0) {
        uVar15 = 0x20;
      }
      else {
        uVar15 = (uVar13 & 0xfffffff8) + (-(uint)(uVar14 != 0) & 8) + 0x20;
      }
      puVar10 = (undefined8 *)FUN_1800f8b30((longlong)piVar12,uVar15);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = (ulonglong)uVar15;
        uVar9 = (ulonglong)(uVar14 != 0);
        lVar1 = uVar9 * 8;
        puVar10[uVar9 + 2] = param_1;
        *(undefined4 *)(puVar10 + uVar9 + 3) = param_2;
        *(uint **)(lVar1 + 0x1c + (longlong)puVar10) = puVar5;
        *(undefined8 *)(lVar1 + 0x24 + (longlong)puVar10) = param_4;
        *(int *)(lVar1 + 0x2c + (longlong)puVar10) = param_6;
        puVar16 = (undefined8 *)((lVar1 + 0x10U | 0x27) + (longlong)puVar10 & 0xfffffffffffffff8);
        if (uVar14 != 0) {
          puVar10[2] = puVar16;
          FUN_18004ed20((longlong *)&local_88,(longlong)puVar16);
          puVar16 = (undefined8 *)(((ulonglong)uVar13 & 0xfffffff8) + (longlong)puVar16);
        }
        *puVar16 = 0;
        *puVar10 = FUN_180052c74;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar16;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar12);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
LAB_180052a48:
          SetEvent(hEvent);
          return;
        }
        goto LAB_180052c50;
      }
      FUN_1800f8c60(piVar12);
      Sleep(100);
      FUN_1800f8b10(piVar12);
    }
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    uVar9 = (ulonglong)(uVar14 != 0);
    uVar11 = uVar9 * 8;
    plVar3[uVar9] = param_1;
    *(undefined4 *)(plVar3 + uVar9 + 1) = param_2;
    *(uint **)(uVar11 + 0xc + (longlong)plVar3) = puVar5;
    *(undefined8 *)(uVar11 + 0x14 + (longlong)plVar3) = param_4;
    *(int *)(uVar11 + 0x1c + (longlong)plVar3) = param_6;
    local_88 = &local_78;
    _iStack_80 = uVar4;
    if (uVar14 != 0) {
      lVar2 = (uVar11 | 0x20) + (longlong)plVar3;
      *plVar3 = lVar2;
      FUN_18004ed20((longlong *)&local_88,lVar2);
    }
    FUN_180052c74(plVar3);
  }
  else {
    local_50 = 0;
    local_60 = 0;
    lStack_58 = 0;
    if ((bVar8) &&
       (bVar8 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar14,
                              &local_60), bVar8)) {
      FUN_18004ed20((longlong *)&local_88,local_60);
    }
    uVar7 = local_50;
    lVar6 = lStack_58;
    lVar1 = local_60;
    uVar4 = local_70;
    puVar5 = local_78;
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    piVar12 = (int *)(lVar2 + 0x12c0);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      puVar10 = (undefined8 *)FUN_1800f8b30((longlong)piVar12,0x40);
      if (puVar10 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar10[1] = 0x40;
        puVar16 = (undefined8 *)((longlong)puVar10 + 0x53U & 0xfffffffffffffff8);
        puVar10[2] = param_1;
        *(undefined4 *)(puVar10 + 3) = param_2;
        *(uint **)((longlong)puVar10 + 0x1c) = puVar5;
        *(undefined8 *)((longlong)puVar10 + 0x24) = param_4;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = uVar4;
        *(int *)((longlong)puVar10 + 0x34) = param_6;
        puVar10[7] = lVar1;
        puVar10[8] = lVar6;
        *(undefined4 *)(puVar10 + 9) = uVar7;
        *puVar16 = 0;
        *puVar10 = FUN_180052cb0;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar16;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar12);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
          goto LAB_180052a48;
        }
        goto LAB_180052c50;
      }
      FUN_1800f8c60(piVar12);
      Sleep(100);
      FUN_1800f8b10(piVar12);
    }
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    *(undefined4 *)(plVar3 + 1) = param_2;
    *(uint **)((longlong)plVar3 + 0xc) = puVar5;
    *(undefined8 *)((longlong)plVar3 + 0x14) = param_4;
    *(undefined8 *)((longlong)plVar3 + 0x1c) = uVar4;
    *(int *)((longlong)plVar3 + 0x24) = param_6;
    plVar3[5] = lVar1;
    plVar3[6] = lVar6;
    *(undefined4 *)(plVar3 + 7) = uVar7;
    FUN_180052cb0(plVar3);
  }
LAB_180052c50:
  FUN_1800f8c60(piVar12);
  return;
}

