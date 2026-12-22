/*
 * FUN_1800f94f0 at 1800f94f0
 * undefined FUN_1800f94f0(void)
 * Address ranges: 1800e9760-1800e97df;1800f94f0-1800f950b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1800f94f0(longlong param_1,ulonglong param_2,uint param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  
  lVar6 = *(longlong *)(param_1 + 8) + (param_2 & 0xffffffff) * 0x1b00;
  if (param_3 != 0xffffffff) {
    uVar2 = *(uint *)(lVar6 + 0x2380);
    uVar5 = 0;
    if (uVar2 != 0) {
      lVar6 = *(longlong *)(lVar6 + 0x2378);
      uVar8 = uVar2;
      do {
        uVar3 = uVar8 + uVar5 >> 1;
        uVar4 = (ulonglong)uVar3;
        uVar7 = *(ulonglong *)(lVar6 + uVar4 * 0x18);
        if (uVar7 <= param_3) {
          if (param_3 <= uVar7) break;
          uVar5 = uVar3 + 1;
          uVar4 = (ulonglong)uVar5;
          uVar3 = uVar8;
        }
        uVar8 = uVar3;
      } while (uVar8 != uVar5);
      if ((((uint)uVar4 != uVar2) &&
          (puVar1 = (ulonglong *)(lVar6 + uVar4 * 0x18), *puVar1 == (ulonglong)param_3)) &&
         (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
        *(undefined1 *)(*puVar1 + 0x20) = 0;
      }
    }
  }
  return;
}

