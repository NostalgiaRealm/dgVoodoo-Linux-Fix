/*
 * FUN_1400127f0 at 1400127f0
 * undefined8 * __fastcall FUN_1400127f0(longlong param_1, undefined8 * param_2, uint param_3, uint param_4)
 * Address ranges: 1400127f0-14001282a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1400127f0(longlong param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  FUN_140024fd0(param_2,(undefined8 *)
                        (*(longlong *)(param_1 + ((ulonglong)param_3 + 0x22) * 0x10) +
                        (ulonglong)param_4 * 0x150),0x150);
  return param_2;
}

