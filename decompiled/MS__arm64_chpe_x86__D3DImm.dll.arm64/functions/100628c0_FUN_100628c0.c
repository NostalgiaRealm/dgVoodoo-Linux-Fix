/*
 * FUN_100628c0 at 100628c0
 * undefined FUN_100628c0(void)
 * Address ranges: 100628c0-10062903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100628c0(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_100651c0(param_1 + 4,param_2,local_20,0);
  if ((uVar1 & 1) != 0) {
    FUN_10062910(param_1);
  }
  return local_20[0];
}

