/*
 * FUN_1800f1610 at 1800f1610
 * undefined FUN_1800f1610(void)
 * Address ranges: 1800f1610-1800f1673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1610(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = thunk_FUN_1800ffaf8(param_2 + param_1[2] * 2);
  lVar1 = *param_1;
  lVar2 = param_1[1];
  thunk_FUN_1800013f0(lVar3,lVar1,param_1[2]);
  thunk_FUN_1800ffb38(*param_1);
  *param_1 = lVar3;
  param_1[1] = (lVar2 - lVar1) + lVar3;
  param_1[2] = param_2 + param_1[2] * 2;
  return;
}

