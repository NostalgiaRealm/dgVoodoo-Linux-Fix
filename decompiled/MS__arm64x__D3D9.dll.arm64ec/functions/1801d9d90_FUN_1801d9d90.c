/*
 * FUN_1801d9d90 at 1801d9d90
 * undefined FUN_1801d9d90(void)
 * Address ranges: 1801d9d90-1801d9dd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1801d9d90(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x180) + 0xe38);
  if (1 < uVar2) {
    uVar3 = 0;
    do {
      if (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x180) + 0xe30) + uVar3 * 8) ==
          param_1) {
        if ((int)uVar3 == -1) {
          return 1;
        }
        return 0;
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < uVar2);
  }
  return 1;
}

