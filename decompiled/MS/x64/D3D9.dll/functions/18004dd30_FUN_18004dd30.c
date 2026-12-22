/*
 * FUN_18004dd30 at 18004dd30
 * undefined __fastcall FUN_18004dd30(longlong param_1, undefined4 param_2, uint * param_3, undefined8 * param_4, uint param_5, int param_6, undefined1 param_7)
 * Address ranges: 18004dd30-18004e16a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004dd30(longlong param_1,undefined4 param_2,uint *param_3,undefined8 *param_4,
                  uint param_5,int param_6,undefined1 param_7)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  HANDLE hEvent;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint *local_res18;
  undefined8 *local_68;
  longlong lStack_60;
  undefined4 local_58;
  
  lVar3 = *(longlong *)(param_1 + 0xf6e0);
  FUN_1800f8b10((int *)(lVar3 + 0x12c0));
  if (*(char *)(lVar3 + 0x1500) == '\0') {
    bVar5 = false;
    local_res18 = param_3;
  }
  else {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar6 = FUN_18004d6ec((longlong *)(param_1 + 0xf7b8),param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar6;
    }
    local_res18 = *(uint **)(param_1 + 0x100f8);
    bVar5 = true;
  }
  uVar2 = param_3[3];
  uVar13 = uVar2 * param_6;
  if ((bVar5) && (uVar13 + 4 < 0x3f00)) {
    lVar3 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar3 + 0x12c0);
    if (*(char *)(lVar3 + 0x1500) != '\0') {
      if (uVar13 == 0xfffffffc) {
        uVar10 = 0x20;
      }
      else {
        uVar10 = (uVar13 + 0xb & 0xfffffff8) + (-(uint)(uVar13 != 0xfffffffc) & 8) + 0x20;
      }
      puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,uVar10);
      if (puVar7 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar3 + 0x1300) = *(int *)(lVar3 + 0x1300) + 1;
        UNLOCK();
        puVar7[1] = (ulonglong)uVar10;
        uVar6 = (ulonglong)(uVar13 != 0xfffffffc);
        lVar1 = uVar6 * 8;
        puVar7[uVar6 + 2] = param_1;
        *(undefined4 *)(puVar7 + uVar6 + 3) = param_2;
        *(uint **)(lVar1 + 0x1c + (longlong)puVar7) = local_res18;
        *(uint *)(lVar1 + 0x24 + (longlong)puVar7) = uVar2;
        *(int *)(puVar7 + uVar6 + 5) = param_6;
        *(undefined1 *)(lVar1 + 0x2c + (longlong)puVar7) = param_7;
        puVar11 = (undefined8 *)((lVar1 + 0x10U | 0x27) + (longlong)puVar7 & 0xfffffffffffffff8);
        if (uVar13 != 0xfffffffc) {
          puVar7[2] = puVar11;
          FUN_18004d5f4(param_6,param_3[3],param_4,param_5,puVar11,param_3[3]);
          puVar11 = (undefined8 *)(((ulonglong)(uVar13 + 0xb) & 0xfffffff8) + (longlong)puVar11);
        }
        *puVar11 = 0;
        *puVar7 = FUN_18004e16c;
        *(undefined8 **)(lVar3 + 0x1390 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28) = puVar11;
        if (*(char *)(lVar3 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar3 + 0x1380);
LAB_18004df0e:
          SetEvent(hEvent);
          return;
        }
        goto LAB_18004e155;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    uVar8 = (ulonglong)(uVar13 != 0xfffffffc);
    puVar7 = *(undefined8 **)(lVar3 + 0x14e0);
    uVar6 = uVar8 * 8;
    puVar7[uVar8] = param_1;
    *(undefined4 *)(puVar7 + uVar8 + 1) = param_2;
    *(uint **)(uVar6 + 0xc + (longlong)puVar7) = local_res18;
    *(uint *)(uVar6 + 0x14 + (longlong)puVar7) = uVar2;
    *(int *)(puVar7 + uVar8 + 3) = param_6;
    *(undefined1 *)(uVar6 + 0x1c + (longlong)puVar7) = param_7;
    if (uVar13 != 0xfffffffc) {
      puVar11 = (undefined8 *)((uVar6 | 0x20) + (longlong)puVar7);
      *puVar7 = puVar11;
      FUN_18004d5f4(param_6,param_3[3],param_4,param_5,puVar11,param_3[3]);
    }
    FUN_18004e16c(puVar7);
  }
  else {
    local_58 = 0;
    local_68 = (undefined8 *)0x0;
    lStack_60 = 0;
    if (bVar5) {
      bVar5 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar13,
                            (longlong *)&local_68);
      puVar7 = local_68;
      if (bVar5) {
        FUN_18004d5f4(param_6,param_3[3],param_4,param_5,local_68,param_3[3]);
        param_5 = param_3[3];
        param_4 = puVar7;
      }
    }
    else {
      puVar7 = (undefined8 *)0x0;
    }
    lVar3 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar3 + 0x12c0);
    if (*(char *)(lVar3 + 0x1500) != '\0') {
      puVar11 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,0x40);
      if (puVar11 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar3 + 0x1300) = *(int *)(lVar3 + 0x1300) + 1;
        UNLOCK();
        puVar12 = (undefined8 *)((longlong)puVar11 + 0x53U & 0xfffffffffffffff8);
        puVar11[1] = 0x40;
        puVar11[2] = param_1;
        *(undefined4 *)(puVar11 + 3) = param_2;
        *(uint **)((longlong)puVar11 + 0x1c) = local_res18;
        *(undefined8 **)((longlong)puVar11 + 0x24) = param_4;
        *(uint *)((longlong)puVar11 + 0x2c) = param_5;
        *(int *)(puVar11 + 6) = param_6;
        *(undefined1 *)((longlong)puVar11 + 0x34) = param_7;
        puVar11[7] = puVar7;
        puVar11[8] = lStack_60;
        *(undefined4 *)(puVar11 + 9) = local_58;
        *puVar12 = 0;
        *puVar11 = FUN_18004e1a0;
        *(undefined8 **)(lVar3 + 0x1390 + (ulonglong)*(uint *)(lVar3 + 0x14fc) * 0x28) = puVar12;
        if (*(char *)(lVar3 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar3 + 0x1380);
          goto LAB_18004df0e;
        }
        goto LAB_18004e155;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    plVar4 = *(longlong **)(lVar3 + 0x14e0);
    *plVar4 = param_1;
    *(undefined4 *)(plVar4 + 1) = param_2;
    *(uint **)((longlong)plVar4 + 0xc) = local_res18;
    *(undefined8 **)((longlong)plVar4 + 0x14) = param_4;
    *(uint *)((longlong)plVar4 + 0x1c) = param_5;
    *(int *)(plVar4 + 4) = param_6;
    *(undefined1 *)((longlong)plVar4 + 0x24) = param_7;
    plVar4[5] = (longlong)puVar7;
    plVar4[6] = lStack_60;
    *(undefined4 *)(plVar4 + 7) = local_58;
    FUN_18004e1a0(plVar4);
  }
LAB_18004e155:
  FUN_1800f8c60(piVar9);
  return;
}

