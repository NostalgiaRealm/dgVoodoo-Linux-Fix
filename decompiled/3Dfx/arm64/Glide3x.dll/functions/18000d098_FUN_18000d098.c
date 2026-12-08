/*
 * FUN_18000d098 at 18000d098
 * undefined __cdecl FUN_18000d098(longlong * param_1, undefined4 param_2)
 * Address ranges: 18000d098-18000d0d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000d098(longlong *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined4 *)((longlong)param_1 + 0x32c4) = param_2;
  *(undefined4 *)(param_1 + 0x546) = param_2;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

