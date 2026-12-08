/*
 * FUN_180089d58 at 180089d58
 * undefined FUN_180089d58(void)
 * Address ranges: 180089d58-180089d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180089d58(longlong param_1,int param_2,undefined8 param_3)

{
  FUN_1800eb8c8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf18) + 0x1558),
                *(undefined8 *)(param_1 + 0x1cf20),*(longlong *)(param_1 + 0x1cf18) + 0x1710,
                param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return;
}

