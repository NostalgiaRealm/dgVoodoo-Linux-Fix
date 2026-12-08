/*
 * FUN_180102490 at 180102490
 * undefined FUN_180102490(void)
 * Address ranges: 180102490-1801024af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180102490(longlong param_1,int param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int local_20 [4];
  
  local_20[0] = 0;
  if ((*(longlong *)(param_1 + 8) - 1U < 0xfffffffffffffffe) &&
     (iVar1 = (*__imp_KERNEL32_dll_WriteFile)(*(longlong *)(param_1 + 8),param_3,param_2,local_20,0)
     , iVar1 == 1)) {
    if (param_4 != (int *)0x0) {
      *param_4 = local_20[0];
      return 0;
    }
    if (local_20[0] == param_2) {
      return 0;
    }
  }
  return 1;
}

