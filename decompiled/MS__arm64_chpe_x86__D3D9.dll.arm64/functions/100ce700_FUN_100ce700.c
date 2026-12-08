/*
 * FUN_100ce700 at 100ce700
 * undefined FUN_100ce700(void)
 * Address ranges: 100ce700-100ce727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ce700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_100cce48(param_1,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_3;
  }
  return;
}

