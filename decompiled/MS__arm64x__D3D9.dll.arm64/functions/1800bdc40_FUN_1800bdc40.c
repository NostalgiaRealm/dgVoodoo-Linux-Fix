/*
 * FUN_1800bdc40 at 1800bdc40
 * undefined FUN_1800bdc40(void)
 * Address ranges: 1800bdc40-1800bdc93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bdc40(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 8);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(param_2 + 0x868));
  FUN_1800ffb38(*(undefined8 *)(param_2 + 0x870),0);
  FUN_1800ffb38(*(undefined8 *)(param_2 + 0x10),0x4aa4);
  return;
}

