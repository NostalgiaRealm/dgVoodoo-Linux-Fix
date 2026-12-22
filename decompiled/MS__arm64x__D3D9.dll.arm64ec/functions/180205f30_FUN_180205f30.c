/*
 * FUN_180205f30 at 180205f30
 * undefined FUN_180205f30(void)
 * Address ranges: 180205f30-180205f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180205f30(uint param_1,uint param_2,uint param_3)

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

