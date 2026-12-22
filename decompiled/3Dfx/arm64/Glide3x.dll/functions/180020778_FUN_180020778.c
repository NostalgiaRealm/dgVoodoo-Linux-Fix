/*
 * FUN_180020778 at 180020778
 * undefined __cdecl FUN_180020778(longlong param_1)
 * Address ranges: 180020778-180020783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020778(longlong param_1)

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
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,8);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 8;
      puVar2[2] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x1fU & 0xfffffffffffffff8);
      *puVar4 = 0;
      *puVar2 = FUN_180020868;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180020850;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  FUN_180020868(plVar3);
LAB_180020850:
  *puVar1 = 0;
  return;
}

