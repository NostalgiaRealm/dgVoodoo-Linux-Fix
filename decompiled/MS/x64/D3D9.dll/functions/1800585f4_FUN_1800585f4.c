/*
 * FUN_1800585f4 at 1800585f4
 * longlong * __fastcall FUN_1800585f4(longlong param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 1800585f4-180058637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800585f4(longlong param_1,longlong *param_2,ulonglong param_3)

{
  FUN_180058c58(param_1,param_2,*(longlong *)(param_1 + 8),param_3,*(longlong *)(param_1 + 0x40),
                *(undefined8 **)(param_1 + 0x38),*(longlong *)(param_1 + 0x18) + 0x18,param_1 + 0x50
               );
  return param_2;
}

