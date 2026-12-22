/*
 * FUN_100615d0 at 100615d0
 * uint * __stdcall FUN_100615d0(uint * param_1)
 * Address ranges: 100615d0-100615fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100615d0(uint *param_1)

{
  short sVar1;
  
  sVar1 = (short)*param_1;
  while (sVar1 == -2) {
    param_1 = param_1 + (*param_1 >> 0x10) + 1;
    sVar1 = (short)*param_1;
  }
  return param_1;
}

