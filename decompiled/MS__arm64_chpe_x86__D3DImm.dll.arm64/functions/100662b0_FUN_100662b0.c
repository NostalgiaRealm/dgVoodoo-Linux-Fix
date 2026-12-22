/*
 * FUN_100662b0 at 100662b0
 * undefined FUN_100662b0(void)
 * Address ranges: 100662b0-100662f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100662b0(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_10068b80(param_1 + 4,param_2,local_20,0);
  if ((uVar1 & 1) != 0) {
    FUN_10066300(param_1);
  }
  return local_20[0];
}

