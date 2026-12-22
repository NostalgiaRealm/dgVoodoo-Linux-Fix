/*
 * FUN_18020bdb0 at 18020bdb0
 * undefined FUN_18020bdb0(void)
 * Address ranges: 18020bdb0-18020bdff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020bdb0(undefined8 param_1,undefined4 param_2,byte param_3,uint param_4)

{
  undefined4 local_20 [2];
  undefined4 local_18;
  
  local_18 = 1;
  local_20[0] = param_2;
  FUN_18020d7e0(param_1,4,(param_4 & 0xf) << 0xb | 0x4000064,(uint)param_3 << 4 | 0x101002,local_20,
                0x10);
  return;
}

