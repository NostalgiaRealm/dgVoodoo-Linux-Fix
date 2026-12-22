/*
 * FUN_180057688 at 180057688
 * longlong * __fastcall FUN_180057688(longlong param_1, longlong * param_2, ulonglong param_3)
 * Address ranges: 180057688-1800576f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_180057688(longlong param_1,longlong *param_2,ulonglong param_3)

{
  undefined1 local_18 [16];
  
  FUN_1800796a8(param_1 + 0x30,local_18,(byte)(param_3 >> 0x10) & 1);
  FUN_180057cb0(param_1,param_2,*(longlong *)(param_1 + 8),param_3,*(longlong *)(param_1 + 0x40),
                *(undefined8 **)(param_1 + 0x38),*(longlong *)(param_1 + 0x18) + 0x18,local_18);
  return param_2;
}

