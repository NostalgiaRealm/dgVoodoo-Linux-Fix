/*
 * FUN_140012458 at 140012458
 * undefined * __cdecl FUN_140012458(longlong param_1)
 * Address ranges: 140012458-14001245b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_140012458(longlong param_1)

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

