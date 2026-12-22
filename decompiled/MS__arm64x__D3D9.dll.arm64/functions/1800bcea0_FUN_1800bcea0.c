/*
 * FUN_1800bcea0 at 1800bcea0
 * undefined FUN_1800bcea0(void)
 * Address ranges: 1800bcea0-1800bcf6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

undefined8 FUN_1800bcea0(longlong param_1,uint param_2,longlong param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar3 = *(uint *)(param_1 + -0x5908);
  uVar9 = 0;
  if (uVar3 != 0) {
    uVar8 = uVar3;
    do {
      uVar5 = uVar8 + uVar9 >> 1;
      uVar6 = (ulonglong)uVar5;
      uVar10 = *(ulonglong *)(*(longlong *)(param_1 + -0x5910) + uVar6 * 0x18);
      if (uVar10 <= param_2) {
        if (param_2 <= uVar10) break;
        uVar9 = uVar5 + 1;
        uVar6 = (ulonglong)uVar9;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar9);
    if ((((uint)uVar6 != uVar3) &&
        (*(ulonglong *)(*(longlong *)(param_1 + -0x5910) + uVar6 * 0x18) == (ulonglong)param_2)) &&
       (plVar1 = (longlong *)(*(longlong *)(param_1 + -0x5910) + uVar6 * 0x18 + 0x10),
       plVar1 != (longlong *)0x0)) {
      param_1 = *plVar1;
      goto LAB_1800bcf34;
    }
  }
  param_1 = param_1 + -0x5900;
LAB_1800bcf34:
  lVar7 = 0;
  do {
    uVar4 = *(undefined4 *)(param_1 + lVar7 * 4);
    puVar2 = (undefined1 *)(param_3 + lVar7 * 4);
    lVar7 = lVar7 + 1;
    puVar2[2] = (char)uVar4;
    *puVar2 = (char)((uint)uVar4 >> 0x10);
    puVar2[1] = (char)((uint)uVar4 >> 8);
    puVar2[3] = (char)((uint)uVar4 >> 0x18);
  } while (lVar7 != 0x100);
  return 0;
}

