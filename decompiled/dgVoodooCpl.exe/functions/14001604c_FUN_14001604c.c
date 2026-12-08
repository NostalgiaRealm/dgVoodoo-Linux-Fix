/*
 * FUN_14001604c at 14001604c
 * undefined __fastcall FUN_14001604c(longlong param_1, ulonglong param_2, ulonglong param_3, uint param_4, undefined4 * param_5)
 * Address ranges: 14001604c-140016080
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14001604c(longlong param_1,ulonglong param_2,ulonglong param_3,uint param_4,
                  undefined4 *param_5)

{
  FUN_1400253f0((byte *)((ulonglong)
                         *(uint *)(*(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)(param_1 + 0x90) + 8 +
                                      (param_2 & 0xffffffff) * 0x18) + 8 +
                                    (param_3 & 0xffffffff) * 0x28) + (ulonglong)param_4 * 4) +
                        *(longlong *)(param_1 + 0x70)),param_5);
  return;
}

