/*
 * FUN_1801fa248 at 1801fa248
 * undefined FUN_1801fa248(void)
 * Address ranges: 1801fa248-1801fa357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fa248(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,uint param_9,float *param_10)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  longlong lVar5;
  
  *param_10 = (float)param_5;
  param_10[1] = (float)param_6;
  param_10[5] = (float)*(uint *)(param_2 + 0x20);
  uVar3 = *(uint *)(param_2 + 0x24);
  param_10[9] = (float)(param_6 / 0x5dc + 1);
  param_10[6] = (float)uVar3;
  if ((*(char *)(param_2 + 0xd68) == '\0') && (uVar3 = FUN_1801fc1c8(), (uVar3 & 1) != 0)) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 1.4013e-45;
  }
  param_10[8] = fVar4;
  param_10[2] = (float)param_8 / 100.0;
  param_10[3] = (float)param_7 / 100.0;
  param_10[4] = (float)param_9 / 100.0;
  param_10[10] = (float)*(uint *)(&DAT_180232050 + (longlong)*(int *)(param_2 + 0x34) * 4);
  param_10[0xb] = *(float *)(&DAT_180232040 + (longlong)*(int *)(param_2 + 0x34) * 4);
  lVar5 = 0;
  do {
    lVar2 = param_2 + lVar5 * 0xc;
    lVar1 = lVar5 + 1;
    param_10[lVar5 * 4 + 0x10] = *(float *)(lVar2 + 0x40);
    param_10[lVar5 * 4 + 0x11] = *(float *)(lVar2 + 0x44);
    param_10[lVar5 * 4 + 0x12] = *(float *)(lVar2 + 0x48);
    lVar5 = lVar1;
  } while (lVar1 != 0x100);
  return;
}

