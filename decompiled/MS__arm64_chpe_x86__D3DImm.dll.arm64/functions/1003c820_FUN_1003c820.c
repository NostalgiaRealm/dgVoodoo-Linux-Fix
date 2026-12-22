/*
 * FUN_1003c820 at 1003c820
 * undefined FUN_1003c820(void)
 * Address ranges: 1003c820-1003cb8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c820(int param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  bool bVar5;
  int iVar6;
  code *extraout_w11;
  float fVar7;
  float fVar8;
  float fVar9;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  iVar6 = param_1 + param_2 * 0x70;
  *(int *)(iVar6 + 0x103c) = *param_3;
  *(int *)(iVar6 + 0xff0) = param_3[1];
  *(int *)(iVar6 + 0xff4) = param_3[2];
  *(int *)(iVar6 + 0xff8) = param_3[3];
  *(int *)(iVar6 + 0x1000) = param_3[5];
  *(int *)(iVar6 + 0x1004) = param_3[6];
  *(int *)(iVar6 + 0x1008) = param_3[7];
  *(int *)(iVar6 + 0x1010) = param_3[9];
  *(int *)(iVar6 + 0x1014) = param_3[10];
  *(int *)(iVar6 + 0x1018) = param_3[0xb];
  *(int *)(iVar6 + 0x1020) = param_3[0xd];
  *(int *)(iVar6 + 0x1024) = param_3[0xe];
  *(int *)(iVar6 + 0x1028) = param_3[0xf];
  fVar9 = (float)param_3[0x12];
  fVar8 = (float)param_3[0x10];
  fVar7 = (float)param_3[0x11];
  fVar7 = (float)FUN_10001138(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
  *(float *)(iVar6 + 0x1030) = (float)param_3[0x10] / fVar7;
  *(float *)(iVar6 + 0x1034) = (float)param_3[0x11] / fVar7;
  *(float *)(iVar6 + 0x1038) = (float)param_3[0x12] / fVar7;
  *(int *)(iVar6 + 0xffc) = param_3[0x13];
  fVar7 = (float)param_3[0x14];
  if ((float)param_3[0x14] == 0.0) {
    fVar7 = 1e-07;
  }
  *(float *)(iVar6 + 0x100c) = fVar7;
  *(int *)(iVar6 + 0x1044) = param_3[0x15];
  *(int *)(iVar6 + 0x1048) = param_3[0x16];
  *(int *)(iVar6 + 0x104c) = param_3[0x17];
  fVar7 = (float)FUN_10001118((float)param_3[0x19] * 0.5);
  *(float *)(iVar6 + 0x102c) = fVar7;
  fVar7 = (float)FUN_10001118((float)param_3[0x18] * 0.5);
  *(float *)(iVar6 + 0x101c) = fVar7;
  fVar7 = fVar7 - *(float *)(iVar6 + 0x102c);
  *(float *)(iVar6 + 0x1040) = fVar7;
  if (fVar7 <= 0.0) {
    *(float *)(iVar6 + 0x1040) = 1.0;
  }
  *(uint *)(iVar6 + 0x1050) = (uint)((char)param_3[0x1a] != '\0');
  pbVar1 = (byte *)(param_2 + param_1 + 0x4a0);
  *(undefined1 *)(param_1 + 0x1d41) = 1;
  uVar2 = param_2 + (uint)(*pbVar1 >> 7) * 8;
  pbVar4 = (byte *)(((int)uVar2 >> 3) + param_1 + ((*pbVar1 & 3) << 2 | 0x490));
  *pbVar4 = *pbVar4 & ((byte)(1 << (ulonglong)(uVar2 & 7)) ^ 0xff);
  uVar2 = *(int *)(iVar6 + 0x103c) - 1U & 3;
  bVar3 = (byte)uVar2;
  *pbVar1 = bVar3;
  bVar5 = (char)param_3[0x1a] != '\0';
  *pbVar1 = bVar3 | bVar5 << 7;
  iVar6 = 8;
  if (!bVar5) {
    iVar6 = 0;
  }
  pbVar1 = (byte *)((iVar6 + param_2 >> 3) + param_1 + (uVar2 << 2 | 0x490));
  *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(iVar6 + param_2 & 7));
  *(undefined1 *)(param_1 + 0x1d4a) = 1;
  return;
}

