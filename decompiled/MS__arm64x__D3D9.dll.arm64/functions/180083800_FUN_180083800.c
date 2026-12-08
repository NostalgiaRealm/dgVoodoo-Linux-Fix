/*
 * FUN_180083800 at 180083800
 * undefined FUN_180083800(void)
 * Address ranges: 180083800-18008381b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180083800(longlong param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_180082440(*(undefined8 *)(param_1 + 0x110),1,*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}

