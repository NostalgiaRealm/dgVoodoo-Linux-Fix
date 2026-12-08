/*
 * FUN_18009c39c at 18009c39c
 * undefined __fastcall FUN_18009c39c(longlong param_1, uint param_2, RECT * param_3)
 * Address ranges: 18009c39c-18009c3ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009c39c(longlong param_1,uint param_2,RECT *param_3)

{
  LPRECT ptVar1;
  
  ptVar1 = (LPRECT)(*(longlong *)(param_1 + 0x84) + ((ulonglong)param_2 * 0x20 | 0x10));
  UnionRect(ptVar1,ptVar1,param_3);
  if (*(longlong *)(param_1 + 0x164) != 0) {
    ptVar1 = (LPRECT)(*(longlong *)(param_1 + 0x164) + 0x10 + (ulonglong)param_2 * 0x20);
    UnionRect(ptVar1,ptVar1,param_3);
  }
  return;
}

