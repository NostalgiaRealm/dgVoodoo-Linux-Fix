/*
 * FUN_1800ef73c at 1800ef73c
 * undefined __fastcall FUN_1800ef73c(longlong param_1, ulonglong param_2)
 * Address ranges: 1800ef73c-1800ef84c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ef73c(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  LPVOID pvVar2;
  longlong lVar3;
  
  lVar3 = (param_2 & 0xffffffff) * 0x1b00;
  puVar1 = *(undefined8 **)(lVar3 + 0x1e58 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e072c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x1e50 + param_1);
  *(undefined8 *)(lVar3 + 0x1e58 + param_1) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_1800e60e0((longlong)pvVar2);
    FUN_1800f9cf0(pvVar2);
  }
  puVar1 = *(undefined8 **)(lVar3 + 0x1e48 + param_1);
  *(undefined8 *)(lVar3 + 0x1e50 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800e072c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x1e40 + param_1);
  *(undefined8 *)(lVar3 + 0x1e48 + param_1) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_1800e60e0((longlong)pvVar2);
    FUN_1800f9cf0(pvVar2);
  }
  pvVar2 = *(LPVOID *)(lVar3 + 0x2298 + param_1);
  *(undefined8 *)(lVar3 + 0x1e40 + param_1) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_1800f28ac((longlong)pvVar2);
    FUN_1800f9cf0(pvVar2);
    *(undefined8 *)(lVar3 + 0x2298 + param_1) = 0;
  }
  return;
}

