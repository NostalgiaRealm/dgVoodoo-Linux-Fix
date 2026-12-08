/*
 * FUN_100c3897 at 100c3897
 * undefined __fastcall FUN_100c3897(uint * param_1, int * param_2)
 * Address ranges: 100c3897-100c38e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c3897(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_100c414b(*param_1);
  if (((iVar1 == 0x40) || (iVar1 == 0x41)) || (iVar1 == 0x50)) {
    FUN_100c44aa(param_2);
  }
  else if (iVar1 == 0x51) {
    FUN_100c4515(param_2);
  }
  return;
}

