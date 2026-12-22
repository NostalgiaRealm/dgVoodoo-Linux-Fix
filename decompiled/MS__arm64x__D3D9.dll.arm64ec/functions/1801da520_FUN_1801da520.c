/*
 * FUN_1801da520 at 1801da520
 * undefined FUN_1801da520(void)
 * Address ranges: 1801da520-1801da54f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1801da520(longlong param_1)

{
  undefined8 uVar1;
  uint in_w5;
  uint uVar2;
  
  uVar2 = 0xfffffffc;
  if (*(char *)(param_1 + 400) != '\0') {
    uVar2 = 0xfffffe00;
  }
  if ((uVar2 & in_w5) == 0) {
    uVar1 = FUN_180118fb8(param_1 + 8);
    return uVar1;
  }
  return 0x8876086c;
}

