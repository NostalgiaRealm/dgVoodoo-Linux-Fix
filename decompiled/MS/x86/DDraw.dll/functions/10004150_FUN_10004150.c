/*
 * FUN_10004150 at 10004150
 * undefined __fastcall FUN_10004150(int * param_1)
 * Address ranges: 10004150-10004161
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004150(int *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_10004162(param_1);
  *(bool *)((int)param_1 + 0x27) = CONCAT31(extraout_var,cVar1) != 0;
  return;
}

