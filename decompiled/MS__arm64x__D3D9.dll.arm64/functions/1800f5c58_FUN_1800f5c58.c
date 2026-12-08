/*
 * FUN_1800f5c58 at 1800f5c58
 * undefined FUN_1800f5c58(void)
 * Address ranges: 1800f5c58-1800f5cbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f5c58(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = thunk_FUN_180103390(param_2 + param_1[2] * 2);
  lVar1 = *param_1;
  lVar2 = param_1[1];
  thunk_FUN_180001218(lVar3,lVar1,param_1[2]);
  thunk_FUN_1801033d0(*param_1);
  *param_1 = lVar3;
  param_1[1] = (lVar2 - lVar1) + lVar3;
  param_1[2] = param_2 + param_1[2] * 2;
  return;
}

