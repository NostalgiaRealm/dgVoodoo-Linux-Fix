/*
 * FUN_100262e2 at 100262e2
 * undefined __fastcall FUN_100262e2(int param_1, int param_2, int * param_3, int * param_4, char param_5, char param_6, byte param_7)
 * Address ranges: 100262e2-100267eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_100262e2(int param_1,int param_2,int *param_3,int *param_4,char param_5,char param_6,
            byte param_7)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  byte bVar6;
  int iVar7;
  byte bStack0000000f;
  byte local_18;
  
  uVar3 = FUN_1004e385((int)param_3,(uint)param_7 * 2 + 2,'\x01');
  param_3[0x18] = uVar3;
  FUN_1004ef3c(param_3,param_4,0xe);
  if (param_5 != '\0') {
    FUN_100250e1(param_2,param_3,param_4);
  }
  iVar7 = param_2 * 0x250;
  iVar1 = *(int *)(iVar7 + 0x1b8 + param_1);
  if ((*(int *)(iVar7 + 0x1b0 + param_1) == *(int *)(iVar7 + 0x1b4 + param_1)) || (param_7 == 0)) {
    sVar5 = (ushort)param_7 << 8;
  }
  else {
    sVar5 = (short)CONCAT31((uint3)param_7,1);
  }
  bStack0000000f = (byte)sVar5;
  bVar6 = (byte)((ushort)sVar5 >> 8);
  if ((*(float *)(iVar7 + 0x198 + param_1) == *(float *)(iVar7 + 0x194 + param_1)) || (bVar6 == 0))
  {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((iVar1 == 0) || ((param_6 == '\0' && bStack0000000f == 0 && (!bVar2)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar6 != 0 || bVar2) {
    uVar3 = FUN_1004e385((int)param_3,1,'\x01');
    bVar6 = param_7;
  }
  else {
    uVar3 = 0;
  }
  param_3[0x1a] = uVar3;
  if (iVar1 == 0) {
    if (bVar6 == 0) goto LAB_100267c5;
    uVar3 = 0x36;
LAB_10026422:
    FUN_1004ef3c(param_3,param_4,uVar3);
LAB_10026771:
    FUN_100251f9(param_1,param_2,param_3,param_4);
  }
  else {
    if (bVar2) {
      if (bStack0000000f == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_1004e385((int)param_3,1,'\x01');
      }
      param_3[0x17] = uVar3;
      if (*param_3 == 0x40) {
        uVar3 = FUN_1004e385((int)param_3,1,'\x01');
        param_3[0x19] = uVar3;
        if (bStack0000000f != 0) {
          FUN_1004ef3c(param_3,param_4,0x1d);
        }
        FUN_1004ef3c(param_3,param_4,0x34);
      }
      else {
        FUN_10025036(param_2,param_3,param_4);
        FUN_1004ef3c(param_3,param_4,0);
        if (bStack0000000f != 0) {
          FUN_1004ef3c(param_3,param_4,0x1d);
        }
        FUN_1004ef3c(param_3,param_4,0x34);
      }
      FUN_1004ef3c(param_3,param_4,0x33);
      if ((param_7 != 0) && (param_3[0x17] != 0)) {
        FUN_1004ef3c(param_3,param_4,0x37);
      }
      FUN_1004ef3c(param_3,param_4,0x1c);
      bStack0000000f = *(byte *)(iVar7 + 0x1bc + param_1) & 1;
      local_18 = (byte)(*(uint *)(iVar7 + 0x1bc + param_1) >> 1) & 1;
      if (param_6 == '\0') {
        FUN_1004e423((int)param_3,param_3[0x19]);
      }
      else {
        param_3[param_2 + 0x1b] = param_3[0x19];
        FUN_1004ef3c(param_3,param_4,0x1a);
        if (bStack0000000f != 0) {
          uVar3 = FUN_1004e385((int)param_3,1,'\x01');
          uVar4 = FUN_1004e385((int)param_3,1,'\x01');
          FUN_1004ef3c(param_3,param_4,0);
          FUN_1004ef3c(param_3,param_4,1);
          FUN_1004ef3c(param_3,param_4,0x37);
          FUN_1004e423((int)param_3,uVar3);
          FUN_1004e423((int)param_3,uVar4);
        }
      }
      param_3[0x19] = 0;
      if (param_7 != 0) {
        bStack0000000f = bStack0000000f * '\x02' | local_18;
        if ((bStack0000000f == 1) || (bStack0000000f == 2)) {
          FUN_1004ef3c(param_3,param_4,0x1e);
          if (bStack0000000f != 2) goto LAB_10026744;
          FUN_1004ef3c(param_3,param_4,1);
        }
        else {
          if (bStack0000000f == 3) {
            FUN_1004ef3c(param_3,param_4,0x3c);
          }
LAB_10026744:
          if (bStack0000000f == 0) goto LAB_10026771;
        }
        FUN_1004ef3c(param_3,param_4,0x54);
        goto LAB_10026771;
      }
    }
    else if (bVar6 != 0) {
      uVar3 = 0x1c;
      goto LAB_10026422;
    }
LAB_100267c5:
    FUN_1004e423((int)param_3,param_3[0x18]);
    FUN_1004e423((int)param_3,param_3[0x1a]);
    param_3[0x18] = 0;
    param_3[0x1a] = 0;
  }
  return;
}

