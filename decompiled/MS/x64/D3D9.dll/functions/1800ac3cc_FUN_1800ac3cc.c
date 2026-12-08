/*
 * FUN_1800ac3cc at 1800ac3cc
 * undefined __fastcall FUN_1800ac3cc(longlong param_1, longlong param_2, undefined4 param_3)
 * Address ranges: 1800ac3cc-1800ac3e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ac3cc(longlong param_1,longlong param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_1800ab2a4(param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 4) = param_3;
  }
  return;
}

