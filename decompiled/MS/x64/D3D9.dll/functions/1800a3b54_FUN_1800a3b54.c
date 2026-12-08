/*
 * FUN_1800a3b54 at 1800a3b54
 * undefined __fastcall FUN_1800a3b54(longlong param_1)
 * Address ranges: 1800a3b54-1800a3c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a3b54(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x18) + 0x28) * 0x1b00 +
          *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x1cf10);
  piVar1 = (int *)(lVar4 + 0x1bc0);
  FUN_1800fb200(piVar1);
  if (*(char *)(lVar4 + 0x1e00) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fb220((longlong)piVar1,8);
    if (puVar3 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar4 + 0x1c00) = *(int *)(lVar4 + 0x1c00) + 1;
      UNLOCK();
      puVar3[1] = 8;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
      puVar3[2] = param_1 + -0x20;
      *puVar5 = 0;
      *puVar3 = FUN_1800a3c4c;
      *(undefined8 **)(lVar4 + 0x1c90 + (ulonglong)*(uint *)(lVar4 + 0x1dfc) * 0x28) = puVar5;
      if (*(char *)(lVar4 + 0x1e01) != '\0') {
        FUN_1800fb350(piVar1);
        SetEvent(*(HANDLE *)(lVar4 + 0x1c80));
        return;
      }
      goto LAB_1800a3c34;
    }
    FUN_1800fb350(piVar1);
    Sleep(100);
    FUN_1800fb200(piVar1);
  }
  plVar2 = *(longlong **)(lVar4 + 0x1de0);
  *plVar2 = param_1 + -0x20;
  FUN_1800a3c4c(plVar2);
LAB_1800a3c34:
  FUN_1800fb350(piVar1);
  return;
}

