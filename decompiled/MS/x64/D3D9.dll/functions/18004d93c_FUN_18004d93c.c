/*
 * FUN_18004d93c at 18004d93c
 * undefined __fastcall FUN_18004d93c(longlong param_1, uint param_2, undefined8 * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, longlong param_8)
 * Address ranges: 18004d93c-18004dcb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d93c(longlong param_1,uint param_2,undefined8 *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,longlong param_8)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar9;
  int iVar8;
  
  if (param_2 != 0) {
    uVar9 = 0;
    if (param_2 == 0) {
      return;
    }
    uVar4 = (ulonglong)param_2;
    if (0x3f0 < param_2) {
      uVar4 = 0x3f0;
    }
    iVar8 = (int)uVar4;
    uVar7 = iVar8 * 0x10;
    do {
      lVar2 = *(longlong *)(param_1 + 0xf6e0);
      piVar1 = (int *)(lVar2 + 0x12c0);
      FUN_1800f8b10(piVar1);
      if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_18004dae2:
        plVar3 = *(longlong **)(lVar2 + 0x14e0);
        *plVar3 = (longlong)param_3;
        plVar3[1] = param_1;
        *(int *)(plVar3 + 2) = iVar8;
        *(undefined4 *)((longlong)plVar3 + 0x14) = param_4;
        *(undefined4 *)(plVar3 + 3) = param_5;
        *(undefined4 *)((longlong)plVar3 + 0x1c) = param_6;
        *(undefined4 *)(plVar3 + 4) = param_7;
        *(longlong *)((longlong)plVar3 + 0x24) = param_8;
        FUN_18004dcf0(plVar3);
LAB_18004db3a:
        FUN_1800f8c60(piVar1);
      }
      else {
        puVar5 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,uVar7 + 0x30);
        if (puVar5 == (undefined8 *)0x0) {
          FUN_1800f8c60(piVar1);
          Sleep(100);
          FUN_1800f8b10(piVar1);
          goto LAB_18004dae2;
        }
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar5[1] = (ulonglong)(uVar7 + 0x30);
        puVar5[3] = param_1;
        *(int *)(puVar5 + 4) = iVar8;
        puVar6 = (undefined8 *)((longlong)puVar5 + 0x43U & 0xfffffffffffffff8);
        *(undefined4 *)((longlong)puVar5 + 0x24) = param_4;
        *(undefined4 *)(puVar5 + 5) = param_5;
        *(undefined4 *)((longlong)puVar5 + 0x2c) = param_6;
        *(undefined4 *)(puVar5 + 6) = param_7;
        *(longlong *)((longlong)puVar5 + 0x34) = param_8;
        puVar5[2] = puVar6;
        FUN_1800fa6b0(puVar6,param_3,(ulonglong)uVar7);
        *(undefined8 *)((longlong)puVar6 + (ulonglong)uVar7) = 0;
        *puVar5 = FUN_18004dcf0;
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) =
             (undefined8 *)((longlong)puVar6 + (ulonglong)uVar7);
        if (*(char *)(lVar2 + 0x1501) == '\0') goto LAB_18004db3a;
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      }
      param_3 = param_3 + uVar4 * 2;
      uVar9 = uVar9 + iVar8;
      if (param_2 <= uVar9) {
        return;
      }
    } while( true );
  }
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar5 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x20);
    if (puVar5 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar6 = (undefined8 *)((longlong)puVar5 + 0x37U & 0xfffffffffffffff8);
      puVar5[1] = 0x20;
      puVar5[2] = param_1;
      *(undefined4 *)(puVar5 + 3) = param_4;
      *(undefined4 *)((longlong)puVar5 + 0x1c) = param_5;
      *(undefined4 *)(puVar5 + 4) = param_6;
      *(undefined4 *)((longlong)puVar5 + 0x24) = param_7;
      puVar5[5] = param_8;
      *puVar6 = 0;
      *puVar5 = FUN_18004dcb4;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar6;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18004dc8f;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_4;
  *(undefined4 *)((longlong)plVar3 + 0xc) = param_5;
  *(undefined4 *)(plVar3 + 2) = param_6;
  *(undefined4 *)((longlong)plVar3 + 0x14) = param_7;
  plVar3[3] = param_8;
  FUN_18004dcb4(plVar3);
LAB_18004dc8f:
  FUN_1800f8c60(piVar1);
  return;
}

