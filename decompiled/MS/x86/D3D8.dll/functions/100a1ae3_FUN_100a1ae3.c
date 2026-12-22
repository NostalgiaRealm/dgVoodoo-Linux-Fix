/*
 * FUN_100a1ae3 at 100a1ae3
 * undefined __fastcall FUN_100a1ae3(uint * param_1, int * param_2)
 * Address ranges: 100a1ae3-100a1b32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a1ae3(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100a2378(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100a26df(param_2);
  }
  else if (iVar1 == 0x51) {
    FUN_100a274a(param_2);
  }
  return;
}

