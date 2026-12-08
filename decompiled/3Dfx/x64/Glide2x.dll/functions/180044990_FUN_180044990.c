/*
 * FUN_180044990 at 180044990
 * undefined __fastcall FUN_180044990(longlong param_1, uint param_2)
 * Address ranges: 180044990-180044aa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044990(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180046004(puVar1);
    FUN_18005d7d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004644c(puVar1);
    FUN_18005d7d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004644c(puVar1);
    FUN_18005d7d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004644c(puVar1);
    FUN_18005d7d0(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18004644c(puVar1);
    FUN_18005d7d0(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_180059300(param_1,(ulonglong)param_2);
  FUN_1800510ec(param_1,(ulonglong)param_2);
  return;
}

