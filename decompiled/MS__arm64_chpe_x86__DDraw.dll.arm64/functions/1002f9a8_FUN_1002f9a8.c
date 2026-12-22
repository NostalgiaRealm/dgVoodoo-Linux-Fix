/*
 * FUN_1002f9a8 at 1002f9a8
 * undefined FUN_1002f9a8(void)
 * Address ranges: 1002f9a8-1002fa3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1002f9a8(int param_1,uint param_2,int param_3)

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
    uVar1 = FUN_1008f3d8(param_1 + 0xc,4,1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

