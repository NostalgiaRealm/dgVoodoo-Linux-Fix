/*
 * FUN_1800016e0 at 1800016e0
 * undefined FUN_1800016e0(void)
 * Address ranges: 1800016e0-1800016eb;1800ffc50-1800ffc8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1800016e0(void)

{
  undefined8 uVar1;
  
  if (DAT_1802468ec < DAT_1802468e8) {
    *(undefined1 **)(DAT_1802468e0 + (ulonglong)DAT_1802468ec * 8) = &LAB_180100698;
    DAT_1802468ec = DAT_1802468ec + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

