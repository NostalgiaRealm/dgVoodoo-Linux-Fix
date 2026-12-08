/*
 * FUN_180034700 at 180034700
 * undefined8 * __fastcall FUN_180034700(undefined8 * param_1, uint param_2)
 * Address ranges: 180034700-1800347b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180034700(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_1801027d8;
  FUN_180034f30((longlong)param_1);
  FUN_18003f880((longlong)(param_1 + 0x1ef0));
  FUN_1800fc3d0((LPVOID)param_1[0x1ef2]);
  param_1[0x1ef2] = 0;
  param_1[0x1ef3] = 0;
  param_1[0x1ef4] = 0;
  FUN_1800fc3d0((LPVOID)param_1[0x1eea]);
  FUN_18003e008((longlong)(param_1 + 0x1ee5));
  FUN_1800fc3d0((LPVOID)param_1[0x1ee7]);
  param_1[0x1ee7] = 0;
  param_1[0x1ee8] = 0;
  param_1[0x1ee9] = 0;
  *param_1 = &PTR_FUN_1801029e0;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

