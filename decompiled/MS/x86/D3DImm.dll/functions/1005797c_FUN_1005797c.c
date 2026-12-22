/*
 * FUN_1005797c at 1005797c
 * undefined __fastcall FUN_1005797c(uint * param_1, int * param_2)
 * Address ranges: 1005797c-100579dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005797c(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100580fb(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10058030(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_10058030(param_2,7);
  }
  return;
}

