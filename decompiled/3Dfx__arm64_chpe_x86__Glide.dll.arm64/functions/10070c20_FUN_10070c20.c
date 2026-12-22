/*
 * FUN_10070c20 at 10070c20
 * undefined FUN_10070c20(void)
 * Address ranges: 10070c20-10070ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070c20(undefined8 param_1,int param_2,int *param_3,int param_4,int param_5,float *param_6
                 ,float *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  code *extraout_w11;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [16];
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  undefined1 auStack_70 [64];
  
  iVar4 = (*(code *)PTR_FUN_100a7198)(param_3);
  if (iVar4 == 0) {
    iVar4 = param_3[3] * *(int *)(param_2 + 0x1c);
    iVar1 = param_3[2] * *(int *)(param_2 + 0x18);
    iVar8 = param_3[1] * *(int *)(param_2 + 0x1c);
    iVar7 = *param_3 * *(int *)(param_2 + 0x18);
  }
  else {
    iVar4 = *(int *)(param_2 + 0x14);
    iVar1 = *(int *)(param_2 + 0x10);
    iVar8 = 0;
    iVar7 = 0;
  }
  uVar6 = (*(code *)PTR_FUN_100a71e4)(&local_b0,iVar7,iVar8,iVar1,iVar4);
  FUN_10070ed0(uVar6,param_2,auStack_a0,&local_b0);
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,auStack_70);
  fVar9 = (float)(local_88 - local_90);
  fVar13 = (float)(iStack_84 - iStack_8c);
  *param_7 = (float)local_90;
  uVar2 = *(uint *)(param_2 + 0x18);
  param_7[1] = (float)iStack_8c;
  param_7[2] = fVar9;
  param_7[3] = fVar13;
  iVar4 = *(int *)(param_2 + 0xc48);
  if (uVar2 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10070d6c);
    (*(code *)uVar6)();
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = (uint)(local_a8 - local_b0) / uVar2;
  }
  iVar1 = 0;
  if (uVar2 != 0) {
    iVar1 = local_b0 / (int)uVar2;
  }
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10070d98);
    (*(code *)uVar6)();
  }
  iVar8 = 0;
  if (uVar3 != 0) {
    iVar8 = (((*(int *)(param_2 + 0xc38) - *(int *)(param_2 + 0xc40) * iVar4) - iVar1) *
            (local_88 - local_90)) / (int)uVar3;
  }
  uVar2 = *(uint *)(param_2 + 0x1c);
  if (uVar2 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10070dc4);
    (*(code *)uVar6)();
  }
  iVar1 = 0;
  if (uVar2 != 0) {
    iVar1 = local_ac / (int)uVar2;
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = (uint)(local_a4 - local_ac) / uVar2;
  }
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10070de4);
    (*(code *)uVar6)();
  }
  iVar7 = 0;
  if (uVar3 != 0) {
    iVar7 = (((*(int *)(param_2 + 0xc3c) - *(int *)(param_2 + 0xc44) * iVar4) - iVar1) *
            (iStack_84 - iStack_8c)) / (int)uVar3;
  }
  fVar12 = (float)(int)(iVar8 << 1 | 1) / fVar9 - 1.0;
  fVar11 = 1.0 - (float)(int)(iVar7 << 1 | 1) / fVar13;
  *param_6 = fVar12;
  fVar10 = (float)(int)((iVar8 + iVar4 * param_4) * 2 | 1) / fVar9 - 1.0;
  param_6[1] = fVar11;
  param_6[2] = 0.0;
  param_6[3] = 0.0;
  param_6[4] = fVar10;
  param_6[5] = fVar11;
  param_6[6] = 1.0;
  param_6[7] = 0.0;
  param_6[8] = fVar12;
  fVar9 = 1.0 - (float)(int)((iVar7 + iVar4 * param_5) * 2 | 1) / fVar13;
  param_6[9] = fVar9;
  param_6[10] = 0.0;
  param_6[0xb] = 1.0;
  param_6[0xc] = fVar10;
  param_6[0xd] = fVar9;
  param_6[0xe] = 1.0;
  param_6[0xf] = 1.0;
  return;
}

