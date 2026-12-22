/*
 * FUN_1800b03f8 at 1800b03f8
 * undefined FUN_1800b03f8(void)
 * Address ranges: 1800b03f8-1800b0417
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800b03f8(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_180007f20(param_1 + -0x6838,*(uint *)(*(longlong *)(param_1 + 0x60) + 0x3c) >> 7 & 1,param_2,
                param_3);
  return;
}

