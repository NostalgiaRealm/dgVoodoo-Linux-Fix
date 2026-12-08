/*
 * FUN_180197978 at 180197978
 * undefined FUN_180197978(void)
 * Address ranges: 180197978-1801979e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180197978(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,uint param_6)

{
  longlong lVar1;
  
  if (param_6 < 0xe) {
    lVar1 = param_1 + (ulonglong)param_6 * 4;
    *param_2 = *(undefined8 *)(param_1 + (longlong)(int)*(char *)(lVar1 + 0x58) * 8 + 0x1d2b8);
    *param_3 = *(undefined8 *)(param_1 + (longlong)(int)*(char *)(lVar1 + 0x59) * 8 + 0x1d2b8);
    *param_4 = *(undefined8 *)(param_1 + (longlong)(int)*(char *)(lVar1 + 0x5a) * 8 + 0x1d2b8);
    *param_5 = *(undefined8 *)(param_1 + (longlong)(int)*(char *)(lVar1 + 0x5b) * 8 + 0x1d2b8);
  }
  return param_6 < 0xe;
}

