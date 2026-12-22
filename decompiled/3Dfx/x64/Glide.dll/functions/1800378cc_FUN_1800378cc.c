/*
 * FUN_1800378cc at 1800378cc
 * undefined __fastcall FUN_1800378cc(longlong param_1, uint param_2, uint * param_3, longlong * param_4)
 * Address ranges: 1800378cc-180038f69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800378cc(longlong param_1,uint param_2,uint *param_3,longlong *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  longlong lVar10;
  
  FUN_1800543fc(param_3,param_4,0x29,(ulonglong)param_3[0x1c]);
  uVar4 = param_3[0x1a];
  uVar1 = FUN_1800533f8((longlong)param_3,2,'\x01');
  lVar10 = (ulonglong)param_2 * 0x180;
  FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0x1a,(ulonglong)uVar1);
  FUN_1800543fc(param_3,param_4,0x41,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar4);
  bVar9 = (*(int *)(param_1 + 0x138 + lVar10) != 1) - 1U & 10 |
          (*(int *)(param_1 + 0x134 + lVar10) != 1) - 1U & 5;
  uVar2 = FUN_1800533f8((longlong)param_3,4,'\x01');
  if (bVar9 != 0) {
    FUN_1800543fc(param_3,param_4,0x34,(ulonglong)uVar4);
    FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar2);
    FUN_1800543fc(param_3,param_4,0x33,(ulonglong)uVar4);
    if (bVar9 == 0xf) goto LAB_180037ec0;
  }
  uVar3 = FUN_1800533f8((longlong)param_3,4,'\x01');
  FUN_1800543fc(param_3,param_4,0xe,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0x43,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0x38,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0x39,(ulonglong)uVar3);
  FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar3);
  FUN_1800543fc(param_3,param_4,0x37,(ulonglong)uVar4);
  FUN_180053498((longlong)param_3,uVar3);
LAB_180037ec0:
  FUN_180053498((longlong)param_3,uVar2);
  uVar2 = FUN_1800533f8((longlong)param_3,4,'\x01');
  FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0x1b,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0x36,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0x1e,(ulonglong)uVar4);
  if (7 < *(uint *)(param_1 + 0x130 + lVar10)) {
    FUN_1800543fc(param_3,param_4,0x29,(ulonglong)uVar4);
  }
  FUN_1800543fc(param_3,param_4,0x1e,(ulonglong)uVar4);
  FUN_180053498((longlong)param_3,uVar2);
  FUN_180053498((longlong)param_3,param_3[0x1c]);
  param_3[0x1c] = 0;
  bVar9 = (&DAT_180060bf8)[*(uint *)(param_1 + 0x130 + lVar10)];
  uVar2 = FUN_1800533f8((longlong)param_3,4,'\x01');
  uVar3 = FUN_1800533f8((longlong)param_3,4,'\x01');
  if (bVar9 < 4) {
    FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar3);
    FUN_1800543fc(param_3,param_4,0x29,(ulonglong)uVar3);
    FUN_1800543fc(param_3,param_4,0x2a,(ulonglong)uVar4);
  }
  FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
  if (bVar9 < 4) {
    if (*param_3 != 0x51) {
      FUN_1800543fc(param_3,param_4,0x55,(ulonglong)uVar2);
      FUN_1800543fc(param_3,param_4,0x55,(ulonglong)uVar2);
      FUN_1800543fc(param_3,param_4,0x55,(ulonglong)uVar2);
    }
    FUN_1800543fc(param_3,param_4,0x55,(ulonglong)uVar2);
  }
  FUN_180053498((longlong)param_3,uVar3);
  FUN_180053498((longlong)param_3,uVar4);
  uVar4 = FUN_1800533f8((longlong)param_3,4,'\x01');
  uVar3 = FUN_1800533f8((longlong)param_3,4,'\x01');
  uVar5 = FUN_1800533f8((longlong)param_3,4,'\x01');
  if (bVar9 == 1) {
    FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar2);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar5);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar3);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar4);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
  }
  else if (bVar9 == 2) {
    uVar6 = FUN_1800533f8((longlong)param_3,1,'\x01');
    uVar7 = FUN_1800533f8((longlong)param_3,4,'\x01');
    uVar8 = FUN_1800533f8((longlong)param_3,4,'\x01');
    FUN_1800543fc(param_3,param_4,0x36,(ulonglong)uVar6);
    FUN_1800543fc(param_3,param_4,0x55,(ulonglong)uVar8);
    FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar7);
    FUN_1800543fc(param_3,param_4,1,(ulonglong)uVar8);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar5);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar3);
    FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar5);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar3);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar4);
    FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar3);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar4);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
    FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar4);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar2);
    FUN_1800543fc(param_3,param_4,0xa7,(ulonglong)uVar8);
    FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar2);
    FUN_180053498((longlong)param_3,uVar7);
    FUN_180053498((longlong)param_3,uVar8);
    FUN_180053498((longlong)param_3,uVar6);
  }
  if (param_3[0x19] == 0) {
    if (*(int *)(param_1 + 0x140 + lVar10) != 1) {
      FUN_1800543fc(param_3,param_4,0x40,(ulonglong)uVar1);
    }
  }
  else {
    uVar6 = FUN_1800533f8((longlong)param_3,2,'\0');
    FUN_1800543fc(param_3,param_4,0x40,(ulonglong)uVar6);
    FUN_1800543fc(param_3,param_4,0x20,(ulonglong)param_3[0x19]);
    FUN_1800543fc(param_3,param_4,0x37,(ulonglong)uVar1);
    FUN_180053498((longlong)param_3,param_3[0x19]);
    param_3[0x19] = 0;
  }
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar4);
  FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar2);
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar5);
  FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar3);
  FUN_1800543fc(param_3,param_4,0,(ulonglong)uVar3);
  FUN_1800543fc(param_3,param_4,0x32,(ulonglong)uVar2);
  FUN_180053498((longlong)param_3,uVar4);
  FUN_180053498((longlong)param_3,uVar3);
  FUN_180053498((longlong)param_3,uVar5);
  FUN_180053498((longlong)param_3,uVar1);
  param_3[(ulonglong)param_2 + 0x23] = uVar2;
  return;
}

