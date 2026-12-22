/*
 * FUN_18004e8d4 at 18004e8d4
 * undefined __fastcall FUN_18004e8d4(longlong param_1, undefined4 param_2, uint * param_3, undefined8 param_4, int param_5, undefined1 param_6)
 * Address ranges: 18004e8d4-18004ed1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e8d4(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,int param_5,
                  undefined1 param_6)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  bool bVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  HANDLE hEvent;
  int *piVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint **local_88;
  int iStack_80;
  undefined4 uStack_7c;
  uint *local_78;
  undefined8 local_70;
  int local_68;
  int local_64;
  longlong local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  lVar11 = *(longlong *)(param_1 + 0xf6e0);
  local_68 = param_3[2] << 4;
  bVar7 = false;
  local_64 = 0;
  local_78 = param_3;
  local_70 = param_4;
  FUN_1800f8b10((int *)(lVar11 + 0x12c0));
  if (*(char *)(lVar11 + 0x1500) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar8 = FUN_18004d6ec((longlong *)(param_1 + 0xf7b8),param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar8;
    }
    local_78 = *(uint **)(param_1 + 0x100f8);
    if ((local_78 != (uint *)0x0) && (uVar8 = 0, param_3[2] != 0)) {
      do {
        lVar11 = uVar8 + 0x214;
        uVar13 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar13;
        local_64 = (uint)*(byte *)((longlong)param_3 +
                                  (ulonglong)*(byte *)(lVar11 + (longlong)param_3) * 8 + 0x16) *
                   param_5 + local_64 + 0x10;
      } while (uVar13 < param_3[2]);
    }
    bVar7 = true;
  }
  puVar4 = local_78;
  _iStack_80 = CONCAT44(uStack_7c,param_5);
  uVar3 = _iStack_80;
  uVar13 = local_64 + local_68 + 0x10;
  local_88 = &local_78;
  if ((bVar7) && (uVar13 < 0x3f00)) {
    lVar11 = *(longlong *)(param_1 + 0xf6e0);
    piVar10 = (int *)(lVar11 + 0x12c0);
    if (*(char *)(lVar11 + 0x1500) != '\0') {
      uVar12 = local_64 + local_68 + 0x17;
      if (uVar13 == 0) {
        uVar14 = 0x20;
      }
      else {
        uVar14 = (uVar12 & 0xfffffff8) + (-(uint)(uVar13 != 0) & 8) + 0x20;
      }
      puVar9 = (undefined8 *)FUN_1800f8b30((longlong)piVar10,uVar14);
      if (puVar9 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar11 + 0x1300) = *(int *)(lVar11 + 0x1300) + 1;
        UNLOCK();
        puVar9[1] = (ulonglong)uVar14;
        uVar8 = (ulonglong)(uVar13 != 0);
        lVar1 = uVar8 * 8;
        puVar9[uVar8 + 2] = param_1;
        *(undefined4 *)(puVar9 + uVar8 + 3) = param_2;
        *(uint **)(lVar1 + 0x1c + (longlong)puVar9) = puVar4;
        *(int *)(lVar1 + 0x24 + (longlong)puVar9) = param_5;
        *(undefined1 *)(puVar9 + uVar8 + 5) = param_6;
        puVar15 = (undefined8 *)((lVar1 + 0x10U | 0x23) + (longlong)puVar9 & 0xfffffffffffffff8);
        if (uVar13 != 0) {
          puVar9[2] = puVar15;
          FUN_18004ed20((longlong *)&local_88,(longlong)puVar15);
          puVar15 = (undefined8 *)(((ulonglong)uVar12 & 0xfffffff8) + (longlong)puVar15);
        }
        *puVar15 = 0;
        *puVar9 = FUN_18004edec;
        *(undefined8 **)(lVar11 + 0x1390 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28) = puVar15;
        if (*(char *)(lVar11 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar10);
          hEvent = *(HANDLE *)(lVar11 + 0x1380);
LAB_18004eafc:
          SetEvent(hEvent);
          return;
        }
        goto LAB_18004ecfd;
      }
      FUN_1800f8c60(piVar10);
      Sleep(100);
      FUN_1800f8b10(piVar10);
    }
    plVar2 = *(longlong **)(lVar11 + 0x14e0);
    uVar8 = (ulonglong)(uVar13 != 0);
    plVar2[uVar8] = param_1;
    *(undefined4 *)(plVar2 + uVar8 + 1) = param_2;
    *(uint **)((longlong)plVar2 + uVar8 * 8 + 0xc) = puVar4;
    *(int *)((longlong)plVar2 + uVar8 * 8 + 0x14) = param_5;
    *(undefined1 *)(plVar2 + uVar8 + 3) = param_6;
    local_88 = &local_78;
    _iStack_80 = uVar3;
    if (uVar13 != 0) {
      lVar11 = uVar8 * 8 + 0x1c + (longlong)plVar2;
      *plVar2 = lVar11;
      FUN_18004ed20((longlong *)&local_88,lVar11);
    }
    FUN_18004edec(plVar2);
  }
  else {
    local_50 = 0;
    local_60 = 0;
    uStack_58 = 0;
    if ((bVar7) &&
       (bVar7 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar13,
                              &local_60), bVar7)) {
      FUN_18004ed20((longlong *)&local_88,local_60);
    }
    uVar6 = local_50;
    uVar5 = uStack_58;
    lVar1 = local_60;
    uVar3 = local_70;
    puVar4 = local_78;
    lVar11 = *(longlong *)(param_1 + 0xf6e0);
    piVar10 = (int *)(lVar11 + 0x12c0);
    if (*(char *)(lVar11 + 0x1500) != '\0') {
      puVar9 = (undefined8 *)FUN_1800f8b30((longlong)piVar10,0x38);
      if (puVar9 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar11 + 0x1300) = *(int *)(lVar11 + 0x1300) + 1;
        UNLOCK();
        puVar15 = (undefined8 *)((longlong)puVar9 + 0x4fU & 0xfffffffffffffff8);
        puVar9[1] = 0x38;
        puVar9[2] = param_1;
        *(undefined4 *)(puVar9 + 3) = param_2;
        *(uint **)((longlong)puVar9 + 0x1c) = puVar4;
        *(undefined8 *)((longlong)puVar9 + 0x24) = uVar3;
        *(int *)((longlong)puVar9 + 0x2c) = param_5;
        *(undefined1 *)(puVar9 + 6) = param_6;
        *(longlong *)((longlong)puVar9 + 0x34) = lVar1;
        *(undefined8 *)((longlong)puVar9 + 0x3c) = uVar5;
        *(undefined4 *)((longlong)puVar9 + 0x44) = uVar6;
        *puVar15 = 0;
        *puVar9 = FUN_18004ee18;
        *(undefined8 **)(lVar11 + 0x1390 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28) = puVar15;
        if (*(char *)(lVar11 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar10);
          hEvent = *(HANDLE *)(lVar11 + 0x1380);
          goto LAB_18004eafc;
        }
        goto LAB_18004ecfd;
      }
      FUN_1800f8c60(piVar10);
      Sleep(100);
      FUN_1800f8b10(piVar10);
    }
    plVar2 = *(longlong **)(lVar11 + 0x14e0);
    *plVar2 = param_1;
    *(undefined4 *)(plVar2 + 1) = param_2;
    *(uint **)((longlong)plVar2 + 0xc) = puVar4;
    *(undefined8 *)((longlong)plVar2 + 0x14) = uVar3;
    *(int *)((longlong)plVar2 + 0x1c) = param_5;
    *(undefined1 *)(plVar2 + 4) = param_6;
    *(longlong *)((longlong)plVar2 + 0x24) = lVar1;
    *(undefined8 *)((longlong)plVar2 + 0x2c) = uVar5;
    *(undefined4 *)((longlong)plVar2 + 0x34) = uVar6;
    FUN_18004ee18(plVar2);
  }
LAB_18004ecfd:
  FUN_1800f8c60(piVar10);
  return;
}

