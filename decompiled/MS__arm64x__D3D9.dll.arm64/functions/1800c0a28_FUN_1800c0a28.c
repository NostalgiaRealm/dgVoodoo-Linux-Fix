/*
 * FUN_1800c0a28 at 1800c0a28
 * undefined FUN_1800c0a28(void)
 * Address ranges: 1800c0a28-1800c0a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c0a28(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 8);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  thunk_FUN_1801033d0(*(undefined8 *)(param_2 + 0x868));
  FUN_1801033d0(*(undefined8 *)(param_2 + 0x870),0);
  FUN_1801033d0(*(undefined8 *)(param_2 + 0x10),0x4a70);
  return;
}

