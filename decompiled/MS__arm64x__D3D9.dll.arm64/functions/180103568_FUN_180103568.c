/*
 * FUN_180103568 at 180103568
 * undefined FUN_180103568(void)
 * Address ranges: 180103568-1801035a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180103568(undefined8 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_lstrlenA)();
  (*__imp_USER32_dll_CharLowerBuffA)(param_1,uVar1);
  return param_1;
}

