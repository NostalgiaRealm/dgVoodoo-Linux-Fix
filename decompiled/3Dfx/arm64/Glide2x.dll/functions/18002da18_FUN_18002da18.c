/*
 * FUN_18002da18 at 18002da18
 * undefined __cdecl FUN_18002da18(longlong param_1, undefined4 param_2, undefined1 param_3, undefined2 param_4)
 * Address ranges: 18002da18-18002db23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002da18(longlong param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  FUN_180028000(param_1 + 0x34e8);
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x18);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0x18;
      puVar2[2] = param_1;
      *(undefined4 *)(puVar2 + 3) = param_2;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x2bU & 0xfffffffffffffff8);
      *(undefined1 *)((longlong)puVar2 + 0x1c) = param_3;
      *(undefined2 *)(puVar2 + 4) = param_4;
      *puVar4 = 0;
      *puVar2 = FUN_18002db28;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_18002db08;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_1;
  *(undefined4 *)(plVar3 + 1) = param_2;
  *(undefined1 *)((longlong)plVar3 + 0xc) = param_3;
  *(undefined2 *)(plVar3 + 2) = param_4;
  FUN_18002db28(plVar3);
LAB_18002db08:
  *puVar1 = 0;
  return;
}

