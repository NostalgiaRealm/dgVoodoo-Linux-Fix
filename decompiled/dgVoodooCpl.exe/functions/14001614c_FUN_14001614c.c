/*
 * FUN_14001614c at 14001614c
 * longlong __fastcall FUN_14001614c(longlong param_1, ulonglong param_2, ulonglong param_3, uint param_4)
 * Address ranges: 14001614c-140016174
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14001614c(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4)

{
  return (ulonglong)
         *(uint *)(*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(param_1 + 0x90) + 8 + (param_2 & 0xffffffff) * 0x18) + 8 +
                    (param_3 & 0xffffffff) * 0x28) + (ulonglong)param_4 * 4) +
         *(longlong *)(param_1 + 0x70);
}

