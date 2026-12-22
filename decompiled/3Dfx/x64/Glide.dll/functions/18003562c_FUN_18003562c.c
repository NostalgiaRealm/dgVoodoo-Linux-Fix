/*
 * FUN_18003562c at 18003562c
 * undefined __fastcall FUN_18003562c(longlong * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18003562c-18003569e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003562c(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(undefined4 *)(param_1 + 0x58a) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x2c54) = param_3;
  *(undefined4 *)(param_1 + 0x58b) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x2c5c) = param_5;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

