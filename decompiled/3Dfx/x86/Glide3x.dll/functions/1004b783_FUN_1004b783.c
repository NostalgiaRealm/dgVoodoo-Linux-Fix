/*
 * FUN_1004b783 at 1004b783
 * undefined __fastcall FUN_1004b783(uint * param_1, int * param_2)
 * Address ranges: 1004b783-1004b7e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b783(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1004bdde(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_1004bc97(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_1004bc97(param_2,7);
  }
  return;
}

