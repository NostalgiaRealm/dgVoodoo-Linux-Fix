/*
 * FUN_180044e38 at 180044e38
 * undefined __fastcall FUN_180044e38(longlong param_1, uint param_2)
 * Address ranges: 180044e38-180044f50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044e38(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800464ac(puVar1);
    FUN_18005dc80(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800468f4(puVar1);
    FUN_18005dc80(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800468f4(puVar1);
    FUN_18005dc80(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800468f4(puVar1);
    FUN_18005dc80(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800468f4(puVar1);
    FUN_18005dc80(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_1800597a8(param_1,(ulonglong)param_2);
  FUN_180051594(param_1,(ulonglong)param_2);
  return;
}

