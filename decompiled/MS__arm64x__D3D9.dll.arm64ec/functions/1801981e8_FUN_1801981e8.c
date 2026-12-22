/*
 * FUN_1801981e8 at 1801981e8
 * undefined FUN_1801981e8(void)
 * Address ranges: 1801981e8-18019825b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1801981e8(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  if (uVar1 < 0xe) {
    lVar2 = *(longlong *)(param_1 + 0x110);
    *param_2 = *(undefined8 *)
                (lVar2 + (longlong)(int)*(char *)(lVar2 + (ulonglong)uVar1 * 4 + 0x98) * 8 + 0x1d308
                );
    *param_3 = *(undefined8 *)
                (lVar2 + (longlong)(int)*(char *)(lVar2 + (ulonglong)uVar1 * 4 + 0x99) * 8 + 0x1d308
                );
    *param_4 = *(undefined8 *)
                (lVar2 + (longlong)(int)*(char *)(lVar2 + (ulonglong)uVar1 * 4 + 0x9a) * 8 + 0x1d308
                );
    *param_5 = *(undefined8 *)
                (lVar2 + (longlong)(int)*(char *)(lVar2 + (ulonglong)uVar1 * 4 + 0x9b) * 8 + 0x1d308
                );
  }
  return;
}

