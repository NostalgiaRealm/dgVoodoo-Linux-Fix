/*
 * FUN_1004ead1 at 1004ead1
 * undefined __fastcall FUN_1004ead1(uint * param_1, int * param_2)
 * Address ranges: 1004ead1-1004eb33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004ead1(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1004f12c(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_1004efe5(param_2,4);
  }
  else if (iVar1 == 0x51) {
    FUN_1004efe5(param_2,7);
  }
  return;
}

