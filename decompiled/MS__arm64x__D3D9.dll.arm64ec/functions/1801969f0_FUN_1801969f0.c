/*
 * FUN_1801969f0 at 1801969f0
 * undefined FUN_1801969f0(void)
 * Address ranges: 1801969f0-180196a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801969f0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,uint param_6)

{
  if (param_6 < 0xe) {
    *param_2 = *(undefined8 *)
                (param_1 + (longlong)(int)*(char *)(param_1 + (ulonglong)param_6 * 4 + 0x98) * 8 +
                0x1d308);
    *param_3 = *(undefined8 *)
                (param_1 + (longlong)(int)*(char *)(param_1 + (ulonglong)param_6 * 4 + 0x99) * 8 +
                0x1d308);
    *param_4 = *(undefined8 *)
                (param_1 + (longlong)(int)*(char *)(param_1 + (ulonglong)param_6 * 4 + 0x9a) * 8 +
                0x1d308);
    *param_5 = *(undefined8 *)
                (param_1 + (longlong)(int)*(char *)(param_1 + (ulonglong)param_6 * 4 + 0x9b) * 8 +
                0x1d308);
  }
  return param_6 < 0xe;
}

