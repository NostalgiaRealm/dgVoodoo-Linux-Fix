/*
 * FUN_18012bc48 at 18012bc48
 * undefined FUN_18012bc48(void)
 * Address ranges: 18012bc48-18012bc6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18012bc48(void)

{
  if (*(longlong *)(DAT_18024d948 + 0x3b0) != 0) {
    thunk_FUN_180224068(*(longlong *)(DAT_18024d948 + 0x3b0),0x408,0,0);
    return;
  }
  return;
}

