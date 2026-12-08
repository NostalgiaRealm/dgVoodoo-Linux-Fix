/*
 * FUN_10052c20 at 10052c20
 * undefined FUN_10052c20(void)
 * Address ranges: 10052c20-10052c67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10052c20(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_100592c0(param_1 + 0x9dc,param_2,local_20,0);
  if ((uVar1 & 1) != 0) {
    FUN_10052c70(param_1,1);
  }
  return local_20[0];
}

