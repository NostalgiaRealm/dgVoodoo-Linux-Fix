/*
 * FUN_14001612c at 14001612c
 * undefined4 __fastcall FUN_14001612c(longlong param_1, ulonglong param_2, uint param_3)
 * Address ranges: 14001612c-140016149
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_14001612c(longlong param_1,ulonglong param_2,uint param_3)

{
  return *(undefined4 *)
          (*(longlong *)(*(longlong *)(param_1 + 0x90) + 8 + (param_2 & 0xffffffff) * 0x18) + 0x10 +
          (ulonglong)param_3 * 0x28);
}

