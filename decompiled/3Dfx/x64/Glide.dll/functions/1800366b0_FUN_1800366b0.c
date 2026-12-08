/*
 * FUN_1800366b0 at 1800366b0
 * char __fastcall FUN_1800366b0(longlong * param_1, byte param_2)
 * Address ranges: 1800366b0-1800366ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800366b0(longlong *param_1,byte param_2)

{
  (**(code **)(*param_1 + 0x2a0))();
  *(uint *)(param_1 + 0x532) = (uint)param_2;
  *(undefined1 *)(param_1 + 0x62e) = 1;
  *(uint *)((longlong)param_1 + 0x2c3c) = -(uint)(param_2 != 0);
  return -param_2;
}

