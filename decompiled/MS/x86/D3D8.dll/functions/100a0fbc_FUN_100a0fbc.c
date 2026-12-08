/*
 * FUN_100a0fbc at 100a0fbc
 * undefined __fastcall FUN_100a0fbc(uint * param_1, int * param_2)
 * Address ranges: 100a0fbc-100a101c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a0fbc(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100a1812(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100a1747(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_100a1747(param_2,7);
  }
  return;
}

