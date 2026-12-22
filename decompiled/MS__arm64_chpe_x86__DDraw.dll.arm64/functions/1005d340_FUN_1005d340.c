/*
 * FUN_1005d340 at 1005d340
 * undefined FUN_1005d340(void)
 * Address ranges: 1005d340-1005d36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005d340(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = 0x80070057;
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = 0;
    uVar2 = *(undefined8 *)(*(int *)(param_1 + 4) + 0x1b8);
    param_2[1] = *(undefined8 *)(*(int *)(param_1 + 4) + 0x1c0);
    *param_2 = uVar2;
  }
  return uVar1;
}

