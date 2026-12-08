/*
 * FUN_180055680 at 180055680
 * undefined __fastcall FUN_180055680(longlong param_1, longlong * param_2)
 * Address ranges: 180055680-18005577f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055680(longlong param_1,longlong *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  lVar4 = *param_2;
  lVar5 = param_2[1];
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_1800fb200(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar6 = (undefined8 *)FUN_1800fb220((longlong)piVar1,0x18);
    if (puVar6 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar6[1] = 0x18;
      puVar6[2] = param_1;
      puVar7 = (undefined8 *)((longlong)puVar6 + 0x2fU & 0xfffffffffffffff8);
      puVar6[3] = lVar4;
      puVar6[4] = lVar5;
      *puVar7 = 0;
      *puVar6 = FUN_180055780;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar7;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_1800fb350(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_180055763;
    }
    FUN_1800fb350(piVar1);
    Sleep(100);
    FUN_1800fb200(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  plVar3[1] = lVar4;
  plVar3[2] = lVar5;
  FUN_180055780(plVar3);
LAB_180055763:
  FUN_1800fb350(piVar1);
  return;
}

