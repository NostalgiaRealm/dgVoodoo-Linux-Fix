/*
 * FUN_18003489c at 18003489c
 * undefined __fastcall FUN_18003489c(longlong param_1, int param_2, longlong param_3, uint param_4, int param_5)
 * Address ranges: 18003489c-180034b0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003489c(longlong param_1,int param_2,longlong param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  uVar8 = (ulonglong)(int)param_4;
  if (param_2 == 0) {
    lVar2 = 0x1020;
    *(undefined1 *)(param_1 + 0x3021) = 1;
    lVar10 = 0x1024;
    lVar11 = 0x1028;
    lVar12 = 0x102c;
  }
  else if (param_2 == 1) {
    lVar2 = 0x2020;
    *(undefined1 *)(param_1 + 0x3022) = 1;
    lVar10 = 0x2024;
    lVar11 = 0x2028;
    lVar12 = 0x202c;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    *(undefined1 *)(param_1 + 0x3020) = 1;
    lVar2 = 0x20;
    lVar10 = 0x24;
    lVar11 = 0x28;
    lVar12 = 0x2c;
  }
  lVar2 = lVar2 + param_1;
  if (lVar2 != 0) {
    uVar1 = uVar8;
    if ((param_2 == 0) || (param_2 == 1)) {
      while ((int)param_4 < param_5) {
        uVar3 = (ulonglong)((uint)(uVar8 >> 2) & 3);
        uVar6 = uVar8 >> 4;
        uVar4 = (ulonglong)((uint)uVar8 & 3);
        lVar13 = (longlong)((int)uVar1 * 4);
        iVar9 = ((int)(short)(*(short *)(param_3 + 0x10 + uVar3 * 6) << 7) >> 7) +
                ((int)(short)(*(short *)(param_3 + 0x28 + uVar4 * 6) << 7) >> 7) +
                (uint)*(byte *)(uVar6 + param_3);
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = 0;
        }
        if (0xff < iVar9) {
          iVar7 = 0xff;
        }
        *(float *)(lVar2 + lVar13 * 4) = (float)iVar7;
        iVar9 = ((int)(short)(*(short *)(param_3 + 0x12 + uVar3 * 6) << 7) >> 7) +
                ((int)(short)(*(short *)(param_3 + 0x2a + uVar4 * 6) << 7) >> 7) +
                (uint)*(byte *)(uVar6 + param_3);
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = 0;
        }
        if (0xff < iVar9) {
          iVar7 = 0xff;
        }
        *(float *)(lVar10 + param_1 + lVar13 * 4) = (float)iVar7;
        iVar9 = ((int)(short)(*(short *)(param_3 + 0x14 + uVar3 * 6) << 7) >> 7) +
                ((int)(short)(*(short *)(param_3 + 0x2c + uVar4 * 6) << 7) >> 7) +
                (uint)*(byte *)(uVar6 + param_3);
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = 0;
        }
        if (0xff < iVar9) {
          iVar7 = 0xff;
        }
        param_4 = (int)uVar1 + 1;
        uVar8 = uVar8 + 1;
        *(float *)(lVar11 + param_1 + lVar13 * 4) = (float)iVar7;
        *(undefined4 *)(lVar12 + param_1 + lVar13 * 4) = 0x437f0000;
        uVar1 = (ulonglong)param_4;
      }
    }
    else {
      while (iVar7 = (int)uVar8, iVar7 < param_5) {
        lVar13 = (longlong)iVar7;
        lVar5 = (longlong)(iVar7 * 4);
        *(float *)(lVar2 + lVar5 * 4) = (float)*(byte *)(param_3 + 2 + lVar13 * 4);
        *(float *)(lVar10 + param_1 + lVar5 * 4) = (float)*(byte *)(param_3 + 1 + lVar13 * 4);
        *(float *)(lVar11 + param_1 + lVar5 * 4) = (float)*(byte *)(param_3 + lVar13 * 4);
        *(undefined4 *)(lVar12 + param_1 + lVar5 * 4) = 0x437f0000;
        uVar8 = (ulonglong)(iVar7 + 1);
      }
    }
    *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x18) + 0x3176 + *(longlong *)(param_1 + 8)) = 1;
  }
  return;
}

