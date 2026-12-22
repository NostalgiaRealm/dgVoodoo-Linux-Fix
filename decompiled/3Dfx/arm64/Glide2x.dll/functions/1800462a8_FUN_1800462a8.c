/*
 * FUN_1800462a8 at 1800462a8
 * undefined __cdecl FUN_1800462a8(longlong param_1, ulonglong param_2)
 * Address ranges: 1800462a8-180046377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800462a8(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  LPVOID pvVar2;
  longlong lVar3;
  
  lVar3 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar3 + 0x1e58);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180049240(puVar1);
    FUN_18005fca0(puVar1);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x1e50);
  *(undefined8 *)(lVar3 + 0x1e58) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_180042048((longlong)pvVar2);
    FUN_18005fca0(pvVar2);
  }
  puVar1 = *(undefined8 **)(lVar3 + 0x1e48);
  *(undefined8 *)(lVar3 + 0x1e50) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180049240(puVar1);
    FUN_18005fca0(puVar1);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x1e40);
  *(undefined8 *)(lVar3 + 0x1e48) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_180042048((longlong)pvVar2);
    FUN_18005fca0(pvVar2);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x2298);
  *(undefined8 *)(lVar3 + 0x1e40) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    (**(code **)(**(longlong **)((longlong)pvVar2 + 0x10) + 0x10))();
    *(undefined8 *)((longlong)pvVar2 + 0x10) = 0;
    *(undefined4 *)((longlong)pvVar2 + 0x18) = 0;
    FUN_18005fca0(pvVar2);
    *(undefined8 *)(lVar3 + 0x2298) = 0;
  }
  return;
}

