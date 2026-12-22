/*
 * FUN_18005854c at 18005854c
 * undefined8 * __cdecl FUN_18005854c(longlong param_1, undefined8 * param_2, ulonglong param_3, uint param_4)
 * Address ranges: 18005854c-18005858b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005854c(longlong param_1,undefined8 *param_2,ulonglong param_3,uint param_4)

{
  thunk_FUN_180001270(param_2,(undefined8 *)
                              (*(longlong *)(param_1 + ((param_3 & 0xffffffff) + 0x22) * 0x10) +
                              (ulonglong)param_4 * 0x150),0x150);
  return param_2;
}

