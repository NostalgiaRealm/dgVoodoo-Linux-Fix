/*
 * FUN_180038f6c at 180038f6c
 * undefined __fastcall FUN_180038f6c(longlong param_1, uint param_2, uint * param_3, longlong * param_4, char param_5, char param_6, byte param_7)
 * Address ranges: 180038f6c-18003974d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180038f6c(longlong param_1,uint param_2,uint *param_3,longlong *param_4,char param_5,
                  char param_6,byte param_7)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  uVar9 = (ulonglong)param_2;
  uVar4 = FUN_1800533f8((longlong)param_3,(uint)param_7 * 2 + 2,'\x01');
  param_3[0x1a] = uVar4;
  FUN_1800543fc(param_3,param_4,0xe,(ulonglong)uVar4);
  if (param_5 != '\0') {
    FUN_1800376ec(uVar9,param_3,param_4);
  }
  lVar11 = uVar9 * 0x180;
  iVar1 = *(int *)(lVar11 + 0x144 + param_1);
  if ((*(int *)(lVar11 + 0x13c + param_1) == *(int *)(lVar11 + 0x140 + param_1)) || (param_7 == 0))
  {
    bVar3 = false;
    cVar7 = param_6;
  }
  else {
    bVar3 = true;
    cVar7 = '\x01';
  }
  if ((*(float *)(lVar11 + 0x120 + param_1) == *(float *)(lVar11 + 0x124 + param_1)) ||
     (param_7 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((iVar1 == 0) || ((cVar7 == '\0' && (!bVar2)))) {
    bVar2 = false;
    if (param_7 != 0) goto LAB_180039088;
    uVar10 = 0;
  }
  else {
    bVar2 = true;
LAB_180039088:
    uVar4 = FUN_1800533f8((longlong)param_3,1,'\x01');
    uVar10 = (ulonglong)uVar4;
  }
  param_3[0x1c] = (uint)uVar10;
  if (iVar1 == 0) {
    if (param_7 == 0) goto LAB_180039712;
    uVar4 = 0x36;
LAB_180039122:
    FUN_1800543fc(param_3,param_4,uVar4,uVar10);
LAB_180039659:
    FUN_1800378cc(param_1,param_2,param_3,param_4);
  }
  else {
    if (bVar2) {
      if (bVar3) {
        uVar4 = FUN_1800533f8((longlong)param_3,1,'\x01');
      }
      else {
        uVar4 = 0;
      }
      param_3[0x19] = uVar4;
      if (*param_3 == 0x40) {
        uVar4 = FUN_1800533f8((longlong)param_3,1,'\x01');
        param_3[0x1b] = uVar4;
        if (bVar3) {
          FUN_1800543fc(param_3,param_4,0x1d,(ulonglong)param_3[0x19]);
        }
        FUN_1800543fc(param_3,param_4,0x34,(ulonglong)param_3[0x1b]);
      }
      else {
        FUN_1800375e0(uVar9,param_3,param_4);
        FUN_1800543fc(param_3,param_4,0,(ulonglong)param_3[0x1b]);
        if (bVar3) {
          FUN_1800543fc(param_3,param_4,0x1d,(ulonglong)param_3[0x19]);
        }
        FUN_1800543fc(param_3,param_4,0x34,(ulonglong)param_3[0x1b]);
      }
      FUN_1800543fc(param_3,param_4,0x33,(ulonglong)param_3[0x1b]);
      if ((param_7 != 0) && (param_3[0x19] != 0)) {
        FUN_1800543fc(param_3,param_4,0x37,(ulonglong)param_3[0x19]);
      }
      FUN_1800543fc(param_3,param_4,0x1c,(ulonglong)param_3[0x1c]);
      bVar8 = *(byte *)(lVar11 + 0x148 + param_1);
      uVar4 = *(uint *)(lVar11 + 0x148 + param_1);
      uVar10 = (ulonglong)uVar4;
      uVar5 = param_3[0x1b];
      if (param_6 == '\0') {
        FUN_180053498((longlong)param_3,uVar5);
      }
      else {
        param_3[uVar9 + 0x1d] = uVar5;
        FUN_1800543fc(param_3,param_4,0x1a,(ulonglong)uVar5);
        if ((bVar8 & 1) != 0) {
          uVar5 = FUN_1800533f8((longlong)param_3,1,'\x01');
          uVar6 = FUN_1800533f8((longlong)param_3,1,'\x01');
          FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar5);
          FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar6);
          FUN_1800543fc(param_3,param_4,0x37,(ulonglong)param_3[uVar9 + 0x1d]);
          FUN_180053498((longlong)param_3,uVar5);
          FUN_180053498((longlong)param_3,uVar6);
        }
        uVar10 = (ulonglong)uVar4;
      }
      param_3[0x1b] = 0;
      if (param_7 != 0) {
        bVar8 = (uVar10 & 2) != 0 | (bVar8 & 1) * '\x02';
        if ((bVar8 == 1) || (bVar8 == 2)) {
          FUN_1800543fc(param_3,param_4,0x1e,(ulonglong)param_3[0x1c]);
          if (bVar8 != 2) goto LAB_180039606;
          FUN_1800543fc(param_3,param_4,1,(ulonglong)param_3[0x1c]);
        }
        else {
          if (bVar8 == 3) {
            FUN_1800543fc(param_3,param_4,0x3c,(ulonglong)param_3[0x1c]);
          }
LAB_180039606:
          if (bVar8 == 0) goto LAB_180039659;
        }
        FUN_1800543fc(param_3,param_4,0x54,(ulonglong)param_3[0x1c]);
        goto LAB_180039659;
      }
    }
    else if (param_7 != 0) {
      uVar4 = 0x1c;
      goto LAB_180039122;
    }
LAB_180039712:
    FUN_180053498((longlong)param_3,param_3[0x1a]);
    FUN_180053498((longlong)param_3,param_3[0x1c]);
    param_3[0x1a] = 0;
    param_3[0x1c] = 0;
  }
  return;
}

