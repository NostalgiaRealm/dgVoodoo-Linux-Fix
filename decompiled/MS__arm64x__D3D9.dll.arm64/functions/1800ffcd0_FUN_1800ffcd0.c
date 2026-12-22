/*
 * FUN_1800ffcd0 at 1800ffcd0
 * undefined FUN_1800ffcd0(void)
 * Address ranges: 1800ffcd0-1800ffd0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800ffcd0(undefined8 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_lstrlenA)();
  (*__imp_USER32_dll_CharLowerBuffA)(param_1,uVar1);
  return param_1;
}

