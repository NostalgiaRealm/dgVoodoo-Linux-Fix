/*
 * FUN_100da870 at 100da870
 * undefined FUN_100da870(void)
 * Address ranges: 100da870-100da903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100da870(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 == 0) {
    uVar1 = (param_2 & 0xc0000) + 0x40000 | param_2 & 0xff83ffff | 0x100000;
  }
  else if (param_3 == 1) {
    uVar1 = (param_2 & 0xc0000) + 0x80000 | param_2 & 0xff83ffff | 0x200000;
  }
  else if (param_3 == 2) {
    uVar1 = (param_2 & 0xc0000) + 0x40000 | param_2 & 0xff83ffff | 0x300000;
  }
  else if (param_3 == 3) {
    uVar1 = FUN_10142218(param_1 + 0xc,4,1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

