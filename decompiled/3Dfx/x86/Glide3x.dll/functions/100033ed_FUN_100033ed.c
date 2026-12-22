/*
 * FUN_100033ed at 100033ed
 * undefined4 * __fastcall FUN_100033ed(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100033ed-10003429
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100033ed(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * DAT_1005a034 + param_1);
  FUN_100537e0(puVar1,(undefined4 *)PTR_LAB_1005a030,DAT_1005a034);
  *(undefined4 *)(DAT_1005a038 + (int)puVar1) = param_4;
  *(undefined4 *)(DAT_1005a03c + (int)puVar1) = param_3;
  return puVar1;
}

