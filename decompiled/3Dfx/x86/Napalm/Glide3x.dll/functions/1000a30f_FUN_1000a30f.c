/*
 * FUN_1000a30f at 1000a30f
 * undefined __fastcall FUN_1000a30f(int param_1)
 * Address ranges: 1000a30f-1000a380
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000a30f(int param_1)

{
  int *piVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3d;
  local_30 = 4;
  local_2c = 0x1688;
  local_20 = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 14000) + 0x24))(*(int **)(param_1 + 14000),&local_8);
  piVar1 = *(int **)(*(int *)(param_1 + 0x3684) * 0x18 + 0x520 + *(int *)(param_1 + 0x3680));
  (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(param_1 + 0x36ac),&local_34,local_8);
  return;
}

