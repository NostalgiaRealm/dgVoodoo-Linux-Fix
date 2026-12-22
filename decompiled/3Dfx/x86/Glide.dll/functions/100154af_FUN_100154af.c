/*
 * FUN_100154af at 100154af
 * undefined4 __stdcall FUN_100154af(uint param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 100154af-100154f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100154af(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = FUN_10015481(param_2);
  if (((((-1 < (int)uVar1) && ((int)uVar1 < 9)) && (uVar1 = FUN_10015481(param_1), -1 < (int)uVar1))
      && (((int)uVar1 < 9 && (-1 < param_4)))) &&
     ((param_4 < 0x10 && ((-1 < param_3 && (param_3 < 7)))))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

