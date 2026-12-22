/*
 * FUN_1005c9c0 at 1005c9c0
 * undefined FUN_1005c9c0(void)
 * Address ranges: 1005c9c0-1005c9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005c9c0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = 0;
    *param_2 = (int)*(undefined8 *)(*(int *)(param_1 + 4) + 0x1b8);
  }
  return uVar1;
}

