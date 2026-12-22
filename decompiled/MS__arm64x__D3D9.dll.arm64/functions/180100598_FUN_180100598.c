/*
 * FUN_180100598 at 180100598
 * undefined FUN_180100598(void)
 * Address ranges: 180100598-1801005d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180100598(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*__imp_KERNEL32_dll_GetProcessHeap)();
  (*__imp_KERNEL32_dll_HeapAlloc)(uVar1,8,param_1 * param_2);
  return;
}

