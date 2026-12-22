/*
 * FUN_180055148 at 180055148
 * undefined8 * __fastcall FUN_180055148(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 180055148-180055182
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180055148(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  FUN_18005e240(param_2,(undefined8 *)
                        (*(longlong *)(param_1 + ((ulonglong)param_3 + 0x22) * 0x10) +
                        (ulonglong)param_4 * 0x150),0x150);
  return param_2;
}

