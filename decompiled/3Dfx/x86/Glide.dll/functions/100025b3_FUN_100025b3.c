/*
 * FUN_100025b3 at 100025b3
 * undefined4 __stdcall FUN_100025b3(undefined4 param_1, int param_2)
 * Address ranges: 100025b3-100025e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100025b3(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_2 == 0) {
    puVar1 = FUN_10013102();
    FUN_10013d26(puVar1);
  }
  else if (param_2 == 1) {
    DAT_1005a74c = param_1;
    DAT_1005a754 = param_1;
  }
  return 1;
}

