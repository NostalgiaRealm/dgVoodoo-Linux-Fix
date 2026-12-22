/*
 * FUN_100ab2c5 at 100ab2c5
 * undefined4 * __fastcall FUN_100ab2c5(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100ab2c5-100ab301
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100ab2c5(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * DAT_100b9044 + param_1);
  FUN_100aee10(puVar1,(undefined4 *)PTR_LAB_100b9040,DAT_100b9044);
  *(undefined4 *)(DAT_100b9048 + (int)puVar1) = param_4;
  *(undefined4 *)(DAT_100b904c + (int)puVar1) = param_3;
  return puVar1;
}

