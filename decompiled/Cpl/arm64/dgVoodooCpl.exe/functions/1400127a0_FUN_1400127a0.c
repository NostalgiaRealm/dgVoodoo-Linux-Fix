/*
 * FUN_1400127a0 at 1400127a0
 * undefined8 __cdecl FUN_1400127a0(longlong param_1)
 * Address ranges: 1400127a0-1400127a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400127a0(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_1400126b0(param_1);
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x30))();
  }
  return uVar1;
}

