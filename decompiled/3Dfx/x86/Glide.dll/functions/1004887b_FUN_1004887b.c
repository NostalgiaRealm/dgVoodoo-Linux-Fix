/*
 * FUN_1004887b at 1004887b
 * undefined __fastcall FUN_1004887b(uint * param_1, int * param_2)
 * Address ranges: 1004887b-100488dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004887b(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10048ee4(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10048da0(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_10048da0(param_2,7);
  }
  return;
}

