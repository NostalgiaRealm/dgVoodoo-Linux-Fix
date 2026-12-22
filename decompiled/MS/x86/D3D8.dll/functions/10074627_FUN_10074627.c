/*
 * FUN_10074627 at 10074627
 * uint * __fastcall FUN_10074627(int * param_1, uint * param_2, uint param_3, uint param_4, undefined4 param_5, int param_6, uint * param_7)
 * Address ranges: 10074627-10074b52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall
FUN_10074627(int *param_1,uint *param_2,uint param_3,uint param_4,undefined4 param_5,int param_6,
            uint *param_7)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  byte bVar7;
  uint *puStack00000018;
  
  if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
    bVar2 = false;
    if (param_7 != (uint *)0x0) goto LAB_10074664;
  }
  else {
    bVar2 = true;
LAB_10074664:
    puVar6 = param_7;
    if ((*param_2 & 0x20000) != 0) goto LAB_1007466e;
  }
  puVar6 = (uint *)0x0;
LAB_1007466e:
  puVar6 = (uint *)FUN_10073fa1(param_1,param_2,param_3,param_4,puVar6);
  if (puVar6 != param_7) {
    bVar7 = 0;
    if (*(char *)((int)param_2 + 6) != '\0') {
      bVar7 = 2;
    }
    bVar7 = bVar7 | *(char *)((int)param_2 + 5) != '\0';
    param_2[(byte)param_2[0x17] + 0x1f] = 5;
    param_2[*(byte *)((int)param_2 + 0x5d) + 0x1f] = 5;
    if (bVar7 == 0) {
      puVar1 = param_2 + 3;
      puVar4 = (uint *)FUN_100a1397((int)puVar1,4,'\x01');
      puVar5 = puVar4;
      if (bVar2) {
        puVar5 = param_7;
      }
      if (*puVar1 < 0x50) {
        FUN_100a213e((int *)(param_2 + 3),param_1,0x55);
        FUN_100a213e((int *)(param_2 + 3),param_1,1);
      }
      else {
        FUN_100a213e((int *)(param_2 + 3),param_1,0x8a);
      }
      FUN_100a213e((int *)puVar1,param_1,0xa7);
      FUN_100a213e((int *)puVar1,param_1,0xa7);
      FUN_100a213e((int *)puVar1,param_1,0);
      if (puVar5 == param_7) {
        FUN_100a1435((int)puVar1,(uint)puVar4);
        puVar4 = param_7;
      }
      else {
        FUN_10073595(param_1,(int)param_2);
      }
    }
    else if ((bVar7 == 1) || (bVar7 == 2)) {
      puVar1 = param_2 + 3;
      if (*puVar1 < 0x50) {
        FUN_100a213e((int *)puVar1,param_1,0x55);
        FUN_100a213e((int *)(param_2 + 3),param_1,1);
      }
      else {
        FUN_100a213e((int *)puVar1,param_1,0x8a);
      }
      puVar4 = (uint *)FUN_10074429(param_1,(int)param_2);
      FUN_100a1435((int)(param_2 + 3),(uint)puVar6);
    }
    else {
      puVar4 = (uint *)0x0;
      if (bVar7 == 3) {
        uVar3 = FUN_100a1397((int)(param_2 + 3),4,'\x01');
        if (param_2[3] < 0x50) {
          FUN_100a213e((int *)(param_2 + 3),param_1,0x55);
          FUN_100a213e((int *)(param_2 + 3),param_1,1);
        }
        else {
          FUN_100a213e((int *)(param_2 + 3),param_1,0x8a);
        }
        puVar4 = (uint *)FUN_10074429(param_1,(int)param_2);
        FUN_100a1435((int)(param_2 + 3),uVar3);
        puVar1 = param_2 + 3;
        if (*puVar1 < 0x50) {
          FUN_100a213e((int *)puVar1,param_1,1);
          FUN_100a213e((int *)(param_2 + 3),param_1,0x55);
        }
        else {
          FUN_100a213e((int *)puVar1,param_1,0x8a);
        }
        uVar3 = FUN_10074429(param_1,(int)param_2);
        puStack00000018 = puVar4;
        if ((param_7 != (uint *)0x0) && (param_6 == 1)) {
          puStack00000018 = param_7;
        }
        FUN_10073756(param_1,(int)param_2);
        if (puStack00000018 == puVar4) {
          FUN_10073595(param_1,(int)param_2);
        }
        FUN_100a1435((int)(param_2 + 3),uVar3);
        if (puStack00000018 == param_7) {
          FUN_100a1435((int)(param_2 + 3),(uint)puVar4);
          puVar4 = param_7;
        }
      }
    }
    FUN_100a1435((int)(param_2 + 3),(uint)puVar6);
    puVar6 = puVar4;
  }
  FUN_100a1435((int)(param_2 + 3),param_4);
  return puVar6;
}

