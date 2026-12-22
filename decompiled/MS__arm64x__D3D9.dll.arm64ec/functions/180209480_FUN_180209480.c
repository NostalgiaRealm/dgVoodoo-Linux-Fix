/*
 * FUN_180209480 at 180209480
 * undefined FUN_180209480(void)
 * Address ranges: 180209480-1802094b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

bool FUN_180209480(longlong param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x2c + (longlong)((int)param_2 >> 3));
  *(byte *)(param_1 + 0x2c + (longlong)((int)param_2 >> 3)) =
       bVar1 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  return (bVar1 >> (ulonglong)(param_2 & 7) & 1) != 0;
}

