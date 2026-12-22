/*
 * FUN_10084a30 at 10084a30
 * undefined FUN_10084a30(void)
 * Address ranges: 10084a30-10084cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084a30(int param_1,uint param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  code *extraout_w11;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  iVar3 = param_1 + param_2 * 0x70;
  *(undefined4 *)(iVar3 + 0x6fdc) = *param_3;
  *(undefined4 *)(iVar3 + 0x6f90) = param_3[1];
  *(undefined4 *)(iVar3 + 0x6f94) = param_3[2];
  *(undefined4 *)(iVar3 + 0x6f98) = param_3[3];
  *(undefined4 *)(iVar3 + 0x6fa0) = param_3[5];
  *(undefined4 *)(iVar3 + 0x6fa4) = param_3[6];
  *(undefined4 *)(iVar3 + 0x6fa8) = param_3[7];
  *(undefined4 *)(iVar3 + 0x6fb0) = param_3[9];
  *(undefined4 *)(iVar3 + 0x6fb4) = param_3[10];
  *(undefined4 *)(iVar3 + 0x6fb8) = param_3[0xb];
  *(undefined4 *)(iVar3 + 0x6fc0) = param_3[0xd];
  *(undefined4 *)(iVar3 + 0x6fc4) = param_3[0xe];
  *(undefined4 *)(iVar3 + 0x6fc8) = param_3[0xf];
  fVar6 = (float)param_3[0x11];
  fVar7 = (float)param_3[0x10];
  fVar8 = (float)param_3[0x12];
  fVar6 = (float)FUN_10001138(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  *(float *)(iVar3 + 0x6fd0) = (float)param_3[0x10] / fVar6;
  *(float *)(iVar3 + 0x6fd4) = (float)param_3[0x11] / fVar6;
  *(float *)(iVar3 + 0x6fd8) = (float)param_3[0x12] / fVar6;
  *(undefined4 *)(iVar3 + 0x6f9c) = param_3[0x13];
  fVar6 = (float)param_3[0x14];
  if ((float)param_3[0x14] == 0.0) {
    fVar6 = 1e-07;
  }
  *(float *)(iVar3 + 0x6fac) = fVar6;
  *(undefined4 *)(iVar3 + 0x6fe4) = param_3[0x15];
  *(undefined4 *)(iVar3 + 0x6fe8) = param_3[0x16];
  *(undefined4 *)(iVar3 + 0x6fec) = param_3[0x17];
  uVar5 = FUN_10001118((float)param_3[0x19] * 0.5);
  *(undefined4 *)(iVar3 + 0x6fcc) = uVar5;
  fVar6 = (float)FUN_10001118((float)param_3[0x18] * 0.5);
  *(float *)(iVar3 + 0x6fbc) = fVar6;
  fVar6 = fVar6 - *(float *)(iVar3 + 0x6fcc);
  *(float *)(iVar3 + 0x6fe0) = fVar6;
  if (fVar6 <= 0.0) {
    *(undefined4 *)(iVar3 + 0x6fe0) = 0x3f800000;
  }
  pbVar1 = (byte *)(param_2 + param_1 + 0xfb8);
  *(uint *)(iVar3 + 0x6ff0) = (uint)(*(char *)(param_3 + 0x1a) != '\0');
  *(undefined1 *)(param_1 + 0xf671) = 1;
  pbVar4 = (byte *)(((int)param_2 >> 3) + param_1 + (uint)*pbVar1 * 4 + 0xfa8);
  *pbVar4 = *pbVar4 & ((byte)(1 << (ulonglong)(param_2 & 7)) ^ 0xff);
  uVar2 = *(int *)(iVar3 + 0x6fdc) - 1U & 3;
  *pbVar1 = (byte)uVar2;
  pbVar1 = (byte *)(((int)param_2 >> 3) + param_1 + uVar2 * 4 + 0xfa8);
  *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_2 & 7));
  *(undefined1 *)(param_1 + 0xf6a5) = 1;
  return;
}

