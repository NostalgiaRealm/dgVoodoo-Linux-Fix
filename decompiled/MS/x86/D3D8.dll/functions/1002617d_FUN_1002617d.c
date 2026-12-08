/*
 * FUN_1002617d at 1002617d
 * undefined __fastcall FUN_1002617d(undefined4 * param_1)
 * Address ranges: 1002617d-100261a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002617d(undefined4 *param_1)

{
  if (param_1[5] != -1) {
    (**(code **)(*(int *)*param_1 + 0x40))(param_1[1],*(undefined4 *)(param_1[2] + param_1[5] * 4));
    param_1[5] = 0xffffffff;
  }
  return;
}

