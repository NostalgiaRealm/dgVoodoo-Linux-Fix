/*
 * FUN_1800536a4 at 1800536a4
 * undefined __fastcall FUN_1800536a4(longlong param_1, int param_2, uint * param_3, undefined8 param_4, undefined8 * param_5, undefined4 param_6, uint param_7, int param_8, byte param_9, undefined1 param_10)
 * Address ranges: 1800536a4-180053daa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800536a4(longlong param_1,int param_2,uint *param_3,undefined8 param_4,undefined8 *param_5
                  ,undefined4 param_6,uint param_7,int param_8,byte param_9,undefined1 param_10)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  HANDLE hEvent;
  int *piVar9;
  undefined8 *puVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined8 *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  cVar11 = *(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b);
  if (param_2 == 6) {
    if (cVar11 != '\0') goto LAB_180053716;
    cVar11 = '\0';
  }
  else {
    if ((cVar11 == '\0') && (*(int *)(*(longlong *)(param_1 + 0x10060) + 0x30) == 1)) {
      param_7 = FUN_1800550dc(*(longlong *)(param_1 + 0x10060),(longlong)param_5,param_7,param_8);
    }
LAB_180053716:
    cVar11 = '\x01';
  }
  FUN_1800518a8(param_1,(longlong)param_3,cVar11);
  iVar13 = (uint)param_9 * 2 + 2;
  uVar12 = iVar13 * param_8;
  if (((param_2 == 6) && (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) &&
     (lVar1 = *(longlong *)(param_1 + 0xf6e0), uVar12 <= *(int *)(lVar1 + 0x14f0) - 0x400U)) {
    FUN_1800f8b10((int *)(lVar1 + 0x12c0));
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
        *(uint *)(param_1 + 0x100f0) = *param_3;
        uVar5 = FUN_18004d6ec((longlong *)(param_1 + 0xf7b8),param_3);
        *(ulonglong *)(param_1 + 0x100f8) = uVar5;
      }
      bVar14 = *(int *)(param_1 + 0x10100) != 0;
      uVar2 = *(undefined8 *)(param_1 + 0x100f8);
      lVar1 = *(longlong *)(param_1 + 0xf6e0);
      piVar9 = (int *)(lVar1 + 0x12c0);
      puVar6 = (undefined8 *)((ulonglong)(iVar13 * param_7) + (longlong)param_5);
      if (*(char *)(lVar1 + 0x1500) != '\0') {
        uVar4 = (uVar12 + 7 & 0xfffffff8) + 0x38;
        puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,uVar4);
        if (puVar7 != (undefined8 *)0x0) {
          LOCK();
          *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
          UNLOCK();
          puVar10 = (undefined8 *)((longlong)puVar7 + 0x4fU & 0xfffffffffffffff8);
          puVar7[1] = (ulonglong)uVar4;
          puVar7[3] = param_1;
          *(undefined4 *)(puVar7 + 4) = 6;
          *(undefined8 *)((longlong)puVar7 + 0x24) = uVar2;
          *(undefined8 *)((longlong)puVar7 + 0x2c) = param_4;
          *(undefined4 *)((longlong)puVar7 + 0x34) = param_6;
          *(int *)(puVar7 + 7) = param_8;
          *(byte *)((longlong)puVar7 + 0x3c) = param_9;
          *(undefined1 *)(puVar7 + 8) = param_10;
          *(bool *)((longlong)puVar7 + 0x44) = bVar14;
          puVar7[2] = puVar10;
          FUN_1800fa6b0(puVar10,puVar6,(ulonglong)uVar12);
          puVar10 = (undefined8 *)((longlong)puVar10 + ((ulonglong)(uVar12 + 7) & 0xfffffff8));
          *puVar10 = 0;
          *puVar7 = FUN_180053dac;
          *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar10;
          if (*(char *)(lVar1 + 0x1501) != '\0') {
            FUN_1800f8c60(piVar9);
            hEvent = *(HANDLE *)(lVar1 + 0x1380);
LAB_180053904:
            SetEvent(hEvent);
            return;
          }
          goto LAB_180053d96;
        }
        FUN_1800f8c60(piVar9);
        Sleep(100);
        FUN_1800f8b10(piVar9);
      }
      plVar3 = *(longlong **)(lVar1 + 0x14e0);
      *plVar3 = (longlong)puVar6;
      plVar3[1] = param_1;
      *(undefined4 *)(plVar3 + 2) = 6;
      *(undefined8 *)((longlong)plVar3 + 0x14) = uVar2;
      *(undefined8 *)((longlong)plVar3 + 0x1c) = param_4;
      *(undefined4 *)((longlong)plVar3 + 0x24) = param_6;
      *(int *)(plVar3 + 5) = param_8;
      *(byte *)((longlong)plVar3 + 0x2c) = param_9;
      *(undefined1 *)(plVar3 + 6) = param_10;
      *(bool *)((longlong)plVar3 + 0x34) = bVar14;
      FUN_180053dac(plVar3);
      goto LAB_180053d96;
    }
    bVar14 = *(int *)(param_1 + 0x10100) != 0;
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar1 + 0x12c0);
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      puVar6 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,0x40);
      if (puVar6 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar6[1] = 0x40;
        puVar7 = (undefined8 *)((longlong)puVar6 + 0x53U & 0xfffffffffffffff8);
        puVar6[2] = param_1;
        *(undefined4 *)(puVar6 + 3) = 6;
        *(uint **)((longlong)puVar6 + 0x1c) = param_3;
        *(undefined8 *)((longlong)puVar6 + 0x24) = param_4;
        *(undefined8 **)((longlong)puVar6 + 0x2c) = param_5;
        *(undefined4 *)((longlong)puVar6 + 0x34) = param_6;
        *(uint *)(puVar6 + 7) = param_7;
        *(int *)((longlong)puVar6 + 0x3c) = param_8;
        *(byte *)(puVar6 + 8) = param_9;
        *(undefined1 *)((longlong)puVar6 + 0x44) = param_10;
        *(bool *)(puVar6 + 9) = bVar14;
        *puVar7 = 0;
        *puVar6 = FUN_180053dfc;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar7;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
          goto LAB_180053904;
        }
        goto LAB_180053d96;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    plVar3 = *(longlong **)(lVar1 + 0x14e0);
    *plVar3 = param_1;
    *(undefined4 *)(plVar3 + 1) = 6;
    *(uint **)((longlong)plVar3 + 0xc) = param_3;
    *(undefined8 *)((longlong)plVar3 + 0x14) = param_4;
    *(undefined8 **)((longlong)plVar3 + 0x1c) = param_5;
    *(undefined4 *)((longlong)plVar3 + 0x24) = param_6;
    *(uint *)(plVar3 + 5) = param_7;
    *(int *)((longlong)plVar3 + 0x2c) = param_8;
    *(byte *)(plVar3 + 6) = param_9;
    *(undefined1 *)((longlong)plVar3 + 0x34) = param_10;
    pcVar8 = FUN_180053dfc;
    *(bool *)(plVar3 + 7) = bVar14;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    local_50 = (undefined8 *)0x0;
    uStack_48 = 0;
    local_40 = 0;
    FUN_1800f8b10((int *)(lVar1 + 0x12c0));
    puVar6 = local_50;
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
        *(uint *)(param_1 + 0x100f0) = *param_3;
        uVar5 = FUN_18004d6ec((longlong *)(param_1 + 0xf7b8),param_3);
        *(ulonglong *)(param_1 + 0x100f8) = uVar5;
      }
      param_3 = *(uint **)(param_1 + 0x100f8);
      puVar6 = local_50;
      if (((param_3 != (uint *)0x0) && (param_2 == 6)) &&
         ((*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0' &&
          (bVar14 = FUN_1800e9e78((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0xf6e0) + 0x1830),
                                  uVar12,(longlong *)&local_50), puVar6 = local_50, bVar14)))) {
        FUN_1800fa6b0(local_50,(undefined8 *)((ulonglong)(iVar13 * param_7) + (longlong)param_5),
                      (ulonglong)uVar12);
        param_7 = 0;
        param_5 = puVar6;
      }
    }
    bVar14 = *(int *)(param_1 + 0x10100) != 0;
    lVar1 = *(longlong *)(param_1 + 0xf6e0);
    piVar9 = (int *)(lVar1 + 0x12c0);
    if (*(char *)(lVar1 + 0x1500) != '\0') {
      puVar7 = (undefined8 *)FUN_1800f8b30((longlong)piVar9,0x50);
      if (puVar7 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
        UNLOCK();
        puVar7[1] = 0x50;
        puVar10 = (undefined8 *)((longlong)puVar7 + 0x67U & 0xfffffffffffffff8);
        puVar7[2] = param_1;
        *(int *)(puVar7 + 3) = param_2;
        *(uint **)((longlong)puVar7 + 0x1c) = param_3;
        *(undefined8 *)((longlong)puVar7 + 0x24) = param_4;
        *(undefined8 **)((longlong)puVar7 + 0x2c) = param_5;
        *(undefined4 *)((longlong)puVar7 + 0x34) = param_6;
        *(uint *)(puVar7 + 7) = param_7;
        *(int *)((longlong)puVar7 + 0x3c) = param_8;
        *(byte *)(puVar7 + 8) = param_9;
        *(undefined1 *)((longlong)puVar7 + 0x44) = param_10;
        *(bool *)(puVar7 + 9) = bVar14;
        *(undefined8 **)((longlong)puVar7 + 0x4c) = puVar6;
        *(undefined8 *)((longlong)puVar7 + 0x54) = uStack_48;
        *(undefined4 *)((longlong)puVar7 + 0x5c) = local_40;
        *puVar10 = 0;
        *puVar7 = FUN_180053e4c;
        *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar10;
        if (*(char *)(lVar1 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar9);
          hEvent = *(HANDLE *)(lVar1 + 0x1380);
          goto LAB_180053904;
        }
        goto LAB_180053d96;
      }
      FUN_1800f8c60(piVar9);
      Sleep(100);
      FUN_1800f8b10(piVar9);
    }
    plVar3 = *(longlong **)(lVar1 + 0x14e0);
    *plVar3 = param_1;
    *(int *)(plVar3 + 1) = param_2;
    *(uint **)((longlong)plVar3 + 0xc) = param_3;
    *(undefined8 *)((longlong)plVar3 + 0x14) = param_4;
    *(undefined8 **)((longlong)plVar3 + 0x1c) = param_5;
    *(undefined4 *)((longlong)plVar3 + 0x24) = param_6;
    *(uint *)(plVar3 + 5) = param_7;
    *(int *)((longlong)plVar3 + 0x2c) = param_8;
    *(byte *)(plVar3 + 6) = param_9;
    *(undefined1 *)((longlong)plVar3 + 0x34) = param_10;
    *(bool *)(plVar3 + 7) = bVar14;
    *(undefined8 **)((longlong)plVar3 + 0x3c) = puVar6;
    *(undefined8 *)((longlong)plVar3 + 0x44) = uStack_48;
    *(undefined4 *)((longlong)plVar3 + 0x4c) = local_40;
    pcVar8 = FUN_180053e4c;
  }
  (*pcVar8)();
LAB_180053d96:
  FUN_1800f8c60(piVar9);
  return;
}

