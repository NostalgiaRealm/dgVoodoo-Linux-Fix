/*
 * FUN_10085340 at 10085340
 * undefined FUN_10085340(void)
 * Address ranges: 10085340-100857af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10085340(float param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 undefined1 param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  float *pfVar11;
  undefined1 uVar12;
  uint uVar13;
  
  if ((param_5 & 1) == 0) {
    uVar12 = 0;
  }
  else {
    *(uint *)(param_2 + 0x69a0) = param_6 >> 0x10 & 0xff;
    *(uint *)(param_2 + 0x69a4) = param_6 >> 8 & 0xff;
    *(uint *)(param_2 + 0x69a8) = param_6 & 0xff;
    *(uint *)(param_2 + 0x69ac) = param_6 >> 0x18;
    uVar12 = 0xf;
  }
  *(undefined1 *)(param_2 + 0xde4) = uVar12;
  bVar10 = (param_5 >> 1 & 1) == 0;
  if (bVar10) {
    param_1 = 0.0;
  }
  else {
    *(undefined8 *)(param_2 + 0xb98) = 0x800000001;
  }
  *(uint *)(param_2 + 0xb94) = (uint)!bVar10;
  if ((param_5 >> 2 & 1) == 0) {
    *(undefined4 *)(param_2 + 0xba0) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xba0) = 1;
    *(undefined4 *)(param_2 + 0xbb0) = 3;
    *(undefined8 *)(param_2 + 0xba8) = 0x300000003;
    *(undefined8 *)(param_2 + 0xbc0) = 0x800000003;
    *(undefined8 *)(param_2 + 3000) = 0x300000003;
    *(undefined1 *)(param_2 + 0x7581) = param_7;
  }
  *(undefined1 *)(param_2 + 0xf671) = 1;
  *(undefined1 *)(param_2 + 0xf66d) = 1;
  *(undefined2 *)(param_2 + 0xf66b) = 0x101;
  uVar13 = 0;
  if (param_3 != 0) {
    pfVar1 = (float *)(param_2 + 0xe94);
    pfVar2 = (float *)(param_2 + 0xe90);
    pfVar3 = (float *)(param_2 + 0xe98);
    pfVar4 = (float *)(param_2 + 0xe9c);
    piVar5 = (int *)(param_2 + 0x4c);
    do {
      piVar9 = (int *)(param_4 + uVar13 * 0x10);
      piVar6 = piVar9 + 1;
      piVar7 = piVar9 + 2;
      pfVar11 = (float *)*piVar5;
      *pfVar11 = (float)*piVar9;
      pfVar11[1] = (float)*piVar6;
      pfVar11[2] = param_1;
      pfVar11[3] = ((float)*piVar9 - *pfVar2) / *pfVar3;
      pfVar11[4] = ((float)*piVar6 - *pfVar1) / *pfVar4;
      pfVar11[5] = (float)*piVar7;
      pfVar11[6] = (float)*piVar6;
      pfVar11[7] = param_1;
      pfVar11[8] = ((float)*piVar7 - *pfVar2) / *pfVar3;
      pfVar11[9] = ((float)*piVar6 - *pfVar1) / *pfVar4;
      pfVar11[10] = (float)*piVar9;
      piVar8 = piVar9 + 3;
      pfVar11[0xb] = (float)*piVar8;
      pfVar11[0xc] = param_1;
      pfVar11[0xd] = ((float)*piVar9 - *pfVar2) / *pfVar3;
      pfVar11[0xe] = ((float)*piVar8 - *pfVar1) / *pfVar4;
      pfVar11[0xf] = (float)*piVar7;
      pfVar11[0x10] = (float)*piVar6;
      pfVar11[0x11] = param_1;
      pfVar11[0x12] = ((float)*piVar7 - *pfVar2) / *pfVar3;
      pfVar11[0x13] = ((float)*piVar6 - *pfVar1) / *pfVar4;
      pfVar11[0x14] = (float)*piVar9;
      pfVar11[0x15] = (float)*piVar8;
      pfVar11[0x16] = param_1;
      pfVar11[0x17] = ((float)*piVar9 - *pfVar2) / *pfVar3;
      pfVar11[0x18] = ((float)*piVar8 - *pfVar1) / *pfVar4;
      pfVar11[0x19] = (float)*piVar7;
      pfVar11[0x1a] = (float)*piVar8;
      pfVar11[0x1b] = param_1;
      pfVar11[0x1c] = ((float)*piVar7 - *pfVar2) / *pfVar3;
      uVar13 = uVar13 + 1;
      pfVar11[0x1d] = ((float)*piVar8 - *pfVar1) / *pfVar4;
      *piVar5 = *piVar5 + 0x78;
    } while (uVar13 < param_3);
  }
  *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + param_3 * 6;
  return;
}

