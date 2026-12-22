/*
 * FUN_1005e673 at 1005e673
 * undefined4 * __fastcall FUN_1005e673(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1005e673-1005e6af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1005e673(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * DAT_10069044 + param_1);
  FUN_10061af0(puVar1,(undefined4 *)PTR_LAB_10069040,DAT_10069044);
  *(undefined4 *)(DAT_10069048 + (int)puVar1) = param_4;
  *(undefined4 *)(DAT_1006904c + (int)puVar1) = param_3;
  return puVar1;
}

