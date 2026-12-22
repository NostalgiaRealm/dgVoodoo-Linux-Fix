/*
 * FUN_1800395a0 at 1800395a0
 * undefined FUN_1800395a0(void)
 * Address ranges: 1800395a0-1800395ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800395a0(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800ecbf0(*(undefined8 *)(*param_1 + 0x1b900),puVar1,0,0);
    (**(code **)*puVar1)(puVar1,1);
  }
  return;
}

