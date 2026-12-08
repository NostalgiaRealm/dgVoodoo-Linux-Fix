/*
 * FUN_100d37d0 at 100d37d0
 * undefined FUN_100d37d0(void)
 * Address ranges: 100d37d0-100d3827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d37d0(int param_1)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_100d18e0(param_1 + 4,local_20);
  if ((uVar1 & 1) != 0) {
    FUN_100d3430(param_1 + -0x66b4);
    FUN_100d2bd0(param_1 + -0x66b4);
    FUN_101328b0(*(undefined4 *)(param_1 + -0x66b8));
  }
  return local_20[0];
}

