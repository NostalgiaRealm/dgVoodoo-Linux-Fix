/*
 * FUN_10005c51 at 10005c51
 * undefined __fastcall FUN_10005c51(undefined4 * param_1)
 * Address ranges: 10005c51-10005c74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10005c51(undefined4 *param_1)

{
  if (param_1[5] != -1) {
    (**(code **)(*(int *)*param_1 + 0x40))(param_1[1],*(undefined4 *)(param_1[2] + param_1[5] * 4));
    param_1[5] = 0xffffffff;
  }
  return;
}

