/*
 * FUN_1400178d8 at 1400178d8
 * undefined4 __cdecl FUN_1400178d8(longlong param_1, ulonglong param_2, ulonglong param_3)
 * Address ranges: 1400178d8-1400178ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1400178d8(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  return *(undefined4 *)
          (*(longlong *)(*(longlong *)(param_1 + 0x90) + (param_2 & 0xffffffff) * 0x18 + 8) +
           (param_3 & 0xffffffff) * 0x28 + 0x10);
}

