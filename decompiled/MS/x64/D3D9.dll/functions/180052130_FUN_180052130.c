/*
 * FUN_180052130 at 180052130
 * undefined __fastcall FUN_180052130(longlong param_1, undefined4 param_2, uint * param_3, longlong param_4, undefined8 * param_5, uint param_6, uint param_7, uint * param_8, uint param_9, int param_10, char param_11)
 * Address ranges: 180052130-180052726
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180052130(longlong param_1,undefined4 param_2,uint *param_3,longlong param_4,
                  undefined8 *param_5,uint param_6,uint param_7,uint *param_8,uint param_9,
                  int param_10,char param_11)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  HANDLE hEvent;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint local_res8 [2];
  undefined4 local_res10;
  uint local_res18 [2];
  longlong local_res20;
  undefined8 *local_80;
  undefined8 *local_68;
  longlong lStack_60;
  undefined4 local_58;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  uVar10 = 0;
  plVar8 = (longlong *)(lVar2 + 0x12c0);
  uVar14 = 0;
  local_res18[0] = 0;
  local_80 = (undefined8 *)0x0;
  local_res10 = param_2;
  local_res20 = param_4;
  FUN_1800f8b10((int *)plVar8);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
    bVar3 = false;
    puVar15 = param_3;
LAB_1800524f9:
    local_58 = 0;
    local_68 = (undefined8 *)0x0;
    lStack_60 = 0;
    puVar5 = local_68;
    if ((bVar3) &&
       (bVar3 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),uVar14,
                              (longlong *)&local_68), puVar5 = local_68, bVar3)) {
      uVar10 = param_3[3];
      param_5 = local_68;
      param_10 = 0;
      puVar7 = FUN_18004d5f4(param_7,uVar10,local_80,param_6,local_68,uVar10);
      puVar13 = (uint *)((longlong)puVar7 + 0xfU & 0xfffffffffffffff0);
      FUN_18004b090((ulonglong)-local_res18[0],(int *)param_8,(int *)puVar13,param_9,-local_res18[0]
                    ,param_11);
      param_8 = puVar13;
      param_6 = uVar10;
    }
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,param_11);
    piVar9 = (int *)(lVar2 + 0x12c0);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,0x58);
      if (puVar7 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar7[1] = 0x58;
        puVar7[2] = param_1;
        *(undefined4 *)(puVar7 + 3) = local_res10;
        *(uint **)((longlong)puVar7 + 0x1c) = puVar15;
        *(longlong *)((longlong)puVar7 + 0x24) = local_res20;
        *(undefined8 **)((longlong)puVar7 + 0x2c) = param_5;
        puVar11 = (undefined8 *)((longlong)puVar7 + 0x6bU & 0xfffffffffffffff8);
        *(uint *)((longlong)puVar7 + 0x34) = param_6;
        *(uint *)(puVar7 + 7) = param_7;
        *(uint **)((longlong)puVar7 + 0x3c) = param_8;
        *(uint *)((longlong)puVar7 + 0x44) = param_9;
        *(int *)(puVar7 + 9) = param_10;
        *(undefined1 *)((longlong)puVar7 + 0x4c) = (undefined1)local_res8[0];
        puVar7[10] = puVar5;
        puVar7[0xb] = lStack_60;
        *(undefined4 *)(puVar7 + 0xc) = local_58;
        *puVar11 = 0;
        *puVar7 = FUN_18005278c;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar11;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
          goto LAB_180052401;
        }
        goto LAB_180052711;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    plVar8 = *(longlong **)(lVar2 + 0x14e0);
    *plVar8 = param_1;
    *(undefined4 *)(plVar8 + 1) = local_res10;
    *(uint **)((longlong)plVar8 + 0xc) = puVar15;
    *(longlong *)((longlong)plVar8 + 0x14) = local_res20;
    *(undefined8 **)((longlong)plVar8 + 0x1c) = param_5;
    *(uint *)((longlong)plVar8 + 0x24) = param_6;
    *(uint *)(plVar8 + 5) = param_7;
    *(uint **)((longlong)plVar8 + 0x2c) = param_8;
    *(uint *)((longlong)plVar8 + 0x34) = param_9;
    *(int *)(plVar8 + 7) = param_10;
    *(undefined1 *)((longlong)plVar8 + 0x3c) = (undefined1)local_res8[0];
    plVar8[8] = (longlong)puVar5;
    plVar8[9] = lStack_60;
    *(undefined4 *)(plVar8 + 10) = local_58;
    FUN_18005278c(plVar8);
  }
  else {
    local_res8[0] = 0;
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      plVar8 = (longlong *)(param_1 + 0xf7b8);
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar4 = FUN_18004d6ec(plVar8,param_3);
      *(ulonglong *)(param_1 + 0x100f8) = uVar4;
    }
    puVar15 = *(uint **)(param_1 + 0x100f8);
    puVar13 = param_3 + 3;
    puVar12 = puVar13;
    if (puVar15 != (uint *)0x0) {
      local_res8[0] = 0;
      FUN_18004af20(plVar8,param_8,param_9,param_11,local_res18,local_res8);
      param_7 = (local_res8[0] - local_res18[0]) + 1;
      uVar10 = param_7 * *puVar12;
      uVar14 = uVar10 + 0x20 + ((-(uint)(param_11 != '\0') & 2) + 2) * param_9;
      local_80 = (undefined8 *)
                 ((ulonglong)((param_10 + local_res18[0]) * param_6) + (longlong)param_5);
      local_res8[0] = uVar10;
      if (0x3eff < uVar14) {
        bVar3 = true;
        goto LAB_1800524f9;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar2 + 0x12c0);
    uVar1 = *puVar12;
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      if (uVar14 == 0) {
        uVar10 = 0x30;
      }
      else {
        uVar10 = (uVar14 + 7 & 0xfffffff8) + (-(uint)(uVar14 != 0) & 8) + 0x30;
      }
      puVar5 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,uVar10);
      if (puVar5 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar5[1] = (ulonglong)uVar10;
        uVar4 = (ulonglong)(uVar14 != 0);
        *(uint *)(puVar5 + uVar4 + 2) = local_res8[0];
        *(longlong *)((longlong)puVar5 + uVar4 * 8 + 0x14) = param_1;
        *(undefined4 *)((longlong)puVar5 + uVar4 * 8 + 0x1c) = local_res10;
        puVar7 = (undefined8 *)(uVar4 * 8 + 0x47 + (longlong)puVar5 & 0xfffffffffffffff8);
        puVar5[uVar4 + 4] = puVar15;
        puVar5[uVar4 + 5] = local_res20;
        *(uint *)(puVar5 + uVar4 + 6) = uVar1;
        *(uint *)((longlong)puVar5 + uVar4 * 8 + 0x34) = param_7;
        *(uint *)(puVar5 + uVar4 + 7) = param_9;
        *(char *)((longlong)puVar5 + uVar4 * 8 + 0x3c) = param_11;
        if (uVar14 != 0) {
          puVar5[2] = puVar7;
          puVar11 = FUN_18004d5f4(param_7,*puVar13,local_80,param_6,puVar7,*puVar13);
          FUN_18004b090((ulonglong)-local_res18[0],(int *)param_8,
                        (int *)((longlong)puVar11 + 0xfU & 0xfffffffffffffff0),param_9,
                        -local_res18[0],param_11);
          puVar7 = (undefined8 *)(((ulonglong)(uVar14 + 7) & 0xfffffff8) + (longlong)puVar7);
        }
        *puVar7 = 0;
        *puVar5 = FUN_180052728;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar7;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar2 + 0x1380);
LAB_180052401:
          SetEvent(hEvent);
          return;
        }
        goto LAB_180052711;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
      uVar10 = local_res8[0];
    }
    plVar8 = *(longlong **)(lVar2 + 0x14e0);
    uVar4 = (ulonglong)(uVar14 != 0);
    uVar6 = uVar4 * 8;
    *(uint *)(plVar8 + uVar4) = uVar10;
    *(longlong *)(uVar6 + 4 + (longlong)plVar8) = param_1;
    *(undefined4 *)(uVar6 + 0xc + (longlong)plVar8) = local_res10;
    plVar8[uVar4 + 2] = (longlong)puVar15;
    plVar8[uVar4 + 3] = local_res20;
    *(uint *)(plVar8 + uVar4 + 4) = uVar1;
    *(uint *)(uVar6 + 0x24 + (longlong)plVar8) = param_7;
    *(uint *)(plVar8 + uVar4 + 5) = param_9;
    *(char *)(uVar6 + 0x2c + (longlong)plVar8) = param_11;
    if (uVar14 != 0) {
      puVar5 = (undefined8 *)((uVar6 | 0x30) + (longlong)plVar8);
      *plVar8 = (longlong)puVar5;
      uVar4 = (ulonglong)param_7;
      puVar5 = FUN_18004d5f4(param_7,param_3[3],local_80,param_6,puVar5,param_3[3]);
      FUN_18004b090(uVar4,(int *)param_8,(int *)((longlong)puVar5 + 0xfU & 0xfffffffffffffff0),
                    param_9,-local_res18[0],param_11);
    }
    FUN_180052728(plVar8);
  }
LAB_180052711:
  FUN_1800f8c60(piVar9);
  return;
}

