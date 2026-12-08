/*
 * FUN_1801da958 at 1801da958
 * undefined FUN_1801da958(void)
 * Address ranges: 1801da958-1801da977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1801da958(longlong param_1,undefined4 *param_2)

{
  param_2[1] = *(undefined4 *)(param_1 + -0x6460);
  *param_2 = *(undefined4 *)(param_1 + -0x6464);
  return 0;
}

