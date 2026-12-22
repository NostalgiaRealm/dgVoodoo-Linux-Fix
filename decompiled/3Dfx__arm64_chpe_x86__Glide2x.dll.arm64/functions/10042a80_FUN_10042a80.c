/*
 * FUN_10042a80 at 10042a80
 * undefined FUN_10042a80(void)
 * Address ranges: 10042a80-10042afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042a80(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined1 *)param_1[9];
  uVar2 = FUN_10030e80(*param_1,param_1[1],param_1[2],*(undefined1 *)(param_1 + 3),param_1[4],
                       param_1[5],param_1[6],param_1[7],*(undefined1 *)(param_1 + 8));
  *puVar1 = uVar2;
  return;
}

