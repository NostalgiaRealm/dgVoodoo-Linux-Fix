/*
 * FUN_10045a19 at 10045a19
 * undefined __thiscall FUN_10045a19(void * this, int * param_1, undefined4 param_2, undefined4 param_3, int param_4, uint param_5, int param_6, int param_7, int param_8, float * param_9)
 * Address ranges: 10045a19-10045bb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10045a19(void *this,int *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            int param_6,int param_7,int param_8,float *param_9)

{
  double dVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_9 = (float)((double)param_4 + (double)(&DAT_10058360)[-(param_4 >> 0x1f)]);
  param_9[1] = (float)((double)(int)param_5 + (double)(&DAT_10058360)[-((int)param_5 >> 0x1f)]);
  param_9[5] = (float)((double)param_1[6] + (double)(&DAT_10058360)[-(param_1[6] >> 0x1f)]);
  iVar4 = param_1[7];
  dVar1 = (double)(&DAT_10058360)[-(iVar4 >> 0x1f)];
  param_9[9] = (float)(param_5 / 0x5dc + 1);
  param_9[6] = (float)((double)iVar4 + dVar1);
  if ((char)param_1[0x356] == '\0') {
    bVar2 = FUN_1004759b(this,param_1);
    if (bVar2) {
      fVar3 = 0.0;
      goto LAB_10045ad3;
    }
  }
  fVar3 = 1.4013e-45;
LAB_10045ad3:
  param_9[8] = fVar3;
  iVar6 = 0x100;
  param_9[2] = (float)((double)param_7 + (double)(&DAT_10058360)[-(param_7 >> 0x1f)]) / 100.0;
  param_9[3] = (float)((double)param_6 + (double)(&DAT_10058360)[-(param_6 >> 0x1f)]) / 100.0;
  param_9[4] = (float)((double)param_8 + (double)(&DAT_10058360)[-(param_8 >> 0x1f)]) / 100.0;
  param_9[10] = (float)((double)*(int *)(&DAT_10054ce4 + param_1[0xb] * 4) +
                       (double)(&DAT_10058360)
                               [-(*(int *)(&DAT_10054ce4 + param_1[0xb] * 4) >> 0x1f)]);
  param_9[0xb] = *(float *)(&DAT_10054cd4 + param_1[0xb] * 4);
  iVar4 = 0;
  iVar5 = 0;
  do {
    *(undefined4 *)((int)param_9 + iVar5 + 0x40) = *(undefined4 *)((int)param_1 + iVar4 + 0x38);
    *(undefined4 *)((int)param_9 + iVar5 + 0x44) = *(undefined4 *)((int)param_1 + iVar4 + 0x3c);
    *(undefined4 *)((int)param_9 + iVar5 + 0x48) = *(undefined4 *)((int)param_1 + iVar4 + 0x40);
    iVar6 = iVar6 + -1;
    iVar4 = iVar4 + 0xc;
    iVar5 = iVar5 + 0x10;
  } while (iVar6 != 0);
  return;
}

