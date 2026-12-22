/*
 * FUN_1801027a8 at 1801027a8
 * undefined FUN_1801027a8(void)
 * Address ranges: 1801027a8-1801027b3;18021c0f8-18021c133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1801027a8(void)

{
  undefined8 uVar1;
  
  if (DAT_1802468dc < DAT_1802468d8) {
    *(undefined1 **)(DAT_1802468d0 + (ulonglong)DAT_1802468dc * 8) = &LAB_18021dbb8;
    DAT_1802468dc = DAT_1802468dc + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

