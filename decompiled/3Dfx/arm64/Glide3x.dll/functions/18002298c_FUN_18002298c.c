/*
 * FUN_18002298c at 18002298c
 * undefined __cdecl FUN_18002298c(longlong param_1, undefined1 param_2)
 * Address ranges: 18002298c-180022a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002298c(longlong param_1,undefined1 param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  FUN_18001b8c8(param_1 + 0x3668);
  lVar5 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,0x10);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0x10;
      puVar2[2] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x23U & 0xfffffffffffffff8);
      *(undefined1 *)(puVar2 + 3) = param_2;
      *puVar4 = 0;
      *puVar2 = FUN_180022a80;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180022a64;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined1 *)(plVar3 + 1) = param_2;
  FUN_180022a80(plVar3);
LAB_180022a64:
  *puVar1 = 0;
  return;
}

