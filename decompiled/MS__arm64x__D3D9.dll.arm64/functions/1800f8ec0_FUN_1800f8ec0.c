/*
 * FUN_1800f8ec0 at 1800f8ec0
 * undefined FUN_1800f8ec0(void)
 * Address ranges: 1800f8ec0-1800f8ed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800f8ec0(longlong param_1,ulonglong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800f8ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + (param_2 & 0xffffffff) * 0x20 + 0x6d0) + 0x128))();
  return;
}

