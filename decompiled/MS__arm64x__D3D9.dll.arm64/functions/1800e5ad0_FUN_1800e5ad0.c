/*
 * FUN_1800e5ad0 at 1800e5ad0
 * undefined FUN_1800e5ad0(void)
 * Address ranges: 1800e5ad0-1800e5b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e5ad0(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_1800e3e90();
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

