/*
 * FUN_100488ca at 100488ca
 * int __fastcall FUN_100488ca(int * param_1, uint * param_2, uint param_3, uint param_4, byte param_5, uint param_6, byte param_7)
 * Address ranges: 100488ca-10048bc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall
FUN_100488ca(int *param_1,uint *param_2,uint param_3,uint param_4,byte param_5,uint param_6,
            byte param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_10;
  
  uVar2 = param_3 >> 0x14 & 7;
  uVar3 = param_3 >> 8 & 0x3f;
  uVar4 = 0;
  bVar1 = 0xe4;
  if (uVar2 == 1) {
    bVar1 = (&DAT_10055dec)[param_4 >> 2 & 3];
  }
  else if (uVar2 == 2) {
    bVar1 = (&DAT_10055de8)[param_4 >> 2 & 3];
  }
  else if (uVar2 == 3) {
    bVar1 = *(byte *)((int)&DAT_10055de4 + (param_4 >> 2 & 3));
  }
  uVar2 = param_3 >> 0x10 & 3;
  local_10 = uVar2 + 1;
  if ((1 < local_10) && (((*param_1 == 0x51 || (*param_1 == 0x10051)) || (*param_1 == 0x20051)))) {
    local_10 = uVar2 + 2;
  }
  if ((param_3 & 0x40000000) == 0) {
    if ((param_3 & 0x10000000) == 0) {
      uVar8 = 0;
      uVar7 = 0;
      uVar2 = 0;
      iVar6 = 4;
      uVar4 = local_10;
      bVar1 = FUN_10049735(bVar1,param_5);
      uVar4 = FUN_1004967f(uVar3,bVar1,uVar4,iVar6,uVar2,uVar7,uVar8);
    }
    else {
      uVar4 = FUN_100496d7(uVar3,param_5,local_10,4,0,0,0);
    }
    *param_2 = uVar4;
    if ((param_3 & 0x88000000) == 0) {
      iVar6 = 1;
    }
    else {
      *param_2 = uVar4 | 0x80000000;
      iVar6 = 2;
      param_2[1] = *(uint *)(&DAT_10055dd0 + ((param_3 & 0x8000000 | param_3 >> 5) >> 0x1a) * 4);
    }
    if (local_10 == 2) {
      param_2[iVar6] = param_3 & 0xff;
      iVar6 = iVar6 + 1;
    }
    else if (local_10 == 3) {
      param_2[iVar6] = param_3 & 0xff;
      param_2[iVar6 + 1] = param_3 & 0xff;
      iVar6 = iVar6 + 2;
    }
    param_2[iVar6] = param_4 >> 4;
    iVar6 = iVar6 + 1;
  }
  else {
    if (local_10 == 1) {
      uVar8 = 0;
      uVar7 = 0;
      uVar2 = 3;
      iVar6 = 4;
      uVar4 = 1;
      if ((param_3 & 0x10000000) == 0) {
        bVar1 = FUN_10049735(bVar1,param_5);
        uVar4 = FUN_1004967f(uVar3,bVar1,uVar4,iVar6,uVar2,uVar7,uVar8);
        uVar2 = extraout_ECX_04;
      }
      else {
        uVar4 = FUN_100496d7(uVar3,param_5,1,4,3,0,0);
        uVar2 = extraout_ECX_03;
      }
      *param_2 = uVar4;
      if ((param_3 & 0x88000000) == 0) {
        uVar4 = 1;
      }
      else {
        *param_2 = uVar4 | 0x80000000;
        uVar2 = (param_3 & 0x8000000 | param_3 >> 5) >> 0x1a;
        uVar4 = 2;
        param_2[1] = *(uint *)(&DAT_10055dd0 + uVar2 * 4);
      }
    }
    else if (local_10 == 2) {
      uVar8 = 0;
      uVar7 = 3;
      uVar2 = 0;
      iVar6 = 4;
      uVar4 = 2;
      if ((param_3 & 0x10000000) == 0) {
        bVar1 = FUN_10049735(bVar1,param_5);
        uVar4 = FUN_1004967f(uVar3,bVar1,uVar4,iVar6,uVar2,uVar7,uVar8);
        uVar2 = extraout_ECX_02;
      }
      else {
        uVar4 = FUN_100496d7(uVar3,param_5,2,4,0,3,0);
        uVar2 = extraout_ECX_01;
      }
      *param_2 = uVar4;
      bVar5 = (param_3 & 0x88000000) != 0;
      if (bVar5) {
        *param_2 = uVar4 | 0x80000000;
        uVar2 = (param_3 & 0x8000000 | param_3 >> 5) >> 0x1a;
        param_2[1] = *(uint *)(&DAT_10055dd0 + uVar2 * 4);
      }
      uVar4 = (uint)bVar5;
      param_2[uVar4 + 1] = param_3 & 0xff;
      uVar4 = uVar4 | 2;
    }
    else {
      local_10 = local_10 - 3;
      uVar2 = uVar3;
      if (local_10 == 0) {
        uVar2 = 3;
        iVar6 = 4;
        uVar4 = 3;
        if ((param_3 & 0x10000000) == 0) {
          uVar7 = local_10;
          bVar1 = FUN_10049735(bVar1,param_5);
          uVar4 = FUN_1004967f(uVar3,bVar1,uVar4,iVar6,local_10,uVar7,uVar2);
          uVar2 = extraout_ECX_00;
        }
        else {
          uVar4 = FUN_100496d7(uVar3,param_5,3,4,0,0,3);
          uVar2 = extraout_ECX;
        }
        *param_2 = uVar4;
        bVar5 = (param_3 & 0x88000000) != 0;
        if (bVar5) {
          *param_2 = uVar4 | 0x80000000;
          uVar2 = (param_3 & 0x8000000 | param_3 >> 5) >> 0x1a;
          param_2[1] = *(uint *)(&DAT_10055dd0 + uVar2 * 4);
        }
        uVar4 = (uint)bVar5;
        param_2[uVar4 + 1] = param_3 & 0xff;
        param_2[uVar4 + 2] = param_3 & 0xff;
        uVar4 = uVar4 + 3;
      }
    }
    param_2[uVar4] = param_4 >> 4;
    uVar2 = FUN_10048eb9(param_6,param_7,1,uVar2,0,0);
    param_2[uVar4 + 1] = uVar2;
    param_2[uVar4 + 2] = param_6 & 0xff;
    iVar6 = uVar4 + 3;
  }
  if (uVar3 == 8) {
    param_1[2] = param_1[2] | 1 << (param_3 & 0x1f);
    if ((param_3 & 0x40000000) != 0) {
      param_1[1] = param_1[1] | 1 << (param_3 & 0x1f);
    }
  }
  return iVar6;
}

