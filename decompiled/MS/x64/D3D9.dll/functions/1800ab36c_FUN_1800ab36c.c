/*
 * FUN_1800ab36c at 1800ab36c
 * undefined __fastcall FUN_1800ab36c(longlong param_1, longlong param_2, undefined1 param_3)
 * Address ranges: 1800ab36c-1800ab387
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ab36c(longlong param_1,longlong param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_1800aa1fc(param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined1 *)((longlong)puVar1 + 0x2c) = param_3;
  }
  return;
}

