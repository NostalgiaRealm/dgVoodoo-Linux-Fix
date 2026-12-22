/*
 * FUN_100567c0 at 100567c0
 * undefined FUN_100567c0(void)
 * Address ranges: 100567c0-10056807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100567c0(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_1005cd80(param_1 + 0x9dc,param_2,local_20,0);
  if ((uVar1 & 1) != 0) {
    FUN_10056810(param_1,1);
  }
  return local_20[0];
}

