/*
 * FUN_100572c9 at 100572c9
 * undefined __fastcall FUN_100572c9(uint * param_1, int * param_2)
 * Address ranges: 100572c9-10057316
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100572c9(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10057880(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10057aa9(param_2);
  }
  else if (iVar1 == 0x51) {
    FUN_10057b01(param_2);
  }
  return;
}

