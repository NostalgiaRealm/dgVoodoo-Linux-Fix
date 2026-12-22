/*
 * FUN_18013bcd0 at 18013bcd0
 * undefined FUN_18013bcd0(void)
 * Address ranges: 18013bcd0-18013bee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013bcd0(longlong param_1,undefined1 (*param_2) [16])

{
  uint uVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined1 auVar10 [16];
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  lVar6 = *(longlong *)(param_1 + 0xf9b0);
  if (lVar6 == 0) {
    lVar6 = *(longlong *)(param_1 + 0xf9d0);
  }
  auVar10 = NEON_ucvtf(*param_2,4);
  fVar12 = auVar10._12_4_;
  fVar11 = auVar10._8_4_;
  fVar9 = auVar10._4_4_;
  fVar8 = auVar10._0_4_;
  if ((((*(float *)(param_1 + 0xeb0) != fVar8) || (*(float *)(param_1 + 0xeb4) != fVar9)) ||
      (*(float *)(param_1 + 0xeb8) != fVar11)) ||
     (((*(float *)(param_1 + 0xebc) != fVar12 ||
       (*(float *)(param_1 + 0xec0) != *(float *)param_2[1])) ||
      ((*(float *)(param_1 + 0xec4) != *(float *)(param_2[1] + 4) ||
       (*(char *)(param_1 + 0x7665) != '\0')))))) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_1,0);
    if (lVar6 == 0) {
      fVar7 = 1.0;
      fVar15 = 1.0;
    }
    else {
      uVar5 = *(uint *)(lVar6 + 0x24);
      (*(code *)puVar3)(0x18021e000);
      uVar4 = (*extraout_x11_00)(lVar6,0);
      uVar1 = *(uint *)(lVar6 + 0x28);
      fVar15 = (float)uVar4 / (float)uVar5;
      (*(code *)puVar3)(0x18021e000);
      uVar5 = (*extraout_x11_01)(lVar6,0);
      fVar7 = (float)uVar5 / (float)uVar1;
    }
    *(float *)(param_1 + 0xeb8) = fVar11;
    *(float *)(param_1 + 0xebc) = fVar12;
    *(float *)(param_1 + 0xeb0) = fVar8;
    *(float *)(param_1 + 0xeb4) = fVar9;
    *(float *)(param_1 + 0xee0) = fVar15 * fVar8;
    *(float *)(param_1 + 0xee4) = fVar7 * fVar9;
    *(float *)(param_1 + 0xee8) = fVar15 * fVar11;
    *(float *)(param_1 + 0xeec) = fVar7 * fVar12;
    uVar13 = *(undefined4 *)param_2[1];
    cVar2 = *(char *)(param_1 + 0x12);
    *(undefined4 *)(param_1 + 0xef0) = uVar13;
    *(undefined4 *)(param_1 + 0xec0) = uVar13;
    uVar13 = *(undefined4 *)(param_2[1] + 4);
    fVar8 = fVar11;
    if (cVar2 == '\0') {
      fVar8 = fVar15 * fVar11;
    }
    *(undefined1 *)(param_1 + 0xf68e) = 1;
    fVar9 = fVar12;
    if (cVar2 == '\0') {
      fVar9 = fVar7 * fVar12;
    }
    *(undefined4 *)(param_1 + 0xef4) = uVar13;
    *(undefined4 *)(param_1 + 0xec4) = uVar13;
    fVar14 = 0.5;
    if (cVar2 == '\0') {
      fVar7 = 0.5;
    }
    else {
      fVar7 = fVar7 * 0.5;
      fVar14 = fVar15 * 0.5;
    }
    *(undefined1 *)(param_1 + 0xf691) = 1;
    *(float *)(param_1 + 0xf10) = fVar14;
    *(float *)(param_1 + 0xf14) = fVar7;
    *(undefined1 *)(param_1 + 0xf6b4) = 1;
    *(float *)(param_1 + 0x6960) = fVar8;
    *(float *)(param_1 + 0x6964) = fVar9;
    *(float *)(param_1 + 0x6938) = fVar11;
    *(float *)(param_1 + 0x693c) = fVar12;
    *(float *)(param_1 + 0x51b0) = fVar8;
    *(float *)(param_1 + 0x51b4) = -fVar9;
    FUN_180164000(param_1);
    *(undefined1 *)(param_1 + 0x7665) = 0;
  }
  return;
}

