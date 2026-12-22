/*
 * FUN_180001698 at 180001698
 * undefined FUN_180001698(void)
 * Address ranges: 180001698-1800016db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_180001698(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = 0x20;
  puVar2 = &DAT_18024c930;
  do {
    puVar2[0x2f] = 0;
    puVar2[0x30] = 0;
    puVar2[0x31] = 0;
    puVar2[0x32] = 0;
    lVar3 = lVar3 + -1;
    puVar2[0x33] = 0;
    puVar2[0x34] = 0;
    *(undefined4 *)(puVar2 + 0x35) = 0;
    puVar2[0x46] = 0;
    puVar2[0x47] = 0;
    puVar2[0x48] = 0;
    puVar2[0x49] = 0;
    puVar2[0x4a] = 0;
    puVar2[0x4b] = 0;
    puVar2 = puVar2 + 0x4c;
  } while (lVar3 != 0);
  if (DAT_1802468ec < DAT_1802468e8) {
    *(code **)(DAT_1802468e0 + (ulonglong)DAT_1802468ec * 8) = FUN_180100638;
    DAT_1802468ec = DAT_1802468ec + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

