/*
 * FUN_180036230 at 180036230
 * undefined FUN_180036230(void)
 * Address ranges: 180036230-18003627f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036230(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800f15b0(*(undefined8 *)(*param_1 + 0x1b900),puVar1,0,0);
    (**(code **)*puVar1)(puVar1,1);
  }
  return;
}

