/*
 * FUN_10048f4c at 10048f4c
 * undefined __fastcall FUN_10048f4c(uint * param_1, int * param_2)
 * Address ranges: 10048f4c-10048fae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10048f4c(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100495a7(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10049460(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_10049460(param_2,7);
  }
  return;
}

