/*
 * FUN_100c41df at 100c41df
 * undefined __fastcall FUN_100c41df(uint * param_1, int * param_2)
 * Address ranges: 100c41df-100c423f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c41df(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100c4a2b(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100c4960(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_100c4960(param_2,7);
  }
  return;
}

