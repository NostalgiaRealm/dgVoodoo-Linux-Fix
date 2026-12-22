/*
 * FUN_180001668 at 180001668
 * undefined FUN_180001668(void)
 * Address ranges: 180001668-180001693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_180001668(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  longlong lVar3;
  
  puVar2 = &DAT_18024c420;
  lVar3 = 0x20;
  do {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    lVar3 = lVar3 + -1;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x20) = 0;
    puVar2 = puVar2 + 0x28;
  } while (lVar3 != 0);
  if (DAT_1802468ec < DAT_1802468e8) {
    *(code **)(DAT_1802468e0 + (ulonglong)DAT_1802468ec * 8) = FUN_1801005e8;
    DAT_1802468ec = DAT_1802468ec + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

