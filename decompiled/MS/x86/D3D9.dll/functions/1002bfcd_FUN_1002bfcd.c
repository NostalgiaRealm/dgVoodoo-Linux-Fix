/*
 * FUN_1002bfcd at 1002bfcd
 * undefined __fastcall FUN_1002bfcd(int * param_1)
 * Address ranges: 1002bfcd-1002bfde
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002bfcd(int *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_1002bfdf(param_1);
  *(bool *)((int)param_1 + 0x27) = CONCAT31(extraout_var,cVar1) != 0;
  return;
}

