/*
 * FUN_180014e80 at 180014e80
 * undefined __cdecl FUN_180014e80(longlong * param_1, uint param_2)
 * Address ranges: 180014e80-180014ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014e80(longlong *param_1,uint param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(uint *)(param_1 + 0x541) = param_2 & 0xff;
  *(uint *)((longlong)param_1 + 0x2cdc) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

