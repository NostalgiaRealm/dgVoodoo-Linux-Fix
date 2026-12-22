/*
 * FUN_180037f10 at 180037f10
 * undefined __cdecl FUN_180037f10(longlong * param_1, int param_2, uint param_3, longlong param_4, int param_5, int param_6)
 * Address ranges: 180037f10-180038157
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180037f10(longlong *param_1,int param_2,uint param_3,longlong param_4,int param_5,
                  int param_6)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  
  (**(code **)(*param_1 + 0x2a0))();
  lVar10 = param_1[(longlong)param_2 + 0x632];
  if (param_3 == 0) {
    *(undefined1 *)(lVar10 + 0x3021) = 1;
    lVar13 = 0x1020;
    lVar11 = 0x102c;
    lVar17 = 0x1024;
    lVar16 = 0x1028;
    lVar15 = 0x102c;
    lVar9 = 0x1024;
    lVar14 = 0x1028;
  }
  else if (param_3 == 1) {
    *(undefined1 *)(lVar10 + 0x3022) = 1;
    lVar13 = 0x2020;
    lVar11 = 0x202c;
    lVar17 = 0x2024;
    lVar16 = 0x2028;
    lVar15 = 0x202c;
    lVar9 = 0x2024;
    lVar14 = 0x2028;
  }
  else {
    if (param_3 != 2) {
      return;
    }
    *(undefined1 *)(lVar10 + 0x3020) = 1;
    lVar13 = 0x20;
    lVar11 = 0x2c;
    lVar17 = 0x24;
    lVar16 = 0x28;
    lVar15 = 0x2c;
    lVar9 = 0x24;
    lVar14 = 0x28;
  }
  lVar13 = lVar13 + lVar10;
  if (lVar13 != 0) {
    if (param_3 < 2) {
      if (param_5 < param_6) {
        uVar12 = (ulonglong)param_5;
        do {
          uVar7 = uVar12 >> 2 & 3;
          uVar8 = uVar12 & 3;
          uVar5 = uVar12 >> 4;
          uVar12 = uVar12 + 1;
          lVar9 = param_4 + uVar8 * 6;
          uVar6 = (uint)*(short *)(param_4 + 0x28 + uVar8 * 6);
          lVar11 = param_4 + uVar7 * 6;
          uVar6 = (((int)*(short *)(param_4 + 0x10 + uVar7 * 6) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*(byte *)(uVar5 + param_4);
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          iVar4 = param_5 << 2;
          param_5 = param_5 + 1;
          *(float *)(lVar13 + (longlong)iVar4 * 4) = (float)(int)uVar2;
          uVar6 = (uint)*(short *)(lVar9 + 0x2a);
          uVar6 = (((int)*(short *)(lVar11 + 0x12) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*(byte *)(uVar5 + param_4);
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(lVar17 + lVar10 + (longlong)iVar4 * 4) = (float)(int)uVar2;
          uVar6 = (uint)*(short *)(lVar11 + 0x14);
          uVar6 = (((int)*(short *)(lVar9 + 0x2c) << 0x17) >> 0x17) +
                  ((int)(-(uVar6 >> 8 & 1) & 0xffff0000 | (uVar6 & 0x1ff) << 7) >> 7) +
                  (uint)*(byte *)(uVar5 + param_4);
          uVar2 = 0xff;
          if ((int)uVar6 < 0x100) {
            uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
          }
          *(float *)(lVar16 + lVar10 + (longlong)iVar4 * 4) = (float)(int)uVar2;
          *(undefined4 *)(lVar15 + lVar10 + (longlong)iVar4 * 4) = 0x437f0000;
        } while (param_5 < param_6);
      }
    }
    else if (param_5 < param_6) {
      do {
        pbVar1 = (byte *)(param_4 + (longlong)param_5 * 4);
        iVar4 = param_5 << 2;
        param_5 = param_5 + 1;
        *(float *)(lVar13 + (longlong)iVar4 * 4) = (float)pbVar1[2];
        *(float *)(lVar9 + lVar10 + (longlong)iVar4 * 4) = (float)pbVar1[1];
        bVar3 = *pbVar1;
        *(undefined4 *)(lVar11 + lVar10 + (longlong)iVar4 * 4) = 0x437f0000;
        *(float *)(lVar14 + lVar10 + (longlong)iVar4 * 4) = (float)bVar3;
      } while (param_5 < param_6);
    }
    *(undefined1 *)(*(longlong *)(lVar10 + 8) + (ulonglong)*(uint *)(lVar10 + 0x18) + 0x3176) = 1;
  }
  return;
}

