/*
 * FUN_1400127d0 at 1400127d0
 * undefined8 __cdecl FUN_1400127d0(longlong param_1, undefined4 param_2)
 * Address ranges: 1400127d0-1400127d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400127d0(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  FUN_1400123b0(param_1);
  if (*(char *)(param_1 + 0x22) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x70))
                      (*(longlong **)(param_1 + 0x10),param_2);
  }
  return uVar1;
}

