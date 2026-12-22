/*
 * FUN_10015113 at 10015113
 * undefined4 __stdcall FUN_10015113(uint param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 10015113-10015159
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10015113(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = FUN_100150e5(param_2);
  if (((((-1 < (int)uVar1) && ((int)uVar1 < 9)) && (uVar1 = FUN_100150e5(param_1), -1 < (int)uVar1))
      && (((int)uVar1 < 9 && (-1 < param_4)))) &&
     ((param_4 < 0x10 && ((-1 < param_3 && (param_3 < 7)))))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

