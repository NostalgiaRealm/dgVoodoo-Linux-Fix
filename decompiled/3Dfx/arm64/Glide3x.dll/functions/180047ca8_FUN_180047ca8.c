/*
 * FUN_180047ca8 at 180047ca8
 * bool __cdecl FUN_180047ca8(uint param_1, uint param_2, uint param_3)
 * Address ranges: 180047ca8-180047ceb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180047ca8(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
  if (param_1 == param_2) {
    bVar2 = false;
  }
  else if (param_1 == 0) {
    uVar3 = 0xcc0;
    if ((param_3 & 5) != 0) {
      uVar3 = 0x3fcf;
    }
    uVar1 = 0;
    if ((param_2 & (uVar3 ^ 0xffffffff)) != 0) {
      uVar1 = param_2;
    }
    bVar2 = uVar1 != 0;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

