/*
 * FUN_100e8ba0 at 100e8ba0
 * undefined FUN_100e8ba0(void)
 * Address ranges: 100e8ba0-100e8bfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e8ba0(int param_1)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_100e5f30(param_1 + 4,local_20);
  if ((uVar1 & 1) != 0) {
    FUN_100e8ad0(param_1 + -0x66b4);
    FUN_100e8640(param_1 + -0x66b4);
    FUN_101563e0(*(undefined4 *)(param_1 + -0x66b8));
  }
  return local_20[0];
}

