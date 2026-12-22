/*
 * FUN_1801359c0 at 1801359c0
 * undefined FUN_1801359c0(void)
 * Address ranges: 1801359c0-1801359e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined2 * FUN_1801359c0(longlong param_1,undefined2 *param_2)

{
  *param_2 = 0x100;
  *(bool *)(param_2 + 1) = 0xa0ff < *(int *)(param_1 + 0xf7e0);
  return param_2;
}

