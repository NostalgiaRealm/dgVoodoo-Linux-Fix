/*
 * FUN_18003e68c at 18003e68c
 * undefined8 * __fastcall FUN_18003e68c(longlong param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 18003e68c-18003e6d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003e68c(longlong param_1,undefined8 *param_2,ulonglong param_3)

{
  FUN_18003ebdc(param_1,param_2,*(longlong *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x10),
                param_3,*(longlong *)(param_1 + 0x40),*(undefined8 **)(param_1 + 0x38),
                *(longlong *)(param_1 + 0x18) + 0x18,param_1 + 0x50);
  return param_2;
}

