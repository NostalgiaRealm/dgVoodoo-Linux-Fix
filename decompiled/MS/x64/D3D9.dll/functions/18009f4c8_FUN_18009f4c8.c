/*
 * FUN_18009f4c8 at 18009f4c8
 * undefined __fastcall FUN_18009f4c8(longlong param_1)
 * Address ranges: 18009f4c8-18009f5b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009f4c8(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + -0xa8);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_1800fb200(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fb220((longlong)piVar1,8);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 8;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x1fU & 0xfffffffffffffff8);
      puVar4[2] = param_1 + -0x100;
      *puVar5 = 0;
      *puVar4 = FUN_18009f5b8;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_1800fb350(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18009f59d;
    }
    FUN_1800fb350(piVar1);
    Sleep(100);
    FUN_1800fb200(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1 + -0x100;
  FUN_18009f5b8(plVar3);
LAB_18009f59d:
  FUN_1800fb350(piVar1);
  return;
}

