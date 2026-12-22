/*
 * FUN_180034540 at 180034540
 * undefined8 * __fastcall FUN_180034540(undefined8 * param_1, uint param_2)
 * Address ranges: 180034540-180034605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180034540(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_1800ffbf8;
  FUN_180034d60((longlong)param_1);
  FUN_18003f098((longlong)(param_1 + 0x1ef0));
  FUN_1800f9cf0((LPVOID)param_1[0x1ef2]);
  param_1[0x1ef2] = 0;
  param_1[0x1ef3] = 0;
  param_1[0x1ef4] = 0;
  FUN_1800f9cf0((LPVOID)param_1[0x1eea]);
  FUN_18003da74((longlong)(param_1 + 0x1ee5));
  FUN_1800f9cf0((LPVOID)param_1[0x1ee7]);
  param_1[0x1ee7] = 0;
  *param_1 = &PTR_FUN_1800ffe00;
  param_1[0x1ee8] = 0;
  param_1[0x1ee9] = 0;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

