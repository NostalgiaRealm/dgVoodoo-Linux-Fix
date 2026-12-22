/*
 * FUN_180057054 at 180057054
 * undefined8 * __fastcall FUN_180057054(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 180057054-18005708e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180057054(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  FUN_180060130(param_2,(undefined8 *)
                        (*(longlong *)(param_1 + ((ulonglong)param_3 + 0x22) * 0x10) +
                        (ulonglong)param_4 * 0x150),0x150);
  return param_2;
}

