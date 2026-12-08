/*
 * FUN_1800ea328 at 1800ea328
 * undefined FUN_1800ea328(void)
 * Address ranges: 1800ea328-1800ea36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea328(longlong param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_1800e8308();
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xc0))(*(longlong **)(param_1 + 0x688),param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

