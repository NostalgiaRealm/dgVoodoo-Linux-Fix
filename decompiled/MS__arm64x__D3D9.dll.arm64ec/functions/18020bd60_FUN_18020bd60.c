/*
 * FUN_18020bd60 at 18020bd60
 * undefined FUN_18020bd60(void)
 * Address ranges: 18020bd60-18020bda7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020bd60(undefined8 param_1,undefined4 param_2,byte param_3,uint param_4)

{
  undefined4 local_20 [4];
  
  local_20[0] = param_2;
  FUN_18020d7e0(param_1,3,(param_4 & 0xf) << 0xb | 0x3000062,(uint)param_3 << 4 | 0x101002,local_20,
                8);
  return;
}

