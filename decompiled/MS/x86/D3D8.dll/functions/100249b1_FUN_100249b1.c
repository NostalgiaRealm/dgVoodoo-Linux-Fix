/*
 * FUN_100249b1 at 100249b1
 * undefined __fastcall FUN_100249b1(int * param_1)
 * Address ranges: 100249b1-100249c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100249b1(int *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_100249c3(param_1);
  *(bool *)((int)param_1 + 0x27) = CONCAT31(extraout_var,cVar1) != 0;
  return;
}

