/*
 * FUN_180027298 at 180027298
 * undefined __fastcall FUN_180027298(longlong param_1, int param_2, longlong param_3, uint param_4, int param_5)
 * Address ranges: 180027298-1800275b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027298(longlong param_1,int param_2,longlong param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar13;
  uint uVar15;
  ulonglong uVar12;
  ulonglong uVar14;
  ulonglong uVar16;
  
  uVar9 = (ulonglong)(int)param_4;
  if (param_2 == 0) {
    lVar2 = 0x1020;
    *(undefined1 *)(param_1 + 0x3021) = 1;
    uVar10 = 0x1024;
    uVar13 = 0x1028;
    uVar15 = 0x102c;
  }
  else {
    if (param_2 != 1) {
      if ((param_2 != 2) && (param_2 != 3)) {
        return;
      }
      lVar2 = 0x20;
      *(undefined1 *)(param_1 + 0x3020) = 1;
      uVar12 = 0x24;
      uVar14 = 0x28;
      uVar16 = 0x2c;
      goto LAB_18002733b;
    }
    lVar2 = 0x2020;
    *(undefined1 *)(param_1 + 0x3022) = 1;
    uVar10 = 0x2024;
    uVar13 = 0x2028;
    uVar15 = 0x202c;
  }
  uVar16 = (ulonglong)uVar15;
  uVar14 = (ulonglong)uVar13;
  uVar12 = (ulonglong)uVar10;
LAB_18002733b:
  lVar2 = lVar2 + param_1;
  if (lVar2 != 0) {
    uVar1 = uVar9;
    if ((param_2 == 0) || (param_2 == 1)) {
      while ((int)param_4 < param_5) {
        uVar3 = (ulonglong)((uint)(uVar9 >> 2) & 3);
        uVar7 = uVar9 >> 4;
        uVar4 = (ulonglong)((uint)uVar9 & 3);
        lVar5 = (longlong)((int)uVar1 * 4);
        iVar11 = ((int)(short)(*(short *)(param_3 + 0x10 + uVar3 * 6) << 7) >> 7) +
                 ((int)(short)(*(short *)(param_3 + 0x28 + uVar4 * 6) << 7) >> 7) +
                 (uint)*(byte *)(uVar7 + param_3);
        iVar8 = iVar11;
        if (iVar11 < 0) {
          iVar8 = 0;
        }
        if (0xff < iVar11) {
          iVar8 = 0xff;
        }
        *(float *)(lVar2 + lVar5 * 4) = (float)iVar8;
        iVar11 = ((int)(short)(*(short *)(param_3 + 0x12 + uVar3 * 6) << 7) >> 7) +
                 ((int)(short)(*(short *)(param_3 + 0x2a + uVar4 * 6) << 7) >> 7) +
                 (uint)*(byte *)(uVar7 + param_3);
        iVar8 = iVar11;
        if (iVar11 < 0) {
          iVar8 = 0;
        }
        if (0xff < iVar11) {
          iVar8 = 0xff;
        }
        *(float *)(uVar12 + param_1 + lVar5 * 4) = (float)iVar8;
        iVar11 = ((int)(short)(*(short *)(param_3 + 0x14 + uVar3 * 6) << 7) >> 7) +
                 ((int)(short)(*(short *)(param_3 + 0x2c + uVar4 * 6) << 7) >> 7) +
                 (uint)*(byte *)(uVar7 + param_3);
        iVar8 = iVar11;
        if (iVar11 < 0) {
          iVar8 = 0;
        }
        if (0xff < iVar11) {
          iVar8 = 0xff;
        }
        param_4 = (int)uVar1 + 1;
        uVar9 = uVar9 + 1;
        *(float *)(uVar14 + param_1 + lVar5 * 4) = (float)iVar8;
        *(undefined4 *)(uVar16 + param_1 + lVar5 * 4) = 0x437f0000;
        uVar1 = (ulonglong)param_4;
      }
    }
    else if (param_2 == 3) {
      while ((int)param_4 < param_5) {
        iVar8 = (int)uVar9;
        lVar5 = (longlong)iVar8;
        lVar6 = (longlong)(iVar8 * 4);
        param_4 = iVar8 + 1;
        uVar9 = (ulonglong)param_4;
        *(float *)(lVar2 + lVar6 * 4) = (float)*(byte *)(param_3 + 2 + lVar5 * 4);
        *(float *)(uVar12 + param_1 + lVar6 * 4) = (float)*(byte *)(param_3 + 1 + lVar5 * 4);
        *(float *)(uVar14 + param_1 + lVar6 * 4) = (float)*(byte *)(param_3 + lVar5 * 4);
        *(float *)(param_1 + uVar16 + lVar6 * 4) = (float)*(byte *)(param_3 + 3 + lVar5 * 4);
      }
    }
    else {
      while ((int)param_4 < param_5) {
        iVar8 = (int)uVar9;
        lVar5 = (longlong)iVar8;
        lVar6 = (longlong)(iVar8 * 4);
        param_4 = iVar8 + 1;
        uVar9 = (ulonglong)param_4;
        *(float *)(lVar2 + lVar6 * 4) = (float)*(byte *)(param_3 + 2 + lVar5 * 4);
        *(float *)(uVar12 + param_1 + lVar6 * 4) = (float)*(byte *)(param_3 + 1 + lVar5 * 4);
        *(float *)(uVar14 + param_1 + lVar6 * 4) = (float)*(byte *)(param_3 + lVar5 * 4);
        *(undefined4 *)(uVar16 + param_1 + lVar6 * 4) = 0x437f0000;
      }
    }
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x18) + 0x32f6 + *(longlong *)(param_1 + 8)) = 1;
  }
  return;
}

