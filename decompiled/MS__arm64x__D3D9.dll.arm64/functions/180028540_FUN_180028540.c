/*
 * FUN_180028540 at 180028540
 * undefined FUN_180028540(void)
 * Address ranges: 180028540-18002855b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_180028540(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
                    /* WARNING: Could not recover jumptable at 0x000180028558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(lVar1 + 0x70) + 0x30))
            (*(longlong **)(lVar1 + 0x70),*(undefined4 *)(lVar1 + 0x94),
             *(undefined4 *)(lVar1 + 0x98),1);
  return;
}

