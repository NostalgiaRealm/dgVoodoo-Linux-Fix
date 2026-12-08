/*
 * FUN_100484eb at 100484eb
 * undefined __fastcall FUN_100484eb(uint * param_1, int * param_2)
 * Address ranges: 100484eb-1004854d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100484eb(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10048b54(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10048a10(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_10048a10(param_2,7);
  }
  return;
}

