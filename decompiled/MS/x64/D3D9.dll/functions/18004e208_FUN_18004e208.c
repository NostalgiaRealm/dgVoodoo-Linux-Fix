/*
 * FUN_18004e208 at 18004e208
 * undefined __fastcall FUN_18004e208(longlong param_1, undefined4 param_2, uint * param_3, undefined8 * param_4, uint param_5, uint param_6, uint * param_7, uint param_8, int param_9, char param_10, undefined1 param_11)
 * Address ranges: 18004e208-18004e7f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e208(longlong param_1,undefined4 param_2,uint *param_3,undefined8 *param_4,
                  uint param_5,uint param_6,uint *param_7,uint param_8,int param_9,char param_10,
                  undefined1 param_11)

{
  longlong lVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  HANDLE hEvent;
  int *piVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint local_res8 [2];
  undefined4 local_res10;
  uint local_res18 [2];
  undefined8 *local_res20;
  undefined8 *local_80;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  
  lVar1 = *(longlong *)(param_1 + 0xf6e0);
  plVar6 = (longlong *)(lVar1 + 0x12c0);
  local_res18[0] = 0;
  local_80 = (undefined8 *)0x0;
  local_res10 = param_2;
  local_res20 = param_4;
  FUN_1800f8b10((int *)plVar6);
  if (*(char *)(lVar1 + 0x1500) == '\0') {
    uVar12 = 0;
    bVar2 = false;
    puVar13 = param_3;
LAB_18004e5c9:
    local_58 = 0;
    local_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    puVar4 = local_68;
    if ((bVar2) &&
       (bVar2 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar12,
                              (longlong *)&local_68), puVar4 = local_68, bVar2)) {
      uVar12 = param_3[3];
      local_res20 = local_68;
      param_9 = 0;
      puVar5 = FUN_18004d5f4(param_6,uVar12,local_80,param_5,local_68,uVar12);
      puVar11 = (uint *)((longlong)puVar5 + 0xfU & 0xfffffffffffffff0);
      FUN_18004b090((ulonglong)-local_res18[0],(int *)param_7,(int *)puVar11,param_8,-local_res18[0]
                    ,param_10);
      param_7 = puVar11;
      param_5 = uVar12;
    }
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,param_10);
    piVar7 = (int *)(lVar1 + 0x12c0);
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      puVar5 = (undefined8 *)FUN_1800f8b30((longlong)piVar7,0x50);
      if (puVar5 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar5[1] = 0x50;
        puVar5[2] = param_1;
        puVar9 = (undefined8 *)((longlong)puVar5 + 0x67U & 0xfffffffffffffff8);
        *(undefined4 *)(puVar5 + 3) = local_res10;
        *(uint **)((longlong)puVar5 + 0x1c) = puVar13;
        *(undefined8 **)((longlong)puVar5 + 0x24) = local_res20;
        *(uint *)((longlong)puVar5 + 0x2c) = param_5;
        *(uint *)(puVar5 + 6) = param_6;
        *(uint **)((longlong)puVar5 + 0x34) = param_7;
        *(uint *)((longlong)puVar5 + 0x3c) = param_8;
        *(int *)(puVar5 + 8) = param_9;
        *(undefined1 *)((longlong)puVar5 + 0x44) = (undefined1)local_res8[0];
        *(undefined1 *)(puVar5 + 9) = param_11;
        *(undefined8 **)((longlong)puVar5 + 0x4c) = puVar4;
        *(undefined8 *)((longlong)puVar5 + 0x54) = uStack_60;
        *(undefined4 *)((longlong)puVar5 + 0x5c) = local_58;
        *puVar9 = 0;
        *puVar5 = FUN_18004e850;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar9;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar7);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
          goto LAB_18004e4d9;
        }
        goto LAB_18004e7dc;
      }
      FUN_1800f8c60(piVar7);
      Sleep(100);
      FUN_1800f8b10(piVar7);
    }
    plVar6 = *(longlong **)(lVar1 + 0x14e0);
    *plVar6 = param_1;
    *(undefined4 *)(plVar6 + 1) = local_res10;
    *(uint **)((longlong)plVar6 + 0xc) = puVar13;
    *(undefined8 **)((longlong)plVar6 + 0x14) = local_res20;
    *(uint *)((longlong)plVar6 + 0x1c) = param_5;
    *(uint *)(plVar6 + 4) = param_6;
    *(uint **)((longlong)plVar6 + 0x24) = param_7;
    *(uint *)((longlong)plVar6 + 0x2c) = param_8;
    *(int *)(plVar6 + 6) = param_9;
    *(undefined1 *)((longlong)plVar6 + 0x34) = (undefined1)local_res8[0];
    *(undefined1 *)(plVar6 + 7) = param_11;
    *(undefined8 **)((longlong)plVar6 + 0x3c) = puVar4;
    *(undefined8 *)((longlong)plVar6 + 0x44) = uStack_60;
    *(undefined4 *)((longlong)plVar6 + 0x4c) = local_58;
    FUN_18004e850(plVar6);
  }
  else {
    local_res8[0] = 0;
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      plVar6 = (longlong *)(param_1 + 0xf7b8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar3 = FUN_18004d6ec(plVar6,param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar3;
    }
    uVar8 = 0;
    puVar13 = *(uint **)(param_1 + 0x100f8);
    puVar11 = param_3 + 3;
    puVar10 = puVar11;
    if (puVar13 == (uint *)0x0) {
      uVar12 = 0;
    }
    else {
      local_res8[0] = 0;
      FUN_18004af20(plVar6,param_7,param_8,param_10,local_res18,local_res8);
      param_6 = (local_res8[0] - local_res18[0]) + 1;
      uVar8 = param_6 * *puVar10;
      uVar12 = uVar8 + 0x20 + ((-(uint)(param_10 != '\0') & 2) + 2) * param_8;
      local_80 = (undefined8 *)
                 ((ulonglong)((param_9 + local_res18[0]) * param_5) + (longlong)param_4);
      local_res8[0] = uVar8;
      if (0x3eff < uVar12) {
        bVar2 = true;
        goto LAB_18004e5c9;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    piVar7 = (int *)(lVar1 + 0x12c0);
    local_res20 = (undefined8 *)CONCAT44(local_res20._4_4_,*puVar10);
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      if (uVar12 == 0) {
        uVar8 = 0x30;
      }
      else {
        uVar8 = (uVar12 + 7 & 0xfffffff8) + (-(uint)(uVar12 != 0) & 8) + 0x30;
      }
      puVar4 = (undefined8 *)FUN_1800f8b30((longlong)piVar7,uVar8);
      if (puVar4 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar4[1] = (ulonglong)uVar8;
        uVar3 = (ulonglong)(uVar12 != 0);
        *(uint *)(puVar4 + uVar3 + 2) = local_res8[0];
        *(longlong *)((longlong)puVar4 + uVar3 * 8 + 0x14) = param_1;
        *(undefined4 *)((longlong)puVar4 + uVar3 * 8 + 0x1c) = local_res10;
        puVar5 = (undefined8 *)(uVar3 * 8 + 0x43 + (longlong)puVar4 & 0xfffffffffffffff8);
        puVar4[uVar3 + 4] = puVar13;
        *(undefined4 *)(puVar4 + uVar3 + 5) = local_res20._0_4_;
        *(uint *)((longlong)puVar4 + uVar3 * 8 + 0x2c) = param_6;
        *(uint *)(puVar4 + uVar3 + 6) = param_8;
        *(char *)((longlong)puVar4 + uVar3 * 8 + 0x34) = param_10;
        *(undefined1 *)(puVar4 + uVar3 + 7) = param_11;
        if (uVar12 != 0) {
          puVar4[2] = puVar5;
          puVar9 = FUN_18004d5f4(param_6,*puVar11,local_80,param_5,puVar5,*puVar11);
          FUN_18004b090((ulonglong)-local_res18[0],(int *)param_7,
                        (int *)((longlong)puVar9 + 0xfU & 0xfffffffffffffff0),param_8,
                        -local_res18[0],param_10);
          puVar5 = (undefined8 *)(((ulonglong)(uVar12 + 7) & 0xfffffff8) + (longlong)puVar5);
        }
        *puVar5 = 0;
        *puVar4 = FUN_18004e7f4;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar5;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar7);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
LAB_18004e4d9:
          SetEvent(hEvent);
          return;
        }
        goto LAB_18004e7dc;
      }
      FUN_1800f8c60(piVar7);
      Sleep(100);
      FUN_1800f8b10(piVar7);
      uVar8 = local_res8[0];
    }
    plVar6 = *(longlong **)(lVar1 + 0x14e0);
    uVar3 = (ulonglong)(uVar12 != 0);
    *(uint *)(plVar6 + uVar3) = uVar8;
    *(longlong *)((longlong)plVar6 + uVar3 * 8 + 4) = param_1;
    *(undefined4 *)((longlong)plVar6 + uVar3 * 8 + 0xc) = local_res10;
    plVar6[uVar3 + 2] = (longlong)puVar13;
    *(undefined4 *)(plVar6 + uVar3 + 3) = local_res20._0_4_;
    *(uint *)((longlong)plVar6 + uVar3 * 8 + 0x1c) = param_6;
    *(uint *)(plVar6 + uVar3 + 4) = param_8;
    *(char *)((longlong)plVar6 + uVar3 * 8 + 0x24) = param_10;
    *(undefined1 *)(plVar6 + uVar3 + 5) = param_11;
    if (uVar12 != 0) {
      puVar4 = (undefined8 *)((longlong)plVar6 + uVar3 * 8 + 0x2c);
      *plVar6 = (longlong)puVar4;
      uVar3 = (ulonglong)param_6;
      puVar4 = FUN_18004d5f4(param_6,param_3[3],local_80,param_5,puVar4,param_3[3]);
      FUN_18004b090(uVar3,(int *)param_7,(int *)((longlong)puVar4 + 0xfU & 0xfffffffffffffff0),
                    param_8,-local_res18[0],param_10);
    }
    FUN_18004e7f4(plVar6);
  }
LAB_18004e7dc:
  FUN_1800f8c60(piVar7);
  return;
}

