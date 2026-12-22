/*
 * FUN_1800e5278 at 1800e5278
 * undefined FUN_1800e5278(void)
 * Address ranges: 1800e5278-1800e52bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e5278(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x40)) {
    FUN_1800e3e90();
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xa0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x40) = param_2;
  }
  return;
}

