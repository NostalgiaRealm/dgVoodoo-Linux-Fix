/*
 * FUN_180087600 at 180087600
 * undefined FUN_180087600(void)
 * Address ranges: 180087600-180087653
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180087600(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + -0xd0);
  if (lVar1 != 0) {
    if (param_2 == 0) {
      func_0x00018021cd00(lVar1,0,0x400);
    }
    else {
      thunk_FUN_1800013f0(lVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x89) = 1;
    FUN_180085598(param_1 + -0xe0,0);
  }
  return;
}

