/*
 * FUN_180045a44 at 180045a44
 * undefined __fastcall FUN_180045a44(longlong param_1, uint param_2)
 * Address ranges: 180045a44-180045b5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045a44(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180047174(puVar1);
    FUN_18005f508(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004767c(puVar1);
    FUN_18005f508(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004767c(puVar1);
    FUN_18005f508(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004767c(puVar1);
    FUN_18005f508(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004767c(puVar1);
    FUN_18005f508(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_18005a178(param_1,(ulonglong)param_2);
  FUN_1800521fc(param_1,(ulonglong)param_2);
  return;
}

