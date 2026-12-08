/*
 * FUN_1005779e at 1005779e
 * undefined __fastcall FUN_1005779e(uint * param_1, int * param_2)
 * Address ranges: 1005779e-100577fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005779e(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10057f2e(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10057e63(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_10057e63(param_2,7);
  }
  return;
}

