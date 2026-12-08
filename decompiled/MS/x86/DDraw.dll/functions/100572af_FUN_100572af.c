/*
 * FUN_100572af at 100572af
 * undefined __fastcall FUN_100572af(uint * param_1, int * param_2)
 * Address ranges: 100572af-100572fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100572af(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_10057877(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_10057a97(param_2);
  }
  else if (iVar1 == 0x51) {
    FUN_10057aef(param_2);
  }
  return;
}

