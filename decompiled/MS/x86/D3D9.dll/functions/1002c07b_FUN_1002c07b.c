/*
 * FUN_1002c07b at 1002c07b
 * undefined __fastcall FUN_1002c07b(int * param_1)
 * Address ranges: 1002c07b-1002c08c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c07b(int *param_1)

{
  char cVar1;
  undefined3 extraout_var;
  
  cVar1 = FUN_1002c08d(param_1);
  *(bool *)((int)param_1 + 0x27) = CONCAT31(extraout_var,cVar1) != 0;
  return;
}

