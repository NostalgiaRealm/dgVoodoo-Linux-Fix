/*
 * FUN_180011398 at 180011398
 * undefined __fastcall FUN_180011398(longlong * param_1)
 * Address ranges: 180011398-1800113f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011398(longlong *param_1)

{
  FUN_180013744((longlong *)param_1[0x660]);
  *(undefined1 *)((longlong)param_1 + 0x2c7d) = 1;
  (**(code **)(*param_1 + 0x260))
            (param_1,(int)param_1[0x57a],*(undefined4 *)((longlong)param_1 + 0x2bd4),
             (int)param_1[0x57b],*(undefined4 *)((longlong)param_1 + 0x2bdc));
  FUN_1800123c0(param_1,(int *)((longlong)param_1 + 0x2a1c));
  return;
}

