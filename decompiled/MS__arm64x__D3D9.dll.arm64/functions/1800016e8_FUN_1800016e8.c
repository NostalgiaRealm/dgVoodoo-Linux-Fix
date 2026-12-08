/*
 * FUN_1800016e8 at 1800016e8
 * undefined FUN_1800016e8(void)
 * Address ranges: 1800016e8-1800016f3;1801034e8-180103523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1800016e8(void)

{
  undefined8 uVar1;
  
  if (DAT_18024d90c < DAT_18024d908) {
    *(undefined1 **)(DAT_18024d900 + (ulonglong)DAT_18024d90c * 8) = &LAB_180103f48;
    DAT_18024d90c = DAT_18024d90c + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

