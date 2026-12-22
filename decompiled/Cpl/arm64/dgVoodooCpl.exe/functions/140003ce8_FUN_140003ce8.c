/*
 * FUN_140003ce8 at 140003ce8
 * undefined8 __cdecl FUN_140003ce8(longlong param_1, int param_2)
 * Address ranges: 140003ce8-140003d1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140003ce8(longlong param_1,int param_2)

{
  if (param_2 - 0x415U < 4) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))(*(longlong **)(param_1 + 0x10),1);
  }
  return 1;
}

