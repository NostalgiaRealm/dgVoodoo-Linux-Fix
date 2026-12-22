/*
 * FUN_100c1bcd at 100c1bcd
 * bool __fastcall FUN_100c1bcd(uint param_1, uint param_2, byte param_3)
 * Address ranges: 100c1bcd-100c1c00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_100c1bcd(uint param_1,uint param_2,byte param_3)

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

