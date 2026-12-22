/*
 * FUN_1011d0e0 at 1011d0e0
 * undefined FUN_1011d0e0(void)
 * Address ranges: 1011d0e0-1011d17b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011d0e0(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int local_20 [4];
  
  local_20[0] = 0;
  if ((*(int *)(param_1 + 4) - 1U < 0xfffffffe) &&
     (iVar1 = (*(code *)PTR_FUN_101540f0)(*(int *)(param_1 + 4),param_3,param_2,local_20,0),
     iVar1 == 1)) {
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

