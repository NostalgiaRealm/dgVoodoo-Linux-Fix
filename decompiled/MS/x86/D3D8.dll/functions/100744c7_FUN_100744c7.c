/*
 * FUN_100744c7 at 100744c7
 * uint * __fastcall FUN_100744c7(int * param_1, uint * param_2, uint param_3, uint param_4, undefined4 param_5, int param_6, uint * param_7)
 * Address ranges: 100744c7-100749f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __fastcall
FUN_100744c7(int *param_1,uint *param_2,uint param_3,uint param_4,undefined4 param_5,int param_6,
            uint *param_7)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  byte bVar8;
  
  if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
    bVar2 = false;
    if (param_7 != (uint *)0x0) goto LAB_10074500;
  }
  else {
    bVar2 = true;
LAB_10074500:
    if ((*param_2 & 0x20000) != 0) {
      bVar1 = true;
      goto LAB_1007450e;
    }
  }
  bVar1 = false;
LAB_1007450e:
  puVar3 = (uint *)0x0;
  if (bVar1) {
    puVar3 = param_7;
  }
  puVar3 = (uint *)FUN_10073e30(param_1,param_2,param_3,param_4,puVar3);
  if (puVar3 != param_7) {
    bVar8 = 0;
    if (*(char *)((int)param_2 + 6) != '\0') {
      bVar8 = 2;
    }
    bVar8 = bVar8 | *(char *)((int)param_2 + 5) != '\0';
    param_2[(byte)param_2[0x17] + 0x1f] = 5;
    param_2[*(byte *)((int)param_2 + 0x5d) + 0x1f] = 5;
    if (bVar8 == 0) {
      puVar6 = param_2 + 3;
      puVar5 = (uint *)FUN_100a0839((int)puVar6,4,'\x01');
      puVar7 = puVar5;
      if (bVar2) {
        puVar7 = param_7;
      }
      if (*puVar6 < 0x50) {
        FUN_100a15d8((int *)(param_2 + 3),param_1,0x55);
        FUN_100a15d8((int *)(param_2 + 3),param_1,1);
      }
      else {
        FUN_100a15d8((int *)(param_2 + 3),param_1,0x8a);
      }
      FUN_100a15d8((int *)puVar6,param_1,0xa7);
      FUN_100a15d8((int *)puVar6,param_1,0xa7);
      FUN_100a15d8((int *)puVar6,param_1,0);
      if (puVar7 == param_7) {
        FUN_100a08d7((int)puVar6,(uint)puVar5);
        puVar5 = param_7;
      }
      else {
        FUN_10073423(param_1,(int)param_2);
      }
    }
    else if ((bVar8 == 1) || (bVar8 == 2)) {
      puVar6 = param_2 + 3;
      if (*puVar6 < 0x50) {
        FUN_100a15d8((int *)puVar6,param_1,0x55);
        FUN_100a15d8((int *)(param_2 + 3),param_1,1);
      }
      else {
        FUN_100a15d8((int *)puVar6,param_1,0x8a);
      }
      puVar5 = (uint *)FUN_100742c0(param_1,(int)param_2);
      FUN_100a08d7((int)(param_2 + 3),(uint)puVar3);
    }
    else {
      puVar5 = (uint *)0x0;
      if (bVar8 == 3) {
        uVar4 = FUN_100a0839((int)(param_2 + 3),4,'\x01');
        if (param_2[3] < 0x50) {
          FUN_100a15d8((int *)(param_2 + 3),param_1,0x55);
          FUN_100a15d8((int *)(param_2 + 3),param_1,1);
        }
        else {
          FUN_100a15d8((int *)(param_2 + 3),param_1,0x8a);
        }
        puVar5 = (uint *)FUN_100742c0(param_1,(int)param_2);
        FUN_100a08d7((int)(param_2 + 3),uVar4);
        puVar6 = param_2 + 3;
        if (*puVar6 < 0x50) {
          FUN_100a15d8((int *)puVar6,param_1,1);
          FUN_100a15d8((int *)(param_2 + 3),param_1,0x55);
        }
        else {
          FUN_100a15d8((int *)puVar6,param_1,0x8a);
        }
        uVar4 = FUN_100742c0(param_1,(int)param_2);
        if ((param_7 == (uint *)0x0) || (param_6 != 1)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        puVar6 = puVar5;
        if (bVar2) {
          puVar6 = param_7;
        }
        FUN_100735e4(param_1,(int)param_2);
        if (puVar6 == puVar5) {
          FUN_10073423(param_1,(int)param_2);
        }
        FUN_100a08d7((int)(param_2 + 3),uVar4);
        if (puVar6 == param_7) {
          FUN_100a08d7((int)(param_2 + 3),(uint)puVar5);
          puVar5 = param_7;
        }
      }
    }
    FUN_100a08d7((int)(param_2 + 3),(uint)puVar3);
    puVar3 = puVar5;
  }
  FUN_100a08d7((int)(param_2 + 3),param_4);
  return puVar3;
}

