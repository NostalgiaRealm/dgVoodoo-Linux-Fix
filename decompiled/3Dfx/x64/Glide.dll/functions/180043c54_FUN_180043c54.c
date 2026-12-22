/*
 * FUN_180043c54 at 180043c54
 * undefined __fastcall FUN_180043c54(longlong param_1, ulonglong param_2)
 * Address ranges: 180043c54-180043d64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180043c54(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  LPVOID pvVar2;
  longlong lVar3;
  
  lVar3 = (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar3 + 0x1e58 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180046400(puVar1);
    FUN_18005c7e8(puVar1);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x1e50 + param_1);
  *(undefined8 *)(lVar3 + 0x1e58 + param_1) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_18003fad0((longlong)pvVar2);
    FUN_18005c7e8(pvVar2);
  }
  puVar1 = *(undefined8 **)(lVar3 + 0x1e48 + param_1);
  *(undefined8 *)(lVar3 + 0x1e50 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180046400(puVar1);
    FUN_18005c7e8(puVar1);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x1e40 + param_1);
  *(undefined8 *)(lVar3 + 0x1e48 + param_1) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_18003fad0((longlong)pvVar2);
    FUN_18005c7e8(pvVar2);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x2298 + param_1);
  *(undefined8 *)(lVar3 + 0x1e40 + param_1) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_180057b6c((longlong)pvVar2);
    FUN_18005c7e8(pvVar2);
    *(undefined8 *)(lVar3 + 0x2298 + param_1) = 0;
  }
  return;
}

