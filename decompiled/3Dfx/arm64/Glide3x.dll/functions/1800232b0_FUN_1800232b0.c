/*
 * FUN_1800232b0 at 1800232b0
 * undefined __cdecl FUN_1800232b0(longlong param_1, undefined1 param_2, undefined1 param_3)
 * Address ranges: 1800232b0-1800233af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800232b0(longlong param_1,undefined1 param_2,undefined1 param_3)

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
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x27U & 0xfffffffffffffff8);
      *(undefined1 *)(puVar2 + 3) = param_2;
      *(undefined1 *)((longlong)puVar2 + 0x1c) = param_3;
      *puVar4 = 0;
      *puVar2 = FUN_1800233b0;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180023394;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined1 *)(plVar3 + 1) = param_2;
  *(undefined1 *)((longlong)plVar3 + 0xc) = param_3;
  FUN_1800233b0(plVar3);
LAB_180023394:
  *puVar1 = 0;
  return;
}

