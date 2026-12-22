/*
 * FUN_10039d3c at 10039d3c
 * bool __fastcall FUN_10039d3c(uint param_1, uint param_2, byte param_3)
 * Address ranges: 10039d3c-10039d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10039d3c(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if (param_1 == param_2) {
    return false;
  }
  if (param_1 == 0) {
    uVar1 = 0x3fcf;
    if ((param_3 & 5) == 0) {
      uVar1 = 0xcc0;
    }
    if ((uVar1 & param_2) == param_2) {
      param_2 = 0;
    }
    return param_2 != 0;
  }
  return true;
}

