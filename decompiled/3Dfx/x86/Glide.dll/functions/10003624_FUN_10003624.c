/*
 * FUN_10003624 at 10003624
 * undefined4 * __fastcall FUN_10003624(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10003624-10003660
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_10003624(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * DAT_10059034 + param_1);
  FUN_10050e80(puVar1,(undefined4 *)PTR_LAB_10059030,DAT_10059034);
  *(undefined4 *)(DAT_10059038 + (int)puVar1) = param_4;
  *(undefined4 *)(DAT_1005903c + (int)puVar1) = param_3;
  return puVar1;
}

