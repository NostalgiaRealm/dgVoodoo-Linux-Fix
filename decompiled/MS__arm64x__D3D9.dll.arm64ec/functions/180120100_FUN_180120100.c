/*
 * FUN_180120100 at 180120100
 * undefined FUN_180120100(void)
 * Address ranges: 180120100-1801201df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180120100(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar5 = *(float *)(param_3 + 0x48);
  fVar3 = (float)*(undefined8 *)(param_3 + 0x40);
  fVar11 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x40) >> 0x20);
  fVar6 = fVar11 * fVar11 + fVar3 * fVar3 + fVar5 * fVar5;
  uVar7 = *(uint *)(param_3 + 0x54);
  uVar4 = *(undefined4 *)(param_3 + 0x58);
  uVar8 = *(undefined4 *)(param_3 + 0x5c);
  uVar1 = *(undefined8 *)(param_3 + 0x1c);
  auVar2 = *(undefined1 (*) [12])(param_3 + 0x14);
  param_2[1] = CONCAT44(0.0 / SQRT(fVar6),fVar5 / SQRT(fVar6));
  *param_2 = CONCAT44(fVar11 / SQRT(fVar6),fVar3 / SQRT(fVar6));
  param_2[3] = (ulonglong)uVar7;
  param_2[2] = CONCAT44(uVar4,uVar8);
  auVar9 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 4),4);
  auVar9 = NEON_ext(auVar9,auVar9,0xc,1);
  auVar10 = NEON_rev64(*(undefined1 (*) [16])(param_3 + 0x24),4);
  auVar10 = NEON_ext(auVar10,auVar10,0xc,1);
  param_2[5] = auVar9._8_8_;
  param_2[4] = auVar9._0_8_;
  param_2[7] = auVar10._8_8_;
  param_2[6] = auVar10._0_8_;
  auVar9._12_4_ = (int)((ulonglong)uVar1 >> 0x20);
  auVar9._0_12_ = auVar2;
  auVar9 = NEON_rev64(auVar9,4);
  auVar9 = NEON_ext(auVar9,auVar9,0xc,1);
  param_2[9] = auVar9._8_8_;
  param_2[8] = auVar9._0_8_;
  fVar6 = (float)FUN_180101118(*(float *)(param_3 + 100) * 0.5);
  fVar3 = (float)FUN_180101118(*(float *)(param_3 + 0x60) * 0.5);
  *(float *)(param_2 + 0xf) = fVar3;
  *(float *)((longlong)param_2 + 0x7c) = fVar3;
  *(float *)(param_2 + 0xe) = fVar3;
  *(float *)((longlong)param_2 + 0x74) = fVar3;
  fVar5 = 1.0;
  if (0.0 < fVar3 - fVar6) {
    fVar5 = fVar3 - fVar6;
  }
  *(float *)(param_2 + 0xb) = fVar5;
  *(float *)((longlong)param_2 + 0x5c) = fVar5;
  *(float *)(param_2 + 10) = fVar5;
  *(float *)((longlong)param_2 + 0x54) = fVar5;
  param_2[0xd] = CONCAT44(fVar6,fVar6);
  param_2[0xc] = CONCAT44(fVar6,fVar6);
  return param_2;
}

