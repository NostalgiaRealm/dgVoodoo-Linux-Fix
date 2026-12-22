/*
 * FUN_1400127a4 at 1400127a4
 * undefined8 __cdecl FUN_1400127a4(longlong param_1)
 * Address ranges: 1400127a4-1400127df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400127a4(longlong param_1)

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

