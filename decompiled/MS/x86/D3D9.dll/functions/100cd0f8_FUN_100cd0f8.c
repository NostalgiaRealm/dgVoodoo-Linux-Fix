/*
 * FUN_100cd0f8 at 100cd0f8
 * undefined4 * __fastcall FUN_100cd0f8(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 100cd0f8-100cd134
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100cd0f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * DAT_100dc024 + param_1);
  FUN_100d0330(puVar1,(undefined4 *)PTR_LAB_100dc020,DAT_100dc024);
  *(undefined4 *)(DAT_100dc028 + (int)puVar1) = param_4;
  *(undefined4 *)(DAT_100dc02c + (int)puVar1) = param_3;
  return puVar1;
}

