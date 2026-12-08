/*
 * FUN_100572fd at 100572fd
 * undefined __fastcall FUN_100572fd(uint * param_1, int * param_2)
 * Address ranges: 100572fd-1005735d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100572fd(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10057877(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10057820(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_10057820(param_2,7);
  }
  return;
}

