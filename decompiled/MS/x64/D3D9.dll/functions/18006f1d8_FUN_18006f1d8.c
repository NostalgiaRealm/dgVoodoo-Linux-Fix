/*
 * FUN_18006f1d8 at 18006f1d8
 * undefined __fastcall FUN_18006f1d8(longlong param_1, uint param_2)
 * Address ranges: 18006f1d8-18006f2d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006f1d8(longlong param_1,uint param_2)

{
  uint uVar1;
  uint in_stack_00000030;
  
  uVar1 = param_2;
  if (in_stack_00000030 != 0) {
    uVar1 = in_stack_00000030;
  }
  FUN_1800ebe00(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),0xe,(ulonglong)uVar1);
  FUN_1800ebe00(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),1,(ulonglong)param_2);
  FUN_1800ebe00(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),0x37,(ulonglong)param_2);
  return;
}

