/*
 * FUN_18012d738 at 18012d738
 * undefined FUN_18012d738(void)
 * Address ranges: 18012d738-18012d75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18012d738(void)

{
  if (*(longlong *)(DAT_180246920 + 0x3b0) != 0) {
    thunk_FUN_18021d468(*(longlong *)(DAT_180246920 + 0x3b0),0x408,0,0);
    return;
  }
  return;
}

