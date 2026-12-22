/*
 * FUN_180043b38 at 180043b38
 * undefined __fastcall FUN_180043b38(longlong param_1, uint param_2)
 * Address ranges: 180043b38-180043c50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180043b38(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = (ulonglong)param_2 * 0x1b00;
  puVar1 = *(undefined8 **)(lVar2 + 0x2290 + param_1);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045268(puVar1);
    FUN_18005c7e8(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2288 + param_1);
  *(undefined8 *)(lVar2 + 0x2290 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045770(puVar1);
    FUN_18005c7e8(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2280 + param_1);
  *(undefined8 *)(lVar2 + 0x2288 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045770(puVar1);
    FUN_18005c7e8(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2278 + param_1);
  *(undefined8 *)(lVar2 + 0x2280 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045770(puVar1);
    FUN_18005c7e8(puVar1);
  }
  puVar1 = *(undefined8 **)(lVar2 + 0x2270 + param_1);
  *(undefined8 *)(lVar2 + 0x2278 + param_1) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180045770(puVar1);
    FUN_18005c7e8(puVar1);
  }
  *(undefined8 *)(lVar2 + 0x2270 + param_1) = 0;
  FUN_18005826c(param_1,(ulonglong)param_2);
  FUN_1800502f0(param_1,(ulonglong)param_2);
  return;
}

