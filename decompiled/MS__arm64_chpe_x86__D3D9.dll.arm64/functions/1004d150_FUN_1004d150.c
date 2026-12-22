/*
 * FUN_1004d150 at 1004d150
 * undefined FUN_1004d150(void)
 * Address ranges: 1004d150-1004d3ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d150(int param_1,undefined1 (*param_2) [16])

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  undefined1 auVar10 [16];
  float fVar12;
  float fVar13;
  float local_60;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = *(int *)(param_1 + 0xf830);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xf840);
  }
  auVar10 = NEON_ucvtf(*param_2,4);
  fVar12 = auVar10._12_4_;
  fVar11 = auVar10._8_4_;
  if ((((*(float *)(param_1 + 0xe90) != auVar10._0_4_) ||
       (*(float *)(param_1 + 0xe94) != auVar10._4_4_)) || (*(float *)(param_1 + 0xe98) != fVar11))
     || (((*(float *)(param_1 + 0xe9c) != fVar12 ||
          (*(float *)(param_1 + 0xea0) != *(float *)param_2[1])) ||
         ((*(float *)(param_1 + 0xea4) != *(float *)(param_2[1] + 4) ||
          (*(char *)(param_1 + 0x7645) != '\0')))))) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
    if (iVar1 == 0) {
      fVar13 = 1.0;
      local_60 = 1.0;
    }
    else {
      uVar5 = *(uint *)(iVar1 + 0x14);
      (*pcVar3)();
      uVar4 = (*extraout_w11_00)(iVar1,0);
      uVar2 = *(uint *)(iVar1 + 0x18);
      local_60 = (float)uVar4 / (float)uVar5;
      (*pcVar3)();
      uVar5 = (*extraout_w11_01)(iVar1,0);
      fVar13 = (float)uVar5 / (float)uVar2;
    }
    *(longlong *)(param_1 + 0xe98) = auVar10._8_8_;
    *(longlong *)(param_1 + 0xe90) = auVar10._0_8_;
    fVar9 = local_60 * fVar11;
    *(float *)(param_1 + 0xec0) = local_60 * auVar10._0_4_;
    fVar8 = fVar13 * fVar12;
    *(float *)(param_1 + 0xec4) = fVar13 * auVar10._4_4_;
    *(float *)(param_1 + 0xec8) = fVar9;
    *(float *)(param_1 + 0xecc) = fVar8;
    uVar6 = *(undefined4 *)param_2[1];
    *(undefined4 *)(param_1 + 0xed0) = uVar6;
    *(undefined4 *)(param_1 + 0xea0) = uVar6;
    uVar6 = *(undefined4 *)(param_2[1] + 4);
    *(undefined4 *)(param_1 + 0xed4) = uVar6;
    *(undefined4 *)(param_1 + 0xea4) = uVar6;
    fVar7 = 0.5;
    *(undefined1 *)(param_1 + 0xf66e) = 1;
    if (*(char *)(param_1 + 0xe) == '\0') {
      fVar13 = 0.5;
    }
    else {
      fVar13 = fVar13 * 0.5;
      fVar7 = local_60 * 0.5;
      fVar8 = fVar12;
      fVar9 = fVar11;
    }
    *(float *)(param_1 + 0xef0) = fVar7;
    *(float *)(param_1 + 0xef4) = fVar13;
    *(float *)(param_1 + 0x6940) = fVar9;
    *(float *)(param_1 + 0x6944) = fVar8;
    *(float *)(param_1 + 0x6918) = fVar11;
    *(float *)(param_1 + 0x691c) = fVar12;
    *(undefined1 *)(param_1 + 0xf671) = 1;
    *(float *)(param_1 + 0x5190) = fVar9;
    *(float *)(param_1 + 0x5194) = -fVar8;
    *(undefined1 *)(param_1 + 0xf694) = 1;
    FUN_1007fe50(param_1);
    *(undefined1 *)(param_1 + 0x7645) = 0;
  }
  return;
}

