/*
 * FUN_1800feb70 at 1800feb70
 * undefined FUN_1800feb70(void)
 * Address ranges: 1800feb70-1800feb8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800feb70(longlong param_1,int param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  int local_20 [4];
  
  local_20[0] = 0;
  if ((*(longlong *)(param_1 + 8) - 1U < 0xfffffffffffffffe) &&
     (iVar1 = (*__imp_KERNEL32_dll_ReadFile)(*(longlong *)(param_1 + 8),param_3,param_2,local_20,0),
     iVar1 == 1)) {
    if (param_4 == (int *)0x0) {
      return local_20[0] != param_2;
    }
    *param_4 = local_20[0];
    return false;
  }
  return true;
}

