/*
 * FUN_18008b500 at 18008b500
 * undefined FUN_18008b500(void)
 * Address ranges: 18008b500-18008b533
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18008b500(longlong param_1,int param_2,undefined8 param_3)

{
  FUN_1800e6fb8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1558),
                *(undefined8 *)(param_1 + 0x1cf70),*(longlong *)(param_1 + 0x1cf68) + 0x1710,
                param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return;
}

