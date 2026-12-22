/*
 * FUN_1400128dc at 1400128dc
 * undefined8 __cdecl FUN_1400128dc(longlong param_1)
 * Address ranges: 1400128dc-140012917
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400128dc(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_1400126b0(param_1);
  if (*(char *)(param_1 + 0x22) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
  }
  return uVar1;
}

