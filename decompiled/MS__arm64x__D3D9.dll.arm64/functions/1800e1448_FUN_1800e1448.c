/*
 * FUN_1800e1448 at 1800e1448
 * undefined FUN_1800e1448(void)
 * Address ranges: 1800e1448-1800e145f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800e1448(longlong param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800e145c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + (ulonglong)param_2 * 0x18c0 + 0x6b0) + 0x138))();
  return;
}

