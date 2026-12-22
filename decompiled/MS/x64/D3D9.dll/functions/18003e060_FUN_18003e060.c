/*
 * FUN_18003e060 at 18003e060
 * undefined8 * __fastcall FUN_18003e060(longlong param_1, undefined8 * param_2, ulonglong param_3)
 * Address ranges: 18003e060-18003e0ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003e060(longlong param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined1 local_18 [16];
  
  FUN_1800796a8(param_1 + 0x30,local_18,(byte)(param_3 >> 0x10) & 1);
  FUN_18003e574(param_1,param_2,*(longlong *)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x10),
                param_3,*(longlong *)(param_1 + 0x40),*(undefined8 **)(param_1 + 0x38),
                *(longlong *)(param_1 + 0x18) + 0x18,local_18);
  return param_2;
}

