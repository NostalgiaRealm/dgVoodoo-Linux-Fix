/*
 * FUN_140016020 at 140016020
 * longlong __fastcall FUN_140016020(longlong param_1, ulonglong param_2, ulonglong param_3, uint param_4)
 * Address ranges: 140016020-140016048
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_140016020(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4)

{
  return (ulonglong)
         *(uint *)(*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(param_1 + 0x90) + 8 + (param_2 & 0xffffffff) * 0x18) + 8 +
                    (param_3 & 0xffffffff) * 0x28) + (ulonglong)param_4 * 4) +
         *(longlong *)(param_1 + 0x70);
}

