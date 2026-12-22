/*
 * FUN_180093420 at 180093420
 * undefined FUN_180093420(void)
 * Address ranges: 180093420-18009343b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180093420(longlong param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_18008f5d8(*(undefined8 *)(param_1 + 0x130),1,*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}

