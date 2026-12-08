/*
 * FUN_180102530 at 180102530
 * undefined FUN_180102530(void)
 * Address ranges: 180102530-18010256f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180102530(longlong param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  iVar1 = (*__imp_KERNEL32_dll_GetFileSizeEx)(*(undefined8 *)(param_1 + 8),&local_10);
  if ((iVar1 != 0) && (local_c == 0)) {
    return local_10;
  }
  return 0;
}

