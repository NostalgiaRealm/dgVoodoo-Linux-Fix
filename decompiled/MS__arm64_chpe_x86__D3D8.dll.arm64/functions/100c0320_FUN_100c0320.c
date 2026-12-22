/*
 * FUN_100c0320 at 100c0320
 * undefined FUN_100c0320(void)
 * Address ranges: 100c0320-100c0347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c0320(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100be580(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x24) = param_3;
  }
  return;
}

