/*
 * FUN_180011e60 at 180011e60
 * undefined __fastcall FUN_180011e60(longlong * param_1)
 * Address ranges: 180011e60-180011eba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011e60(longlong *param_1)

{
  FUN_180014268((longlong *)param_1[0x660]);
  *(undefined1 *)((longlong)param_1 + 0x2c7d) = 1;
  (**(code **)(*param_1 + 0x260))
            (param_1,(int)param_1[0x57a],*(undefined4 *)((longlong)param_1 + 0x2bd4),
             (int)param_1[0x57b],*(undefined4 *)((longlong)param_1 + 0x2bdc));
  FUN_180012ebc(param_1,(int *)((longlong)param_1 + 0x2a1c));
  return;
}

