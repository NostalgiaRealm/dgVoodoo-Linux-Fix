/*
 * FUN_180211190 at 180211190
 * undefined FUN_180211190(void)
 * Address ranges: 180211190-18021119f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180211190(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

