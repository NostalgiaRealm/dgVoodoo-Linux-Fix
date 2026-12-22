/*
 * FUN_10048bc2 at 10048bc2
 * undefined __fastcall FUN_10048bc2(uint * param_1, int * param_2)
 * Address ranges: 10048bc2-10048c24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10048bc2(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1004921d(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100490d6(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_100490d6(param_2,7);
  }
  return;
}

