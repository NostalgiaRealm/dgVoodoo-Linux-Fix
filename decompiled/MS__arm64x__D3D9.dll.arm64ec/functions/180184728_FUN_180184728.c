/*
 * FUN_180184728 at 180184728
 * undefined FUN_180184728(void)
 * Address ranges: 180184728-180184743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180184728(undefined8 param_1,longlong param_2,uint param_3)

{
  if ((param_3 & 0x3f00) == 0) {
    FUN_1802138e0(param_2 + 0x20,param_3);
    return;
  }
  return;
}

