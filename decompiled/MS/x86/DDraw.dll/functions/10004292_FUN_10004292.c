/*
 * FUN_10004292 at 10004292
 * undefined __fastcall FUN_10004292(int * param_1)
 * Address ranges: 10004292-100042a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004292(int *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_100042a4(param_1);
  *(bool *)((int)param_1 + 0x27) = CONCAT31(extraout_var,cVar1) != 0;
  return;
}

