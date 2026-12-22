/*
 * FUN_180014f90 at 180014f90
 * undefined __cdecl FUN_180014f90(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, longlong * param_5)
 * Address ranges: 180014f90-180014ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  longlong *param_5)

{
  (**(code **)(*param_5 + 0x2e0))();
  *(undefined4 *)(param_5 + 0x59e) = param_1;
  *(undefined4 *)((longlong)param_5 + 0x2cf4) = param_2;
  *(undefined4 *)(param_5 + 0x59f) = param_3;
  *(undefined4 *)((longlong)param_5 + 0x2cfc) = param_4;
  *(undefined1 *)(param_5 + 0x65e) = 1;
  return;
}

