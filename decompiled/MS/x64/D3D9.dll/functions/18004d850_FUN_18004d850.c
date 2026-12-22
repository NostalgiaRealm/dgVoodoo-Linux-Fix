/*
 * FUN_18004d850 at 18004d850
 * undefined __fastcall FUN_18004d850(longlong param_1)
 * Address ranges: 18004d850-18004d928
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d850(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar2 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,8);
    if (puVar4 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
      UNLOCK();
      puVar4[1] = 8;
      puVar5 = (undefined8 *)((longlong)puVar4 + 0x1fU & 0xfffffffffffffff8);
      puVar4[2] = param_1;
      *puVar5 = 0;
      *puVar4 = FUN_18004d92c;
      *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar5;
      if (*(char *)(lVar2 + 0x1501) != '\0') {
        FUN_1800f8c60(piVar1);
        SetEvent(*(HANDLE *)(lVar2 + 0x1380));
        return;
      }
      goto LAB_18004d918;
    }
    FUN_1800f8c60(piVar1);
    Sleep(100);
    FUN_1800f8b10(piVar1);
  }
  plVar3 = *(longlong **)(lVar2 + 0x14e0);
  *plVar3 = param_1;
  FUN_18004d92c(plVar3);
LAB_18004d918:
  FUN_1800f8c60(piVar1);
  return;
}

