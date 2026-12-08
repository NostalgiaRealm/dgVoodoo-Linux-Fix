/*
 * FUN_18002dc68 at 18002dc68
 * undefined __cdecl FUN_18002dc68(longlong param_1, longlong param_2)
 * Address ranges: 18002dc68-18002dc73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002dc68(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  FUN_180042aa0((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_18002dd30:
    plVar2 = *(longlong **)(lVar4 + 0x14e0);
    *plVar2 = param_1;
    plVar2[1] = param_2;
    FUN_18002dd60(plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_180042970(lVar4 + 0x12c0,0x10);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180042aa0((uint *)(lVar4 + 0x12c0));
      goto LAB_18002dd30;
    }
    FUN_1800609c0((uint *)(lVar4 + 0x1300));
    puVar1[1] = 0x10;
    puVar1[2] = param_1;
    puVar3 = (undefined8 *)((longlong)puVar1 + 0x27U & 0xfffffffffffffff8);
    puVar1[3] = param_2;
    *puVar3 = 0;
    *puVar1 = FUN_18002dd60;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_18002dd40;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_18002dd40:
  FUN_180043250(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
  return;
}

