/*
 * FUN_1800daba8 at 1800daba8
 * undefined FUN_1800daba8(void)
 * Address ranges: 1800daba8-1800dabeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800daba8(longlong param_1,undefined8 param_2,ulonglong param_3,uint param_4)

{
  thunk_FUN_1800013f0(param_2,*(longlong *)(param_1 + ((param_3 & 0xffffffff) + 0x22) * 0x10) +
                              (ulonglong)param_4 * 0x150,0x150);
  return param_2;
}

