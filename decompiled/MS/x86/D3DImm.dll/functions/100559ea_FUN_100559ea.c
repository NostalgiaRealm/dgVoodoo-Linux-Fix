/*
 * FUN_100559ea at 100559ea
 * bool __fastcall FUN_100559ea(uint param_1, uint param_2, byte param_3)
 * Address ranges: 100559ea-10055a1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_100559ea(uint param_1,uint param_2,byte param_3)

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

