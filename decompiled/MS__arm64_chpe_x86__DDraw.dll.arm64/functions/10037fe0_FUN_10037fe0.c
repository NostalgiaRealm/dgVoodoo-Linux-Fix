/*
 * FUN_10037fe0 at 10037fe0
 * undefined FUN_10037fe0(void)
 * Address ranges: 10037fe0-10038007
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10036508(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}

