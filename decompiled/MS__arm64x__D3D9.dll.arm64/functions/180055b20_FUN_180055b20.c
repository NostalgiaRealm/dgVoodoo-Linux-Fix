/*
 * FUN_180055b20 at 180055b20
 * undefined FUN_180055b20(void)
 * Address ranges: 180055b20-180055b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 * FUN_180055b20(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_18022d3b8;
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0xf6d0);
  }
  return param_1;
}

