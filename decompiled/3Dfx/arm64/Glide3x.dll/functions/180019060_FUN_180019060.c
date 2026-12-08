/*
 * FUN_180019060 at 180019060
 * undefined __cdecl FUN_180019060(longlong * param_1, byte param_2)
 * Address ranges: 180019060-1800190bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019060(longlong *param_1,byte param_2)

{
  FUN_180016c80((longlong *)param_1[0x660]);
  (**(code **)(*param_1 + 0x2e0))(param_1);
  *(uint *)((longlong)param_1 + 0x2afc) = (uint)param_2;
  *(uint *)(param_1 + 0x597) = -(uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(undefined2 *)(param_1 + 0x58f) = 0x101;
  return;
}

