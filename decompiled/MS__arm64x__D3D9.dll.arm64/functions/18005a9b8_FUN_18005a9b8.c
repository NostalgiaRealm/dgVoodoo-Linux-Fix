/*
 * FUN_18005a9b8 at 18005a9b8
 * undefined FUN_18005a9b8(void)
 * Address ranges: 18005a9b8-18005ac7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005a9b8(float param_1,longlong param_2,uint param_3,longlong param_4,uint param_5,
                  uint param_6,undefined1 param_7)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uVar4;
  float *pfVar5;
  ulonglong uVar6;
  
  if ((param_5 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    *(uint *)(param_2 + 0x69c0) = param_6 >> 0x10 & 0xff;
    *(uint *)(param_2 + 0x69c4) = param_6 >> 8 & 0xff;
    *(uint *)(param_2 + 0x69c8) = param_6 & 0xff;
    *(uint *)(param_2 + 0x69cc) = param_6 >> 0x18;
    uVar4 = 0xf;
  }
  *(undefined1 *)(param_2 + 0xe04) = uVar4;
  bVar3 = (param_5 >> 1 & 1) == 0;
  if (bVar3) {
    param_1 = 0.0;
  }
  else {
    *(undefined8 *)(param_2 + 3000) = 0x800000001;
  }
  *(uint *)(param_2 + 0xbb4) = (uint)!bVar3;
  if ((param_5 >> 2 & 1) == 0) {
    *(undefined4 *)(param_2 + 0xbc0) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xbc0) = 1;
    *(undefined4 *)(param_2 + 0xbd0) = 3;
    *(undefined8 *)(param_2 + 0xbc8) = 0x300000003;
    *(undefined8 *)(param_2 + 0xbd8) = 0x300000003;
    *(undefined8 *)(param_2 + 0xbe0) = 0x800000003;
    *(undefined1 *)(param_2 + 0x75a1) = param_7;
  }
  *(undefined1 *)(param_2 + 0xf691) = 1;
  *(undefined1 *)(param_2 + 0xf68d) = 1;
  *(undefined2 *)(param_2 + 0xf68b) = 0x101;
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      piVar1 = (int *)(param_4 + uVar6 * 0x10);
      pfVar5 = *(float **)(param_2 + 0x68);
      *pfVar5 = (float)*piVar1;
      pfVar5[1] = (float)piVar1[1];
      pfVar5[2] = param_1;
      pfVar5[3] = ((float)*piVar1 - *(float *)(param_2 + 0xeb0)) / *(float *)(param_2 + 0xeb8);
      pfVar5[4] = ((float)piVar1[1] - *(float *)(param_2 + 0xeb4)) / *(float *)(param_2 + 0xebc);
      pfVar5[5] = (float)piVar1[2];
      pfVar5[6] = (float)piVar1[1];
      pfVar5[7] = param_1;
      pfVar5[8] = ((float)piVar1[2] - *(float *)(param_2 + 0xeb0)) / *(float *)(param_2 + 0xeb8);
      pfVar5[9] = ((float)piVar1[1] - *(float *)(param_2 + 0xeb4)) / *(float *)(param_2 + 0xebc);
      pfVar5[10] = (float)*piVar1;
      pfVar5[0xb] = (float)piVar1[3];
      pfVar5[0xc] = param_1;
      pfVar5[0xd] = ((float)*piVar1 - *(float *)(param_2 + 0xeb0)) / *(float *)(param_2 + 0xeb8);
      pfVar5[0xe] = ((float)piVar1[3] - *(float *)(param_2 + 0xeb4)) / *(float *)(param_2 + 0xebc);
      pfVar5[0xf] = (float)piVar1[2];
      pfVar5[0x10] = (float)piVar1[1];
      pfVar5[0x11] = param_1;
      pfVar5[0x12] = ((float)piVar1[2] - *(float *)(param_2 + 0xeb0)) / *(float *)(param_2 + 0xeb8);
      pfVar5[0x13] = ((float)piVar1[1] - *(float *)(param_2 + 0xeb4)) / *(float *)(param_2 + 0xebc);
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar2;
      pfVar5[0x14] = (float)*piVar1;
      pfVar5[0x15] = (float)piVar1[3];
      pfVar5[0x16] = param_1;
      pfVar5[0x17] = ((float)*piVar1 - *(float *)(param_2 + 0xeb0)) / *(float *)(param_2 + 0xeb8);
      pfVar5[0x18] = ((float)piVar1[3] - *(float *)(param_2 + 0xeb4)) / *(float *)(param_2 + 0xebc);
      pfVar5[0x19] = (float)piVar1[2];
      pfVar5[0x1a] = (float)piVar1[3];
      pfVar5[0x1b] = param_1;
      pfVar5[0x1c] = ((float)piVar1[2] - *(float *)(param_2 + 0xeb0)) / *(float *)(param_2 + 0xeb8);
      pfVar5[0x1d] = ((float)piVar1[3] - *(float *)(param_2 + 0xeb4)) / *(float *)(param_2 + 0xebc);
      *(longlong *)(param_2 + 0x68) = *(longlong *)(param_2 + 0x68) + 0x78;
    } while (uVar2 < param_3);
  }
  *(uint *)(param_2 + 0x74) = *(int *)(param_2 + 0x74) + param_3 * 6;
  return;
}

