/*
 * FUN_100c02f0 at 100c02f0
 * undefined FUN_100c02f0(void)
 * Address ranges: 100c02f0-100c0317
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c02f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100be580(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}

