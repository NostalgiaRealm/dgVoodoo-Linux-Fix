/*
 * FUN_180046f9c at 180046f9c
 * undefined __fastcall FUN_180046f9c(longlong param_1, uint param_2)
 * Address ranges: 180046f9c-1800470b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046f9c(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180048610(puVar1);
    FUN_180060c00(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180048a58(puVar1);
    FUN_180060c00(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180048a58(puVar1);
    FUN_180060c00(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180048a58(puVar1);
    FUN_180060c00(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180048a58(puVar1);
    FUN_180060c00(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_18005b90c(param_1,(ulonglong)param_2);
  FUN_1800536f8(param_1,(ulonglong)param_2);
  return;
}

