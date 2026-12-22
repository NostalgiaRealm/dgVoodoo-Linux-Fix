/*
 * FUN_18003bdc0 at 18003bdc0
 * undefined __cdecl FUN_18003bdc0(longlong param_1, uint param_2, int * param_3, longlong * param_4, byte param_5, byte param_6, byte param_7)
 * Address ranges: 18003bdc0-18003c3ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003bdc0(longlong param_1,uint param_2,int *param_3,longlong *param_4,byte param_5,
                  byte param_6,byte param_7)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint extraout_w1;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  byte bVar12;
  longlong lVar13;
  
  uVar8 = (ulonglong)param_2;
  uVar4 = FUN_180056680((longlong)param_3,(uint)param_7 * 2 + 2,1);
  param_3[0x1a] = uVar4;
  uVar10 = (ulonglong)(param_2 + 3 | 0x410100);
  FUN_180057598(param_3,param_4,0xe,(ulonglong)uVar4,3,uVar10,0x1a4,uVar10);
  if ((param_5 & 1) != 0) {
    FUN_18003ab38(uVar8,param_3,param_4);
  }
  lVar13 = uVar8 * 0x180;
  iVar11 = *(int *)(lVar13 + param_1 + 0x144);
  bVar2 = *(int *)(lVar13 + param_1 + 0x13c) == *(int *)(lVar13 + param_1 + 0x140);
  bVar3 = param_7 == 0;
  bVar12 = param_6;
  if (!bVar2 && !bVar3) {
    bVar12 = 1;
  }
  if ((iVar11 == 0) ||
     ((bVar12 == 0 &&
      (*(float *)(lVar13 + param_1 + 0x120) == *(float *)(lVar13 + param_1 + 0x124) || param_7 == 0)
      ))) {
    iVar9 = 0;
  }
  else {
    iVar9 = 1;
  }
  if (param_7 == 0 && iVar9 == 0) {
    uVar10 = 0;
  }
  else {
    uVar4 = FUN_180056680((longlong)param_3,1,1);
    uVar10 = (ulonglong)uVar4;
  }
  param_3[0x1c] = (int)uVar10;
  if (iVar11 == 0) {
    if ((param_7 & 1) == 0) goto LAB_18003c3b4;
    FUN_180057598(param_3,param_4,0x36,uVar10,1,(ulonglong)(uint)param_3[0x12],0xe4,lVar13 + 300);
    goto LAB_18003c39c;
  }
  if (iVar9 == 0) {
    if ((param_7 & 1) == 0) goto LAB_18003c3b4;
    FUN_180057598(param_3,param_4,0x1c,uVar10,1,(ulonglong)(uint)param_3[0x12],0xe4,lVar13 + 0x120);
    goto LAB_18003c39c;
  }
  if (bVar2 || bVar3) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_180056680((longlong)param_3,1,1);
  }
  param_3[0x19] = uVar4;
  if (*param_3 == 0x40) {
    uVar4 = FUN_180056680((longlong)param_3,1,1);
    param_3[0x1b] = uVar4;
    if (!bVar2 && !bVar3) {
      FUN_180057598(param_3,param_4,0x1d,(ulonglong)(uint)param_3[0x19],1,
                    (ulonglong)(uint)param_3[0x12],0xe4,lVar13 + 0x11c);
    }
    FUN_180057598(param_3,param_4,0x34,(ulonglong)(uint)param_3[0x1b],1,
                  (ulonglong)(uint)param_3[0x12],0xe4,lVar13 + 0x11c);
  }
  else {
    FUN_18003aa38(uVar8,param_3,param_4);
    FUN_180057598(param_3,param_4,0,(ulonglong)(uint)param_3[0x1b],1,(ulonglong)(uint)param_3[0x1b],
                  0,(ulonglong)(uint)param_3[0x12]);
    if (!bVar2 && !bVar3) {
      FUN_180057598(param_3,param_4,0x1d,(ulonglong)(uint)param_3[0x19],1,
                    (ulonglong)(uint)param_3[0x1b],0,(ulonglong)(uint)param_3[0x12]);
    }
    FUN_180057598(param_3,param_4,0x34,(ulonglong)(uint)param_3[0x1b],1,
                  (ulonglong)(uint)param_3[0x1b],0,(ulonglong)(uint)param_3[0x12]);
  }
  FUN_180057598(param_3,param_4,0x33,(ulonglong)(uint)param_3[0x1b],1,(ulonglong)(uint)param_3[0x1b]
                ,0,(ulonglong)(uint)param_3[0x12]);
  if ((param_7 & 1) != 0) {
    uVar4 = param_3[0x19];
    if (uVar4 != 0) {
      FUN_180057598(param_3,param_4,0x37,(ulonglong)uVar4,1,(ulonglong)uVar4,0x100,
                    (ulonglong)(uint)param_3[0x12]);
    }
  }
  FUN_180057598(param_3,param_4,0x1c,(ulonglong)(uint)param_3[0x1c],1,(ulonglong)(uint)param_3[0x1b]
                ,0,0);
  uVar6 = param_3[0x1b];
  uVar1 = *(uint *)(lVar13 + param_1 + 0x148);
  uVar4 = uVar1 & 1;
  piVar7 = param_3;
  if ((param_6 & 1) == 0) {
LAB_18003c288:
    FUN_180056720((longlong)piVar7,uVar6);
  }
  else {
    param_3[uVar8 + 0x1d] = uVar6;
    FUN_180057598(param_3,param_4,0x1a,(ulonglong)uVar6,1,(ulonglong)(uint)param_3[0x1b],0,0);
    if (uVar4 != 0) {
      uVar5 = FUN_180056680((longlong)param_3,1,1);
      uVar6 = FUN_180056680((longlong)param_3,extraout_w1,1);
      FUN_180057598(param_3,param_4,0,(ulonglong)uVar5,1,
                    (ulonglong)(param_3[uVar8 + 0x1d] | 0x80000000),0,(ulonglong)(uint)param_3[0x16]
                   );
      FUN_180057598(param_3,param_4,1,(ulonglong)uVar6,1,(ulonglong)(uint)param_3[0x1c],0,
                    (ulonglong)(uint)param_3[0x16]);
      FUN_180057598(param_3,param_4,0x37,(ulonglong)(uint)param_3[uVar8 + 0x1d],1,(ulonglong)uVar6,0
                    ,(ulonglong)uVar5);
      piVar7 = (int *)FUN_180056720((longlong)param_3,uVar5);
      goto LAB_18003c288;
    }
  }
  param_3[0x1b] = 0;
  if ((param_7 & 1) == 0) {
LAB_18003c3b4:
    lVar13 = FUN_180056720((longlong)param_3,param_3[0x1a]);
    FUN_180056720(lVar13,param_3[0x1c]);
    param_3[0x1a] = 0;
    param_3[0x1c] = 0;
    return;
  }
  uVar4 = uVar4 << 1 | (uint)((uVar1 & 2) != 0);
  if (uVar4 - 1 < 2) {
    FUN_180057598(param_3,param_4,0x1e,(ulonglong)(uint)param_3[0x1c],1,
                  (ulonglong)(uint)param_3[0x1c],0,(ulonglong)(uint)param_3[0x16]);
    if (uVar4 != 2) goto LAB_18003c368;
    FUN_180057598(param_3,param_4,1,(ulonglong)(uint)param_3[0x1c],1,(ulonglong)(uint)param_3[0x1c],
                  0,(ulonglong)(uint)param_3[0x16]);
  }
  else if (uVar4 == 3) {
    FUN_180057598(param_3,param_4,0x3c,(ulonglong)(uint)param_3[0x1c],1,
                  (ulonglong)(uint)param_3[0x1c],0,(ulonglong)(uint)param_3[0x16]);
  }
  else {
LAB_18003c368:
    if (uVar4 == 0) goto LAB_18003c39c;
  }
  FUN_180057598(param_3,param_4,0x54,(ulonglong)(uint)param_3[0x1c],1,(ulonglong)(uint)param_3[0x1c]
                ,0,(ulonglong)(uint)param_3[0x12]);
LAB_18003c39c:
  FUN_18003acb8(param_1,param_2,param_3,param_4);
  return;
}

