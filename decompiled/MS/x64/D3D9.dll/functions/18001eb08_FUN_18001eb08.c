/*
 * FUN_18001eb08 at 18001eb08
 * float * __fastcall FUN_18001eb08(undefined8 param_1, float * param_2, longlong param_3)
 * Address ranges: 18001eb08-18001ec66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float * FUN_18001eb08(undefined8 param_1,float *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  
  fVar7 = *(float *)(param_3 + 0x48);
  fVar9 = (float)*(undefined8 *)(param_3 + 0x40);
  fVar12 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x40) >> 0x20);
  uVar1 = *(undefined4 *)(param_3 + 0x58);
  auVar10._0_4_ = fVar9 * fVar9 + fVar7 * fVar7 + fVar12 * fVar12;
  uVar2 = *(undefined4 *)(param_3 + 0x54);
  auVar10._4_4_ = auVar10._0_4_;
  auVar10._8_4_ = auVar10._0_4_;
  auVar10._12_4_ = auVar10._0_4_;
  auVar10 = rsqrtss(auVar10,auVar10);
  fVar8 = auVar10._0_4_;
  uVar3 = *(undefined4 *)(param_3 + 4);
  *param_2 = fVar8 * fVar9;
  param_2[1] = fVar8 * fVar12;
  param_2[2] = fVar8 * fVar7;
  param_2[3] = fVar8 * 0.0;
  auVar11._4_4_ = uVar1;
  auVar11._0_4_ = *(undefined4 *)(param_3 + 0x5c);
  uVar1 = *(undefined4 *)(param_3 + 8);
  auVar11._8_4_ = uVar2;
  auVar11._12_4_ = 0;
  uVar2 = *(undefined4 *)(param_3 + 0x10);
  *(undefined1 (*) [16])(param_2 + 4) = auVar11;
  uVar4 = *(undefined4 *)(param_3 + 0x28);
  uVar5 = *(undefined4 *)(param_3 + 0x30);
  uVar6 = *(undefined4 *)(param_3 + 0x24);
  *(ulonglong *)(param_2 + 8) = CONCAT44(uVar1,*(undefined4 *)(param_3 + 0xc));
  *(ulonglong *)(param_2 + 10) = CONCAT44(uVar2,uVar3);
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x20);
  uVar3 = *(undefined4 *)(param_3 + 0x14);
  *(ulonglong *)(param_2 + 0xc) = CONCAT44(uVar4,*(undefined4 *)(param_3 + 0x2c));
  *(ulonglong *)(param_2 + 0xe) = CONCAT44(uVar5,uVar6);
  fVar7 = *(float *)(param_3 + 100);
  *(ulonglong *)(param_2 + 0x10) = CONCAT44(uVar1,*(undefined4 *)(param_3 + 0x1c));
  *(ulonglong *)(param_2 + 0x12) = CONCAT44(uVar2,uVar3);
  fVar7 = FUN_1800f9c88(fVar7 * 0.5);
  fVar8 = FUN_1800f9c88(*(float *)(param_3 + 0x60) * 0.5);
  fVar9 = fVar8 - fVar7;
  param_2[0x18] = fVar7;
  param_2[0x19] = fVar7;
  param_2[0x1a] = fVar7;
  param_2[0x1b] = fVar7;
  param_2[0x1c] = fVar8;
  param_2[0x1d] = fVar8;
  param_2[0x1e] = fVar8;
  param_2[0x1f] = fVar8;
  if (fVar9 <= 0.0) {
    fVar9 = 1.0;
  }
  param_2[0x14] = fVar9;
  param_2[0x15] = fVar9;
  param_2[0x16] = fVar9;
  param_2[0x17] = fVar9;
  return param_2;
}

