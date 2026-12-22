/*
 * FUN_180051c60 at 180051c60
 * undefined __fastcall FUN_180051c60(longlong param_1, undefined4 param_2, uint * param_3, undefined8 param_4, undefined8 * param_5, uint param_6, int param_7)
 * Address ranges: 180051c60-180052084
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051c60(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  undefined8 *param_5,uint param_6,int param_7)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  HANDLE hEvent;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  uint local_res8;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  FUN_1800f8b10((int *)(lVar2 + 0x12c0));
  if (*(char *)(lVar2 + 0x1500) == '\0') {
    bVar4 = false;
    puVar13 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar6 = FUN_18004d6ec((longlong *)(param_1 + 0xf7b8),param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar6;
    }
    bVar4 = true;
    puVar13 = *(uint **)(param_1 + 0x100f8);
  }
  uVar1 = param_3[3];
  uVar10 = uVar1 * param_7;
  if ((bVar4) && (uVar10 + 4 < 0x3f00)) {
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar2 + 0x12c0);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      if (uVar10 == 0xfffffffc) {
        uVar5 = 0x28;
      }
      else {
        uVar5 = (uVar10 + 0xb & 0xfffffff8) + (-(uint)(uVar10 != 0xfffffffc) & 8) + 0x28;
      }
      puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,uVar5);
      if (puVar7 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar7[1] = (ulonglong)uVar5;
        uVar6 = (ulonglong)(uVar10 != 0xfffffffc);
        puVar7[uVar6 + 2] = param_1;
        *(undefined4 *)(puVar7 + uVar6 + 3) = param_2;
        puVar11 = (undefined8 *)(uVar6 * 8 + 0x3b + (longlong)puVar7 & 0xfffffffffffffff8);
        *(uint **)((longlong)puVar7 + uVar6 * 8 + 0x1c) = puVar13;
        *(undefined8 *)((longlong)puVar7 + uVar6 * 8 + 0x24) = param_4;
        *(uint *)((longlong)puVar7 + uVar6 * 8 + 0x2c) = uVar1;
        *(int *)(puVar7 + uVar6 + 6) = param_7;
        if (uVar10 != 0xfffffffc) {
          puVar7[2] = puVar11;
          FUN_18004d5f4(param_7,param_3[3],param_5,param_6,puVar11,param_3[3]);
          puVar11 = (undefined8 *)(((ulonglong)(uVar10 + 0xb) & 0xfffffff8) + (longlong)puVar11);
        }
        *puVar11 = 0;
        *puVar7 = FUN_180052088;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar11;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
LAB_180051e30:
          SetEvent(hEvent);
          return;
        }
        goto LAB_18005206f;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    puVar7 = *(undefined8 **)(lVar2 + 0x14e0);
    uVar6 = (ulonglong)(uVar10 != 0xfffffffc);
    uVar8 = uVar6 * 8;
    puVar7[uVar6] = param_1;
    *(undefined4 *)(puVar7 + uVar6 + 1) = param_2;
    *(uint **)(uVar8 + 0xc + (longlong)puVar7) = puVar13;
    *(undefined8 *)(uVar8 + 0x14 + (longlong)puVar7) = param_4;
    *(uint *)(uVar8 + 0x1c + (longlong)puVar7) = uVar1;
    *(int *)(puVar7 + uVar6 + 4) = param_7;
    if (uVar10 != 0xfffffffc) {
      puVar11 = (undefined8 *)((uVar8 | 0x24) + (longlong)puVar7);
      *puVar7 = puVar11;
      FUN_18004d5f4(param_7,param_3[3],param_5,param_6,puVar11,param_3[3]);
    }
    FUN_180052088(puVar7);
  }
  else {
    local_res8 = param_6;
    local_58 = 0;
    local_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    if (bVar4) {
      bVar4 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar10,
                            (longlong *)&local_68);
      puVar7 = local_68;
      if (bVar4) {
        FUN_18004d5f4(param_7,param_3[3],param_5,param_6,local_68,param_3[3]);
        local_res8 = param_3[3];
        param_5 = puVar7;
      }
    }
    else {
      puVar7 = (undefined8 *)0x0;
    }
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar2 + 0x12c0);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      puVar11 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,0x40);
      if (puVar11 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar11[1] = 0x40;
        puVar11[2] = param_1;
        *(undefined4 *)(puVar11 + 3) = param_2;
        *(uint **)((longlong)puVar11 + 0x1c) = puVar13;
        *(undefined8 *)((longlong)puVar11 + 0x24) = param_4;
        *(undefined8 **)((longlong)puVar11 + 0x2c) = param_5;
        puVar12 = (undefined8 *)((longlong)puVar11 + 0x57U & 0xfffffffffffffff8);
        *(uint *)((longlong)puVar11 + 0x34) = local_res8;
        *(int *)(puVar11 + 7) = param_7;
        *(undefined8 **)((longlong)puVar11 + 0x3c) = puVar7;
        *(undefined8 *)((longlong)puVar11 + 0x44) = uStack_60;
        *(undefined4 *)((longlong)puVar11 + 0x4c) = local_58;
        *puVar12 = 0;
        *puVar11 = FUN_1800520c0;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar12;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
          goto LAB_180051e30;
        }
        goto LAB_18005206f;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    *(undefined4 *)(plVar3 + 1) = param_2;
    *(uint **)((longlong)plVar3 + 0xc) = puVar13;
    *(undefined8 *)((longlong)plVar3 + 0x14) = param_4;
    *(undefined8 **)((longlong)plVar3 + 0x1c) = param_5;
    *(uint *)((longlong)plVar3 + 0x24) = local_res8;
    *(int *)(plVar3 + 5) = param_7;
    *(undefined8 **)((longlong)plVar3 + 0x2c) = puVar7;
    *(undefined8 *)((longlong)plVar3 + 0x34) = uStack_60;
    *(undefined4 *)((longlong)plVar3 + 0x3c) = local_58;
    FUN_1800520c0(plVar3);
  }
LAB_18005206f:
  FUN_1800f8c60(piVar9);
  return;
}

