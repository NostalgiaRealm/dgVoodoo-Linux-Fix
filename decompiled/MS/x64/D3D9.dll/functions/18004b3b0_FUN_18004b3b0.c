/*
 * FUN_18004b3b0 at 18004b3b0
 * undefined __fastcall FUN_18004b3b0(longlong * param_1)
 * Address ranges: 18004b3b0-18004b4bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b3b0(longlong *param_1)

{
  *param_1 = (longlong)&PTR_FUN_1801004c0;
  param_1[0x1eda] = (longlong)&PTR_LAB_1801004b8;
  FUN_180042620(param_1);
  FUN_1800f9cf0((LPVOID)param_1[8000]);
  param_1[8000] = 0;
  param_1[0x1f41] = 0;
  param_1[0x1f42] = 0;
  FUN_180055edc(param_1 + 0x1f01);
  FUN_1800f9cf0((LPVOID)param_1[0x1efa]);
  FUN_1800412f0(param_1 + 0x1ef7);
  FUN_1800586b8((longlong)(param_1 + 0x1ef2));
  FUN_1800f9cf0((LPVOID)param_1[0x1ef4]);
  param_1[0x1ef4] = 0;
  param_1[0x1ef5] = 0;
  param_1[0x1ef6] = 0;
  FUN_1800f9cf0((LPVOID)param_1[0x1eef]);
  FUN_180055cc8((longlong)(param_1 + 0x1ee9));
  FUN_1800f9cf0((LPVOID)param_1[0x1eec]);
  *param_1 = (longlong)&PTR_FUN_1800ffe00;
  param_1[0x1eec] = 0;
  param_1[0x1eed] = 0;
  param_1[0x1eee] = 0;
  FUN_1800f9dd4((LPVOID)param_1[-1]);
  return;
}

