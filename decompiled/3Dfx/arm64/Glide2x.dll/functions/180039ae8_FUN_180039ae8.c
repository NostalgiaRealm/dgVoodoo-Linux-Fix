/*
 * FUN_180039ae8 at 180039ae8
 * undefined __cdecl FUN_180039ae8(longlong * param_1, uint param_2)
 * Address ranges: 180039ae8-180039b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039ae8(longlong *param_1,uint param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1 + 0x532) = param_2 & 0xff;
  *(uint *)((longlong)param_1 + 0x2c3c) = -(uint)((param_2 & 0xff) != 0);
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

