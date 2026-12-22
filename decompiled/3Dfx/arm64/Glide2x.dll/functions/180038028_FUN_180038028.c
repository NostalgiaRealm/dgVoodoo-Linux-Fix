/*
 * FUN_180038028 at 180038028
 * undefined __cdecl FUN_180038028(longlong * param_1, int param_2)
 * Address ranges: 180038028-18003806b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038028(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1 + 0x592) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x62e) = 1;
  return;
}

