/*
 * FUN_18000e208 at 18000e208
 * undefined FUN_18000e208(void)
 * Address ranges: 18000e208-18000e26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000e208(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x400);
  }
  if ((param_2 != param_1[6]) || (lVar1 != param_1[5])) {
    (**(code **)*param_1)(param_1,param_3);
    param_1[5] = lVar1;
    param_1[6] = param_2;
  }
  return;
}

