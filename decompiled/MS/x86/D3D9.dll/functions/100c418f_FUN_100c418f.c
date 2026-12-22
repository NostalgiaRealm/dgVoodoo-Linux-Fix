/*
 * FUN_100c418f at 100c418f
 * undefined __fastcall FUN_100c418f(uint * param_1, int * param_2)
 * Address ranges: 100c418f-100c41de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c418f(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100c4a2b(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100c4d92(param_2);
  }
  else if (iVar1 == 0x51) {
    FUN_100c4dfd(param_2);
  }
  return;
}

