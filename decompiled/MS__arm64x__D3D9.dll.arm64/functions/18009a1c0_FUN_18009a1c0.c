/*
 * FUN_18009a1c0 at 18009a1c0
 * undefined FUN_18009a1c0(void)
 * Address ranges: 18009a1c0-18009a1db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18009a1c0(longlong param_1)

{
  if ((*(char *)(param_1 + 0x24d) != '\0') && (*(char *)(param_1 + 0x24e) != '\0')) {
    FUN_180098b98();
    return;
  }
  FUN_180093b88();
  return;
}

