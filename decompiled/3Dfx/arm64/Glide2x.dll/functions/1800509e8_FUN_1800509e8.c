/*
 * FUN_1800509e8 at 1800509e8
 * undefined __cdecl FUN_1800509e8(longlong param_1, longlong param_2, undefined8 param_3, undefined8 param_4, uint param_5, uint param_6, uint param_7, uint param_8, uint param_9, float * param_10)
 * Address ranges: 1800509e8-180050af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800509e8(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5,uint param_6,uint param_7,uint param_8,uint param_9,float *param_10)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  
  *param_10 = (float)param_5;
  param_10[1] = (float)param_6;
  param_10[5] = (float)*(uint *)(param_2 + 0x20);
  uVar3 = *(uint *)(param_2 + 0x24);
  param_10[9] = (float)(param_6 / 0x5dc + 1);
  param_10[6] = (float)uVar3;
  if ((*(char *)(param_2 + 0xd68) == '\0') && (bVar4 = FUN_180052730(param_1,param_2), bVar4)) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.4013e-45;
  }
  param_10[8] = fVar5;
  param_10[2] = (float)param_8 / 100.0;
  param_10[3] = (float)param_7 / 100.0;
  param_10[4] = (float)param_9 / 100.0;
  param_10[10] = (float)*(uint *)(&DAT_180063270 + (longlong)*(int *)(param_2 + 0x34) * 4);
  param_10[0xb] = *(float *)(&DAT_180063260 + (longlong)*(int *)(param_2 + 0x34) * 4);
  lVar6 = 0;
  do {
    lVar2 = param_2 + lVar6 * 0xc;
    lVar1 = lVar6 + 1;
    param_10[lVar6 * 4 + 0x10] = *(float *)(lVar2 + 0x40);
    param_10[lVar6 * 4 + 0x11] = *(float *)(lVar2 + 0x44);
    param_10[lVar6 * 4 + 0x12] = *(float *)(lVar2 + 0x48);
    lVar6 = lVar1;
  } while (lVar1 != 0x100);
  return;
}

