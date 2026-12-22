/*
 * FUN_1004fd60 at 1004fd60
 * undefined FUN_1004fd60(void)
 * Address ranges: 1004fd60-1005002b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fd60(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *extraout_w11;
  int iVar11;
  int iVar12;
  int iVar13;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar4 = *(int *)(param_1 + param_2 * 4 + 0x3164);
  if (param_3 == 0) {
    *(undefined1 *)(iVar4 + 0x3015) = 1;
    iVar13 = 0x1018;
    iVar9 = 0x1014;
    iVar12 = 0x101c;
    iVar11 = 0x1020;
    iVar10 = 0x1018;
    iVar7 = 0x101c;
    iVar8 = 0x1020;
  }
  else if (param_3 == 1) {
    *(undefined1 *)(iVar4 + 0x3016) = 1;
    iVar13 = 0x2018;
    iVar9 = 0x2014;
    iVar12 = 0x201c;
    iVar11 = 0x2020;
    iVar10 = 0x2018;
    iVar7 = 0x201c;
    iVar8 = 0x2020;
  }
  else {
    if (param_3 != 2) {
      return;
    }
    *(undefined1 *)(iVar4 + 0x3014) = 1;
    iVar13 = 0x18;
    iVar9 = 0x14;
    iVar12 = 0x1c;
    iVar11 = 0x20;
    iVar10 = 0x18;
    iVar7 = 0x1c;
    iVar8 = 0x20;
  }
  iVar9 = iVar9 + iVar4;
  if (iVar9 != 0) {
    if (param_3 < 2) {
      if ((int)param_5 < param_6) {
        iVar10 = param_5 << 4;
        do {
          uVar5 = param_5 >> 2 & 3;
          uVar2 = param_5 & 3;
          iVar7 = param_4 + uVar5 * 6;
          iVar8 = param_4 + uVar2 * 6;
          pbVar1 = (byte *)(param_4 + (param_5 >> 4));
          param_5 = param_5 + 1;
          uVar6 = (uint)*(short *)(iVar8 + 0x28);
          uVar6 = (((int)*(short *)(iVar7 + 0x10) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*pbVar1;
          uVar3 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar3 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(iVar10 + iVar9) = (float)(int)uVar3;
          uVar6 = (uint)*(short *)(param_4 + (uVar5 + 3) * 6);
          uVar6 = (((int)*(short *)(param_4 + (uVar2 + 7) * 6) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*pbVar1;
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(iVar10 + iVar13 + iVar4) = (float)(int)uVar2;
          uVar6 = (uint)*(short *)(iVar7 + 0x14);
          uVar6 = (((int)*(short *)(iVar8 + 0x2c) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*pbVar1;
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(iVar10 + iVar12 + iVar4) = (float)(int)uVar2;
          *(undefined4 *)(iVar10 + iVar11 + iVar4) = 0x437f0000;
          iVar10 = iVar10 + 0x10;
        } while ((int)param_5 < param_6);
      }
    }
    else if ((int)param_5 < param_6) {
      iVar11 = param_5 << 2;
      iVar12 = param_5 << 4;
      do {
        pbVar1 = (byte *)(iVar11 + param_4);
        param_5 = param_5 + 1;
        iVar11 = iVar11 + 4;
        *(float *)(iVar12 + iVar9) = (float)pbVar1[2];
        *(float *)(iVar12 + iVar10 + iVar4) = (float)pbVar1[1];
        *(float *)(iVar12 + iVar7 + iVar4) = (float)*pbVar1;
        *(undefined4 *)(iVar12 + iVar8 + iVar4) = 0x437f0000;
        iVar12 = iVar12 + 0x10;
      } while ((int)param_5 < param_6);
    }
    *(undefined1 *)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) + 0x3156) = 1;
  }
  return;
}

