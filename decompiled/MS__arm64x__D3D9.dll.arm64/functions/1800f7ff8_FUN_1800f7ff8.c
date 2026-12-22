/*
 * FUN_1800f7ff8 at 1800f7ff8
 * undefined FUN_1800f7ff8(void)
 * Address ranges: 1800f7ff8-1800f800b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800f7ff8(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001800f8008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x6b0) + 8))
            (*(longlong *)(param_1 + 8) + 0x6b0);
  return;
}

