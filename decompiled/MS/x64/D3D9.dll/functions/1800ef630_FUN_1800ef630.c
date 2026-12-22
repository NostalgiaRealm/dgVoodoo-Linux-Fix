/*
 * FUN_1800ef630 at 1800ef630
 * undefined __fastcall FUN_1800ef630(longlong param_1, uint param_2)
 * Address ranges: 1800ef630-1800ef738
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ef630(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180042530(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800df73c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800df73c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800df73c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800df73c(puVar1);
    FUN_1800f9cf0(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_1800f4e40(param_1,(ulonglong)param_2);
  FUN_1800ecce8(param_1,(ulonglong)param_2);
  return;
}

