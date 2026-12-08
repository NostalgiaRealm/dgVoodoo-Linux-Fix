/*
 * FUN_1001efc5 at 1001efc5
 * undefined __fastcall FUN_1001efc5(int param_1)
 * Address ranges: 1001efc5-1001f003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001efc5(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 4);
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(param_1 + 0x208),0);
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 4);
  (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)(param_1 + 0x20c),0);
  return;
}

