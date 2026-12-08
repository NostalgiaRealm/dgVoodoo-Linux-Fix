/*
 * FUN_140016000 at 140016000
 * undefined4 __fastcall FUN_140016000(longlong param_1, ulonglong param_2, uint param_3)
 * Address ranges: 140016000-14001601d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_140016000(longlong param_1,ulonglong param_2,uint param_3)

{
  return *(undefined4 *)
          (*(longlong *)(*(longlong *)(param_1 + 0x90) + 8 + (param_2 & 0xffffffff) * 0x18) + 0x10 +
          (ulonglong)param_3 * 0x28);
}

