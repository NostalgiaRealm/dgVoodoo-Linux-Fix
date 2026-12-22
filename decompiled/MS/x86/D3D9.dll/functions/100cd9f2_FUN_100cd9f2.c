/*
 * FUN_100cd9f2 at 100cd9f2
 * undefined4 * __fastcall FUN_100cd9f2(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100cd9f2-100cda2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100cd9f2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * DAT_100dd024 + param_1);
  FUN_100d1540(puVar1,(undefined4 *)PTR_LAB_100dd020,DAT_100dd024);
  *(undefined4 *)(DAT_100dd028 + (int)puVar1) = param_4;
  *(undefined4 *)(DAT_100dd02c + (int)puVar1) = param_3;
  return puVar1;
}

