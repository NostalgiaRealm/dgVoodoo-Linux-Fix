/*
 * FUN_18000ce88 at 18000ce88
 * undefined __cdecl FUN_18000ce88(longlong * param_1, uint param_2)
 * Address ranges: 18000ce88-18000ced3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000ce88(longlong *param_1,uint param_2)

{
  if (*(uint *)(param_1[0x661] + 0x168) != (param_2 & 0xff)) {
    *(uint *)(param_1[0x661] + 0x168) = param_2 & 0xff;
    (**(code **)(*param_1 + 0x2e0))();
    *(undefined1 *)((longlong)param_1 + 0x2c7c) = 1;
  }
  return;
}

