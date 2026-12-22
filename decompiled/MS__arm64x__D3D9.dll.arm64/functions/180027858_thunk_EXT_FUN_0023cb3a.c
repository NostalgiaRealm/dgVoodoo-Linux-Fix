/*
 * <EXTERNAL>::thunk_EXT_FUN_0023cb3a at 180027858
 * undefined thunk_EXT_FUN_0023cb3a(void)
 * Address ranges: 180027858-180027863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to <EXTERNAL>::EXT_FUN_0023cb3a
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void thunk_EXT_FUN_0023cb3a(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180027860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__imp_KERNEL32_dll_DebugBreak)();
  return;
}

