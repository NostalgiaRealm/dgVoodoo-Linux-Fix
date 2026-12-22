/*
 * FUN_180023f00 at 180023f00
 * undefined FUN_180023f00(void)
 * Address ranges: 180023f00-180023f2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180023f00(void)

{
  if (*(longlong *)(DAT_180246e40 + 0x3b0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180023f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*__imp_USER32_dll_PostMessageW)(*(longlong *)(DAT_180246e40 + 0x3b0),0x408,0,0);
    return;
  }
  return;
}

