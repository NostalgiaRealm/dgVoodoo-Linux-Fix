/*
 * FUN_18009b108 at 18009b108
 * undefined __fastcall FUN_18009b108(longlong param_1, uint param_2, RECT * param_3)
 * Address ranges: 18009b108-18009b165
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b108(longlong param_1,uint param_2,RECT *param_3)

{
  LPRECT ptVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)param_2 << 5 | 0x10;
  ptVar1 = (LPRECT)(*(longlong *)(param_1 + 0x84) + uVar2);
  UnionRect(ptVar1,ptVar1,param_3);
  if (*(longlong *)(param_1 + 0x164) != 0) {
    ptVar1 = (LPRECT)(uVar2 + *(longlong *)(param_1 + 0x164));
    UnionRect(ptVar1,ptVar1,param_3);
  }
  return;
}

