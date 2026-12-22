/*
 * FUN_10038860 at 10038860
 * undefined FUN_10038860(void)
 * Address ranges: 10038860-10038aff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038860(int param_1,int param_2,int param_3,undefined1 (*param_4) [16],int param_5)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  undefined1 auVar9 [16];
  float fVar11;
  float fVar12;
  float local_60;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  auVar9 = NEON_ucvtf(*param_4,4);
  fVar11 = auVar9._12_4_;
  fVar10 = auVar9._8_4_;
  if ((((*(float *)(param_1 + 900) != auVar9._0_4_) || (*(float *)(param_1 + 0x388) != auVar9._4_4_)
       ) || (*(float *)(param_1 + 0x38c) != fVar10)) ||
     (((*(float *)(param_1 + 0x390) != fVar11 ||
       (*(float *)(param_1 + 0x394) != *(float *)param_4[1])) ||
      ((*(float *)(param_1 + 0x398) != *(float *)(param_4[1] + 4) ||
       (*(char *)(param_1 + 0x1908) != '\0')))))) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
    if (param_5 == 0) {
      fVar12 = 1.0;
      local_60 = 1.0;
    }
    else {
      uVar4 = *(uint *)(param_5 + 0x14);
      (*pcVar2)();
      uVar3 = (*extraout_w11_00)(param_5,0);
      uVar1 = *(uint *)(param_5 + 0x18);
      local_60 = (float)uVar3 / (float)uVar4;
      (*pcVar2)();
      uVar4 = (*extraout_w11_01)(param_5,0);
      fVar12 = (float)uVar4 / (float)uVar1;
    }
    *(longlong *)(param_2 + 0x30c) = auVar9._8_8_;
    *(longlong *)(param_2 + 0x304) = auVar9._0_8_;
    fVar8 = local_60 * fVar10;
    *(float *)(param_2 + 0x334) = local_60 * auVar9._0_4_;
    fVar7 = fVar12 * fVar11;
    *(float *)(param_2 + 0x338) = fVar12 * auVar9._4_4_;
    *(float *)(param_2 + 0x33c) = fVar8;
    *(float *)(param_2 + 0x340) = fVar7;
    uVar5 = *(undefined4 *)param_4[1];
    *(undefined4 *)(param_2 + 0x344) = uVar5;
    *(undefined4 *)(param_2 + 0x314) = uVar5;
    uVar5 = *(undefined4 *)(param_4[1] + 4);
    *(undefined4 *)(param_2 + 0x348) = uVar5;
    *(undefined4 *)(param_2 + 0x318) = uVar5;
    fVar6 = 0.5;
    *(undefined1 *)(param_3 + 0xe) = 1;
    if (*(char *)(param_1 + 0xe) == '\0') {
      fVar12 = 0.5;
    }
    else {
      fVar12 = fVar12 * 0.5;
      fVar6 = local_60 * 0.5;
      fVar7 = fVar11;
      fVar8 = fVar10;
    }
    *(float *)(param_2 + 0x364) = fVar6;
    *(float *)(param_2 + 0x368) = fVar12;
    *(float *)(param_2 + 0x930) = fVar8;
    *(float *)(param_2 + 0x934) = fVar7;
    *(float *)(param_2 + 0x908) = fVar10;
    *(float *)(param_2 + 0x90c) = fVar11;
    *(undefined1 *)(param_3 + 0x11) = 1;
    FUN_10037dc0(param_1);
    *(undefined1 *)(param_1 + 0x1908) = 0;
  }
  return;
}

