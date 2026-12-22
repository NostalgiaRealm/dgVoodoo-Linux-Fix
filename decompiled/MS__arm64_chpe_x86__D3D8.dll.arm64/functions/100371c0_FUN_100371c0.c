/*
 * FUN_100371c0 at 100371c0
 * undefined FUN_100371c0(void)
 * Address ranges: 100371c0-100371ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100371c0(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  if (param_3 <= param_1) {
    param_3 = param_1;
  }
  iVar1 = 0;
  for (; param_3 != 0; param_3 = param_3 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

