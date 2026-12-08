/*
 * FUN_100a0f6c at 100a0f6c
 * undefined __fastcall FUN_100a0f6c(uint * param_1, int * param_2)
 * Address ranges: 100a0f6c-100a0fbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a0f6c(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100a1812(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100a1b71(param_2);
  }
  else if (iVar1 == 0x51) {
    FUN_100a1bdc(param_2);
  }
  return;
}

