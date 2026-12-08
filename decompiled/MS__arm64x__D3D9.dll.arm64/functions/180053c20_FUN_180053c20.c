/*
 * FUN_180053c20 at 180053c20
 * undefined FUN_180053c20(void)
 * Address ranges: 180053c20-180053c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 * FUN_180053c20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180233cc8;
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0xf6d0);
  }
  return param_1;
}

