/*
 * FUN_18002c090 at 18002c090
 * undefined __cdecl FUN_18002c090(longlong param_1, uint param_2, longlong param_3, int param_4, int param_5)
 * Address ranges: 18002c090-18002c327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c090(longlong param_1,uint param_2,longlong param_3,int param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x3021) = 1;
    lVar16 = 0x1020;
    lVar11 = 0x102c;
    lVar14 = 0x1024;
    lVar17 = 0x1028;
    lVar5 = 0x102c;
    lVar10 = 0x1024;
    lVar7 = 0x1028;
    lVar18 = 0x102c;
    lVar15 = 0x1024;
    lVar13 = 0x1028;
  }
  else if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x3022) = 1;
    lVar16 = 0x2020;
    lVar11 = 0x202c;
    lVar14 = 0x2024;
    lVar17 = 0x2028;
    lVar5 = 0x202c;
    lVar10 = 0x2024;
    lVar7 = 0x2028;
    lVar18 = 0x202c;
    lVar15 = 0x2024;
    lVar13 = 0x2028;
  }
  else {
    if ((param_2 != 2) && (param_2 != 3)) {
      return;
    }
    *(undefined1 *)(param_1 + 0x3020) = 1;
    lVar16 = 0x20;
    lVar11 = 0x2c;
    lVar14 = 0x24;
    lVar17 = 0x28;
    lVar5 = 0x2c;
    lVar10 = 0x24;
    lVar7 = 0x28;
    lVar18 = 0x2c;
    lVar15 = 0x24;
    lVar13 = 0x28;
  }
  lVar16 = lVar16 + param_1;
  if (lVar16 != 0) {
    if (param_2 < 2) {
      if (param_4 < param_5) {
        uVar12 = (ulonglong)param_4;
        do {
          uVar8 = uVar12 >> 2 & 3;
          uVar9 = uVar12 & 3;
          uVar19 = uVar12 >> 4;
          uVar12 = uVar12 + 1;
          lVar7 = param_3 + uVar9 * 6;
          uVar6 = (uint)*(short *)(param_3 + 0x28 + uVar9 * 6);
          lVar10 = param_3 + uVar8 * 6;
          uVar6 = (((int)*(short *)(param_3 + 0x10 + uVar8 * 6) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*(byte *)(uVar19 + param_3);
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          iVar4 = param_4 << 2;
          param_4 = param_4 + 1;
          *(float *)(lVar16 + (longlong)iVar4 * 4) = (float)(int)uVar2;
          uVar6 = (uint)*(short *)(lVar7 + 0x2a);
          uVar6 = (((int)*(short *)(lVar10 + 0x12) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*(byte *)(uVar19 + param_3);
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(lVar14 + param_1 + (longlong)iVar4 * 4) = (float)(int)uVar2;
          uVar6 = (uint)*(short *)(lVar10 + 0x14);
          uVar6 = (((int)*(short *)(lVar7 + 0x2c) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*(byte *)(uVar19 + param_3);
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(lVar17 + param_1 + (longlong)iVar4 * 4) = (float)(int)uVar2;
          *(undefined4 *)(lVar5 + param_1 + (longlong)iVar4 * 4) = 0x437f0000;
        } while (param_4 < param_5);
      }
    }
    else if (param_2 == 3) {
      if (param_4 < param_5) {
        do {
          pbVar1 = (byte *)(param_3 + (longlong)param_4 * 4);
          iVar4 = param_4 << 2;
          param_4 = param_4 + 1;
          *(float *)(lVar16 + (longlong)iVar4 * 4) = (float)pbVar1[2];
          *(float *)(lVar10 + param_1 + (longlong)iVar4 * 4) = (float)pbVar1[1];
          *(float *)(lVar7 + param_1 + (longlong)iVar4 * 4) = (float)*pbVar1;
          *(float *)(lVar18 + param_1 + (longlong)iVar4 * 4) = (float)pbVar1[3];
        } while (param_4 < param_5);
      }
    }
    else if (param_4 < param_5) {
      do {
        pbVar1 = (byte *)(param_3 + (longlong)param_4 * 4);
        iVar4 = param_4 << 2;
        param_4 = param_4 + 1;
        *(float *)(lVar16 + (longlong)iVar4 * 4) = (float)pbVar1[2];
        *(float *)(lVar15 + param_1 + (longlong)iVar4 * 4) = (float)pbVar1[1];
        bVar3 = *pbVar1;
        *(undefined4 *)(lVar11 + param_1 + (longlong)iVar4 * 4) = 0x437f0000;
        *(float *)(lVar13 + param_1 + (longlong)iVar4 * 4) = (float)bVar3;
      } while (param_4 < param_5);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x18) + 0x32f6) = 1;
  }
  return;
}

