/*
 * FUN_10009abf at 10009abf
 * undefined __fastcall FUN_10009abf(int param_1)
 * Address ranges: 10009abf-10009b30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10009abf(int param_1)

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
  (**(code **)(**(int **)(param_1 + 0x3330) + 0x24))(*(int **)(param_1 + 0x3330),&local_8);
  piVar1 = *(int **)(*(int *)(param_1 + 0x3304) * 0x18 + 0x520 + *(int *)(param_1 + 0x3300));
  (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(param_1 + 0x332c),&local_34,local_8);
  return;
}

