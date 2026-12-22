/*
 * FUN_10038040 at 10038040
 * undefined FUN_10038040(void)
 * Address ranges: 10038040-1003806f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_10036508(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = param_3;
    *(undefined4 *)(iVar1 + 0x20) = param_4;
  }
  return;
}

