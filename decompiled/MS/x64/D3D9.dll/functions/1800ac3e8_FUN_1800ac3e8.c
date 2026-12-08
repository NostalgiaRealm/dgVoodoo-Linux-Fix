/*
 * FUN_1800ac3e8 at 1800ac3e8
 * undefined __fastcall FUN_1800ac3e8(longlong param_1, longlong param_2, undefined1 param_3)
 * Address ranges: 1800ac3e8-1800ac403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ac3e8(longlong param_1,longlong param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_1800ab2a4(param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined1 *)((longlong)puVar1 + 0x2c) = param_3;
  }
  return;
}

