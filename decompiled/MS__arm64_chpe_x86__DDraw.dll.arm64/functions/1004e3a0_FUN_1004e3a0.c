/*
 * FUN_1004e3a0 at 1004e3a0
 * undefined FUN_1004e3a0(void)
 * Address ranges: 1004e3a0-1004e3d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004e3a0(undefined8 param_1,uint param_2,int param_3)

{
  undefined8 uVar1;
  
  if (((param_2 & 0x18000) == 0x10000) ||
     (((param_2 & 0x18000) == 0x8000 && ((*(uint *)(param_3 + 0x154) >> 0x10 & 1) != 0)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

