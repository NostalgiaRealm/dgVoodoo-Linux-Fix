/*
 * FUN_1800420d0 at 1800420d0
 * longlong * __fastcall FUN_1800420d0(longlong * param_1, uint param_2)
 * Address ranges: 1800420d0-1800421dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800420d0(longlong *param_1,uint param_2)

{
  *param_1 = (longlong)&PTR_FUN_1801030a0;
  param_1[0x1eda] = (longlong)&PTR_LAB_180103098;
  FUN_180043030(param_1);
  FUN_1800fc3d0((LPVOID)param_1[8000]);
  param_1[8000] = 0;
  param_1[0x1f41] = 0;
  param_1[0x1f42] = 0;
  FUN_180056d70(param_1 + 0x1f01);
  FUN_1800fc3d0((LPVOID)param_1[0x1efa]);
  FUN_180041cc8(param_1 + 0x1ef7);
  FUN_1800597d8((longlong)(param_1 + 0x1ef2));
  FUN_1800fc3d0((LPVOID)param_1[0x1ef4]);
  param_1[0x1ef4] = 0;
  param_1[0x1ef5] = 0;
  param_1[0x1ef6] = 0;
  FUN_1800fc3d0((LPVOID)param_1[0x1eef]);
  FUN_180056b5c((longlong)(param_1 + 0x1ee9));
  FUN_1800fc3d0((LPVOID)param_1[0x1eec]);
  param_1[0x1eec] = 0;
  param_1[0x1eed] = 0;
  param_1[0x1eee] = 0;
  *param_1 = (longlong)&PTR_FUN_1801029e0;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

