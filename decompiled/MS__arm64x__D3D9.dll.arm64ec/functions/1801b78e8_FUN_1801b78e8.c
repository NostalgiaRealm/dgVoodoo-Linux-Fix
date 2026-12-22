/*
 * FUN_1801b78e8 at 1801b78e8
 * undefined FUN_1801b78e8(void)
 * Address ranges: 1801b78e8-1801b798b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_1801b78e8(float param_1,float param_2,longlong param_3,uint param_4,longlong param_5,
                  longlong param_6,longlong param_7)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = 0;
  fVar5 = (float)*(uint *)(*(longlong *)(param_3 + -0x10) + 0xc) / 100.0;
  if (param_4 != 0) {
    do {
      uVar1 = (int)uVar4 + 1;
      pfVar2 = (float *)(param_7 +
                        (ulonglong)(uint)(int)(*(float *)(param_5 + uVar4 * 4) * 255.0) * 0xc);
      pfVar3 = (float *)(param_6 + uVar4 * 0xc);
      fVar6 = *pfVar2 * fVar5;
      fVar7 = param_1;
      if (param_1 <= fVar6) {
        fVar7 = fVar6;
      }
      fVar8 = param_2;
      if (fVar6 <= param_2) {
        fVar8 = fVar7;
      }
      *pfVar3 = fVar8;
      fVar6 = pfVar2[1] * fVar5;
      fVar7 = param_1;
      if (param_1 <= fVar6) {
        fVar7 = fVar6;
      }
      fVar8 = param_2;
      if (fVar6 <= param_2) {
        fVar8 = fVar7;
      }
      pfVar3[1] = fVar8;
      fVar6 = pfVar2[2] * fVar5;
      fVar7 = param_1;
      if (param_1 <= fVar6) {
        fVar7 = fVar6;
      }
      fVar8 = param_2;
      if (fVar6 <= param_2) {
        fVar8 = fVar7;
      }
      pfVar3[2] = fVar8;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < param_4);
  }
  return;
}

