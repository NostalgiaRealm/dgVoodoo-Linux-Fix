/*
 * FUN_1800fecb0 at 1800fecb0
 * undefined FUN_1800fecb0(void)
 * Address ranges: 1800fecb0-1800fecef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800fecb0(longlong param_1)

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

