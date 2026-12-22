/*
 * FUN_10038010 at 10038010
 * undefined FUN_10038010(void)
 * Address ranges: 10038010-10038037
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038010(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_10036508(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x24) = param_3;
  }
  return;
}

