/*
 * FUN_10040610 at 10040610
 * undefined FUN_10040610(void)
 * Address ranges: 10040610-10040993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040610(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *extraout_w11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  iVar5 = *(int *)(param_1 + param_2 * 4 + 0x32e4);
  if (param_3 == 0) {
    *(undefined1 *)(iVar5 + 0x3015) = 1;
    iVar16 = 0x1018;
    iVar11 = 0x1014;
    iVar15 = 0x101c;
    iVar13 = 0x1020;
    iVar14 = 0x1018;
    iVar12 = 0x101c;
    iVar8 = 0x1020;
    iVar17 = 0x1018;
    iVar9 = 0x101c;
    iVar10 = 0x1020;
  }
  else if (param_3 == 1) {
    *(undefined1 *)(iVar5 + 0x3016) = 1;
    iVar16 = 0x2018;
    iVar11 = 0x2014;
    iVar15 = 0x201c;
    iVar13 = 0x2020;
    iVar14 = 0x2018;
    iVar12 = 0x201c;
    iVar8 = 0x2020;
    iVar17 = 0x2018;
    iVar9 = 0x201c;
    iVar10 = 0x2020;
  }
  else {
    if ((param_3 != 2) && (param_3 != 3)) {
      return;
    }
    *(undefined1 *)(iVar5 + 0x3014) = 1;
    iVar16 = 0x18;
    iVar11 = 0x14;
    iVar15 = 0x1c;
    iVar13 = 0x20;
    iVar14 = 0x18;
    iVar12 = 0x1c;
    iVar8 = 0x20;
    iVar17 = 0x18;
    iVar9 = 0x1c;
    iVar10 = 0x20;
  }
  iVar11 = iVar11 + iVar5;
  if (iVar11 != 0) {
    if (param_3 < 2) {
      if ((int)param_5 < param_6) {
        iVar14 = param_5 << 4;
        do {
          uVar6 = param_5 >> 2 & 3;
          uVar3 = param_5 & 3;
          iVar12 = param_4 + uVar6 * 6;
          iVar8 = param_4 + uVar3 * 6;
          pbVar1 = (byte *)(param_4 + (param_5 >> 4));
          param_5 = param_5 + 1;
          uVar7 = (uint)*(short *)(iVar8 + 0x28);
          uVar7 = (((int)*(short *)(iVar12 + 0x10) << 0x17) >> 0x17) +
                  ((int)(-(uVar7 >> 8 & 1) & 0xffff0000 | (uVar7 & 0x1ff) << 7) >> 7) +
                  (uint)*pbVar1;
          uVar4 = 0xff;
          if ((int)uVar7 < 0x100) {
            uVar4 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(iVar14 + iVar11) = (float)(int)uVar4;
          uVar7 = (uint)*(short *)(param_4 + (uVar6 + 3) * 6);
          uVar7 = (((int)*(short *)(param_4 + (uVar3 + 7) * 6) << 0x17) >> 0x17) +
                  ((int)(-(uVar7 >> 8 & 1) & 0xffff0000 | (uVar7 & 0x1ff) << 7) >> 7) +
                  (uint)*pbVar1;
          uVar3 = 0xff;
          if ((int)uVar7 < 0x100) {
            uVar3 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(iVar14 + iVar16 + iVar5) = (float)(int)uVar3;
          uVar7 = (uint)*(short *)(iVar12 + 0x14);
          uVar7 = (((int)*(short *)(iVar8 + 0x2c) << 0x17) >> 0x17) +
                  ((int)(-(uVar7 >> 8 & 1) & 0xffff0000 | (uVar7 & 0x1ff) << 7) >> 7) +
                  (uint)*pbVar1;
          uVar3 = 0xff;
          if ((int)uVar7 < 0x100) {
            uVar3 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(iVar14 + iVar15 + iVar5) = (float)(int)uVar3;
          *(undefined4 *)(iVar14 + iVar13 + iVar5) = 0x437f0000;
          iVar14 = iVar14 + 0x10;
        } while ((int)param_5 < param_6);
      }
    }
    else if (param_3 == 3) {
      if ((int)param_5 < param_6) {
        iVar9 = param_5 << 2;
        iVar10 = param_5 << 4;
        do {
          pbVar1 = (byte *)(iVar9 + param_4);
          param_5 = param_5 + 1;
          iVar9 = iVar9 + 4;
          *(float *)(iVar10 + iVar11) = (float)pbVar1[2];
          *(float *)(iVar10 + iVar14 + iVar5) = (float)pbVar1[1];
          *(float *)(iVar10 + iVar12 + iVar5) = (float)*pbVar1;
          pfVar2 = (float *)(iVar10 + iVar8 + iVar5);
          iVar10 = iVar10 + 0x10;
          *pfVar2 = (float)pbVar1[3];
        } while ((int)param_5 < param_6);
      }
    }
    else if ((int)param_5 < param_6) {
      iVar14 = param_5 << 2;
      iVar12 = param_5 << 4;
      do {
        pbVar1 = (byte *)(iVar14 + param_4);
        param_5 = param_5 + 1;
        iVar14 = iVar14 + 4;
        *(float *)(iVar12 + iVar11) = (float)pbVar1[2];
        *(float *)(iVar12 + iVar17 + iVar5) = (float)pbVar1[1];
        *(float *)(iVar12 + iVar9 + iVar5) = (float)*pbVar1;
        *(undefined4 *)(iVar12 + iVar10 + iVar5) = 0x437f0000;
        iVar12 = iVar12 + 0x10;
      } while ((int)param_5 < param_6);
    }
    *(undefined1 *)(*(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 4) + 0x32d6) = 1;
  }
  return;
}

