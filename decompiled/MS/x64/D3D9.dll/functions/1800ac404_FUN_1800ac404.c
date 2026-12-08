/*
 * FUN_1800ac404 at 1800ac404
 * undefined __fastcall FUN_1800ac404(longlong param_1, longlong param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800ac404-1800ac42e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ac404(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_1800ab2a4(param_1,param_2);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar1 + 0x24) = param_3;
    *(undefined4 *)(puVar1 + 5) = param_4;
  }
  return;
}

