/*
 * FUN_180016d90 at 180016d90
 * undefined FUN_180016d90(void)
 * Address ranges: 180016d90-180016e6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180016d90(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined4 uVar11;
  
  fVar7 = *(float *)(param_3 + 0x48);
  fVar4 = (float)*(undefined8 *)(param_3 + 0x40);
  fVar3 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x40) >> 0x20);
  fVar8 = fVar3 * fVar3 + fVar4 * fVar4 + fVar7 * fVar7;
  uVar9 = *(uint *)(param_3 + 0x54);
  uVar11 = *(undefined4 *)(param_3 + 0x58);
  uVar5 = *(undefined4 *)(param_3 + 0x5c);
  uVar1 = *(undefined8 *)(param_3 + 0x1c);
  auVar2 = *(undefined1 (*) [12])(param_3 + 0x14);
  param_2[1] = CONCAT44(0.0 / SQRT(fVar8),fVar7 / SQRT(fVar8));
  *param_2 = CONCAT44(fVar3 / SQRT(fVar8),fVar4 / SQRT(fVar8));
  param_2[3] = (ulonglong)uVar9;
  param_2[2] = CONCAT44(uVar11,uVar5);
  auVar6 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 4),4);
  auVar10 = NEON_ext(auVar6,auVar6,0xc,1);
  auVar6 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 0x24),4);
  auVar6 = NEON_ext(auVar6,auVar6,0xc,1);
  param_2[5] = auVar10._8_8_;
  param_2[4] = auVar10._0_8_;
  param_2[7] = auVar6._8_8_;
  param_2[6] = auVar6._0_8_;
  auVar6._12_4_ = (int)((ulonglong)uVar1 >> 0x20);
  auVar6._0_12_ = auVar2;
  auVar6 = NEON_rev64(auVar6,4);
  auVar6 = NEON_ext(auVar6,auVar6,0xc,1);
  param_2[9] = auVar6._8_8_;
  param_2[8] = auVar6._0_8_;
  fVar3 = (float)FUN_1800011f0(*(float *)(param_3 + 100) * 0.5);
  fVar7 = (float)FUN_1800011f0(*(float *)(param_3 + 0x60) * 0.5);
  *(float *)(param_2 + 0xf) = fVar7;
  *(float *)((longlong)param_2 + 0x7c) = fVar7;
  *(float *)(param_2 + 0xe) = fVar7;
  *(float *)((longlong)param_2 + 0x74) = fVar7;
  fVar4 = 1.0;
  if (0.0 < fVar7 - fVar3) {
    fVar4 = fVar7 - fVar3;
  }
  *(float *)(param_2 + 0xb) = fVar4;
  *(float *)((longlong)param_2 + 0x5c) = fVar4;
  *(float *)(param_2 + 10) = fVar4;
  *(float *)((longlong)param_2 + 0x54) = fVar4;
  param_2[0xd] = CONCAT44(fVar3,fVar3);
  param_2[0xc] = CONCAT44(fVar3,fVar3);
  return param_2;
}

