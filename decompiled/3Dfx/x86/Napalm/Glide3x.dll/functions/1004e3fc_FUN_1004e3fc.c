/*
 * FUN_1004e3fc at 1004e3fc
 * undefined __fastcall FUN_1004e3fc(uint * param_1, int * param_2)
 * Address ranges: 1004e3fc-1004e45e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004e3fc(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1004ea65(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_1004e921(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_1004e921(param_2,7);
  }
  return;
}

