/*
 * FUN_100b7a10 at 100b7a10
 * undefined FUN_100b7a10(void)
 * Address ranges: 100b7a10-100b7aa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b7a10(int param_1,uint param_2,int param_3)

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
    uVar1 = FUN_1010a3b8(param_1 + 0xc,4,1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

