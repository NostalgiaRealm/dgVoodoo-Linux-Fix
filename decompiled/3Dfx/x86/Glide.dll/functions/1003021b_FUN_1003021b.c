/*
 * FUN_1003021b at 1003021b
 * undefined __fastcall FUN_1003021b(int param_1, int param_2, int * param_3, int * param_4, char param_5, char param_6, byte param_7)
 * Address ranges: 1003021b-10030724
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_1003021b(int param_1,int param_2,int *param_3,int *param_4,char param_5,char param_6,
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
  
  uVar3 = FUN_10048800((int)param_3,(uint)param_7 * 2 + 2,'\x01');
  param_3[0x18] = uVar3;
  FUN_100493b7(param_3,param_4,0xe);
  if (param_5 != '\0') {
    FUN_1002f44a(param_2,param_3,param_4);
  }
  iVar7 = param_2 * 0x180;
  iVar1 = *(int *)(iVar7 + 0x144 + param_1);
  if ((*(int *)(iVar7 + 0x13c + param_1) == *(int *)(iVar7 + 0x140 + param_1)) || (param_7 == 0)) {
    sVar5 = (ushort)param_7 << 8;
  }
  else {
    sVar5 = (short)CONCAT31((uint3)param_7,1);
  }
  bStack0000000f = (byte)sVar5;
  bVar6 = (byte)((ushort)sVar5 >> 8);
  if ((*(float *)(iVar7 + 0x124 + param_1) == *(float *)(iVar7 + 0x120 + param_1)) || (bVar6 == 0))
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
    uVar3 = FUN_10048800((int)param_3,1,'\x01');
    bVar6 = param_7;
  }
  else {
    uVar3 = 0;
  }
  param_3[0x1a] = uVar3;
  if (iVar1 == 0) {
    if (bVar6 == 0) goto LAB_100306fe;
    uVar3 = 0x36;
LAB_1003035b:
    FUN_100493b7(param_3,param_4,uVar3);
LAB_100306aa:
    FUN_1002f562(param_1,param_2,param_3,param_4);
  }
  else {
    if (bVar2) {
      if (bStack0000000f == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_10048800((int)param_3,1,'\x01');
      }
      param_3[0x17] = uVar3;
      if (*param_3 == 0x40) {
        uVar3 = FUN_10048800((int)param_3,1,'\x01');
        param_3[0x19] = uVar3;
        if (bStack0000000f != 0) {
          FUN_100493b7(param_3,param_4,0x1d);
        }
        FUN_100493b7(param_3,param_4,0x34);
      }
      else {
        FUN_1002f39f(param_2,param_3,param_4);
        FUN_100493b7(param_3,param_4,0);
        if (bStack0000000f != 0) {
          FUN_100493b7(param_3,param_4,0x1d);
        }
        FUN_100493b7(param_3,param_4,0x34);
      }
      FUN_100493b7(param_3,param_4,0x33);
      if ((param_7 != 0) && (param_3[0x17] != 0)) {
        FUN_100493b7(param_3,param_4,0x37);
      }
      FUN_100493b7(param_3,param_4,0x1c);
      bStack0000000f = *(byte *)(iVar7 + 0x148 + param_1) & 1;
      local_18 = (byte)(*(uint *)(iVar7 + 0x148 + param_1) >> 1) & 1;
      if (param_6 == '\0') {
        FUN_1004889e((int)param_3,param_3[0x19]);
      }
      else {
        param_3[param_2 + 0x1b] = param_3[0x19];
        FUN_100493b7(param_3,param_4,0x1a);
        if (bStack0000000f != 0) {
          uVar3 = FUN_10048800((int)param_3,1,'\x01');
          uVar4 = FUN_10048800((int)param_3,1,'\x01');
          FUN_100493b7(param_3,param_4,0);
          FUN_100493b7(param_3,param_4,1);
          FUN_100493b7(param_3,param_4,0x37);
          FUN_1004889e((int)param_3,uVar3);
          FUN_1004889e((int)param_3,uVar4);
        }
      }
      param_3[0x19] = 0;
      if (param_7 != 0) {
        bStack0000000f = bStack0000000f * '\x02' | local_18;
        if ((bStack0000000f == 1) || (bStack0000000f == 2)) {
          FUN_100493b7(param_3,param_4,0x1e);
          if (bStack0000000f != 2) goto LAB_1003067d;
          FUN_100493b7(param_3,param_4,1);
        }
        else {
          if (bStack0000000f == 3) {
            FUN_100493b7(param_3,param_4,0x3c);
          }
LAB_1003067d:
          if (bStack0000000f == 0) goto LAB_100306aa;
        }
        FUN_100493b7(param_3,param_4,0x54);
        goto LAB_100306aa;
      }
    }
    else if (bVar6 != 0) {
      uVar3 = 0x1c;
      goto LAB_1003035b;
    }
LAB_100306fe:
    FUN_1004889e((int)param_3,param_3[0x18]);
    FUN_1004889e((int)param_3,param_3[0x1a]);
    param_3[0x18] = 0;
    param_3[0x1a] = 0;
  }
  return;
}

