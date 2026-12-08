/*
 * FUN_14001245c at 14001245c
 * undefined * __cdecl FUN_14001245c(longlong param_1)
 * Address ranges: 14001245c-14001249b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_14001245c(longlong param_1)

{
  undefined *puVar1;
  
  FUN_1400123b0(param_1);
  if (*(char *)(param_1 + 0x20) == '\0') {
    puVar1 = &DAT_140027000;
  }
  else {
    puVar1 = (undefined *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x20))();
  }
  return puVar1;
}

