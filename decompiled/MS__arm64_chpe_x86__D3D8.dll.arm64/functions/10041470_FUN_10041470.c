/*
 * FUN_10041470 at 10041470
 * undefined FUN_10041470(void)
 * Address ranges: 10041470-10041717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041470(int param_1,undefined1 (*param_2) [16])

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
  iVar1 = *(int *)(param_1 + 0xdacc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xdadc);
  }
  auVar10 = NEON_ucvtf(*param_2,4);
  fVar12 = auVar10._12_4_;
  fVar11 = auVar10._8_4_;
  if ((((*(float *)(param_1 + 0x578) != auVar10._0_4_) ||
       (*(float *)(param_1 + 0x57c) != auVar10._4_4_)) || (*(float *)(param_1 + 0x580) != fVar11))
     || (((*(float *)(param_1 + 0x584) != fVar12 ||
          (*(float *)(param_1 + 0x588) != *(float *)param_2[1])) ||
         ((*(float *)(param_1 + 0x58c) != *(float *)(param_2[1] + 4) ||
          (*(char *)(param_1 + 0x5958) != '\0')))))) {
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
    *(longlong *)(param_1 + 0x580) = auVar10._8_8_;
    *(longlong *)(param_1 + 0x578) = auVar10._0_8_;
    fVar9 = local_60 * fVar11;
    *(float *)(param_1 + 0x5a8) = local_60 * auVar10._0_4_;
    fVar8 = fVar13 * fVar12;
    *(float *)(param_1 + 0x5ac) = fVar13 * auVar10._4_4_;
    *(float *)(param_1 + 0x5b0) = fVar9;
    *(float *)(param_1 + 0x5b4) = fVar8;
    uVar6 = *(undefined4 *)param_2[1];
    *(undefined4 *)(param_1 + 0x5b8) = uVar6;
    *(undefined4 *)(param_1 + 0x588) = uVar6;
    uVar6 = *(undefined4 *)(param_2[1] + 4);
    *(undefined4 *)(param_1 + 0x5bc) = uVar6;
    *(undefined4 *)(param_1 + 0x58c) = uVar6;
    fVar7 = 0.5;
    *(undefined1 *)(param_1 + 0xd97e) = 1;
    if (*(char *)(param_1 + 0xe) == '\0') {
      fVar13 = 0.5;
    }
    else {
      fVar13 = fVar13 * 0.5;
      fVar7 = local_60 * 0.5;
      fVar8 = fVar12;
      fVar9 = fVar11;
    }
    *(float *)(param_1 + 0x5d8) = fVar7;
    *(float *)(param_1 + 0x5dc) = fVar13;
    *(float *)(param_1 + 0x4cd0) = fVar9;
    *(float *)(param_1 + 0x4cd4) = fVar8;
    *(float *)(param_1 + 0x4ca8) = fVar11;
    *(float *)(param_1 + 0x4cac) = fVar12;
    *(undefined1 *)(param_1 + 0xd981) = 1;
    *(float *)(param_1 + 0x4730) = fVar9;
    *(float *)(param_1 + 0x4734) = -fVar8;
    *(undefined1 *)(param_1 + 0xd9a4) = 1;
    FUN_10067c30(param_1);
    *(undefined1 *)(param_1 + 0x5958) = 0;
  }
  return;
}

