/*
 * FUN_10026450 at 10026450
 * undefined __fastcall FUN_10026450(int param_1)
 * Address ranges: 10026450-1002646c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10026450(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_1002643f(param_1);
  if (cVar1 == '\0') {
    FUN_100260fe(param_1 + 0x4c);
  }
  *(undefined1 *)(param_1 + 0xae) = 0;
  return;
}

