/*
 * FUN_1004ede0 at 1004ede0
 * undefined FUN_1004ede0(void)
 * Address ranges: 1004ede0-1004ee23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1004ede0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_100895c0(0x6000);
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 1) = 0x80;
  *(undefined1 *)(param_1 + 3) = param_2;
  return param_1;
}

