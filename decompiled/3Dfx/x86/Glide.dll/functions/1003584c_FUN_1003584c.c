/*
 * FUN_1003584c at 1003584c
 * undefined __fastcall FUN_1003584c(int param_1, int * param_2, int * param_3)
 * Address ranges: 1003584c-10035f8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003584c(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined2 extraout_var;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  uint local_24;
  int local_1c;
  int local_14;
  byte local_a;
  byte local_9;
  
  local_9 = *(byte *)(param_2 + 0x48);
  local_a = *(byte *)((int)param_2 + 0x121);
  local_1c = 4;
  local_24 = 3;
  local_14 = 0x38;
  do {
    bVar3 = '\x01' << ((byte)local_24 & 0x1f);
    bVar9 = (local_9 & bVar3) != 0;
    bVar10 = (local_a & bVar3) != 0;
    if ((local_9 == bVar3) || (((char)param_2[0x48] == '\0' && (local_1c == 1)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((local_a == bVar3) || ((*(char *)((int)param_2 + 0x121) == '\0' && (local_1c == 1)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    local_9 = local_9 & ~bVar3;
    local_a = local_a & ~bVar3;
    if (((bVar1) && ((char)param_2[0x6d] == '\0')) && (*(char *)((int)param_2 + 0x1b7) == '\0')) {
      bVar9 = true;
    }
    if ((bVar2) && (*(char *)((int)param_2 + 0x1b6) == '\0')) {
      bVar10 = true;
    }
    if ((bVar9) || (local_1c == 1)) {
      FUN_1003577e(param_1,param_2,param_3,local_24,'\0');
    }
    if ((((bVar10) || (local_1c == 1)) &&
        (FUN_1003577e(param_1,param_2,param_3,local_24,'\x01'), local_1c == 1)) &&
       (*(int *)(param_1 + 0x4c) != 0)) {
      FUN_10033a60((undefined2 *)((int)param_2 + local_14 + 0xa2),
                   CONCAT22(extraout_var,*(undefined2 *)((int)param_2 + local_14 + 0xae)));
    }
    if ((bVar2) && (*(char *)((int)param_2 + 0x1b6) == '\0')) {
      uVar8 = 0x70;
    }
    else {
      uVar8 = 0xf0;
    }
    if (((bVar1) && ((char)param_2[0x6d] == '\0')) && (*(char *)((int)param_2 + 0x1b7) == '\0')) {
      uVar7 = 0x70;
    }
    else {
      uVar7 = 0xf0;
    }
    if ((((((*(ushort *)(local_14 + 0xac + (int)param_2) ^
            *(ushort *)(local_14 + 0xe4 + (int)param_2)) & 0xefff) == 0) &&
         (((*(ushort *)(local_14 + 0xa2 + (int)param_2) ^
           *(ushort *)((int)param_2 + local_14 + 0xda)) & 0xefff) == 0)) &&
        (((*(ushort *)((int)param_2 + local_14 + 0xa4) ^ *(ushort *)((int)param_2 + local_14 + 0xdc)
          ) & 0xefff) == 0)) &&
       ((((*(ushort *)((int)param_2 + local_14 + 0xa6) ^ *(ushort *)((int)param_2 + local_14 + 0xde)
          ) & 0xefff) == 0 &&
        (((*(ushort *)((int)param_2 + local_14 + 0xa8) ^ *(ushort *)((int)param_2 + local_14 + 0xe0)
          ) & 0xefff) == 0)))) {
      if (!bVar9) goto LAB_10035a9b;
      if ((!bVar10) || ((short)uVar8 != (short)uVar7)) goto LAB_10035a7b;
      bVar11 = 1;
      bVar3 = 1;
      iVar6 = (int)param_2 + 0xa2;
      uVar8 = uVar7;
LAB_10035aae:
      FUN_1003381d((ushort *)(iVar6 + local_14),param_2,param_3,uVar8,bVar3,bVar11);
    }
    else {
      if (bVar9) {
LAB_10035a7b:
        FUN_1003381d((ushort *)(local_14 + 0xa2 + (int)param_2),param_2,param_3,uVar7,1,0);
      }
LAB_10035a9b:
      if (bVar10) {
        bVar11 = 0;
        bVar3 = 0;
        iVar6 = (int)param_2 + 0xda;
        goto LAB_10035aae;
      }
    }
    if (bVar2) {
      if (*(char *)((int)param_2 + 0x1b6) != '\0') {
        FUN_10030ef8(param_2,*(ushort *)(local_14 + 0xe4 + (int)param_2),0x70,0,8,param_3,'\x01');
      }
      FUN_1003416b(param_1,param_2,param_3,(uint)*(ushort *)(local_14 + 0xe4 + (int)param_2));
    }
    if (bVar1) {
      uVar4 = FUN_1003433b(param_1,param_2,param_3,(uint)*(ushort *)(local_14 + 0xac + (int)param_2)
                           ,*(char *)((int)param_2 + 0x1b7));
      uVar7 = (uint)uVar4;
      uVar8 = uVar7;
      if (((uVar4 & 0xf0) != 0x80) && ((uVar4 & 0xf0) != 0xf0)) {
        uVar8 = (uint)*(ushort *)(local_14 + 0xac + (int)param_2);
      }
      FUN_10035529(param_1,param_2,param_3,uVar8);
      FUN_10030c42((int)param_2,uVar7);
    }
    uVar8 = 0;
    do {
      if (*(byte *)((int)param_2 + uVar8 + 0xa8) == local_24) {
        FUN_1004889e((int)param_2,param_2[uVar8 + 0x1e]);
        param_2[uVar8 + 0x1e] = 0;
      }
      if (*(byte *)((int)param_2 + uVar8 + 0xab) == local_24) {
        FUN_1004889e((int)param_2,param_2[uVar8 + 0x1b]);
        param_2[uVar8 + 0x1b] = 0;
      }
      if (*(byte *)((int)param_2 + uVar8 + 0xa5) == local_24) {
        FUN_1004889e((int)param_2,param_2[uVar8 + 0x21]);
        param_2[uVar8 + 0x21] = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 3);
    local_1c = local_1c + -1;
    local_24 = local_24 - 1;
    local_14 = local_14 + -0xe;
  } while (local_1c != 0);
  FUN_100337e3((int)param_2,*(char *)((int)param_2 + 0x1b9));
  bVar10 = false;
  if (*(char *)((int)param_2 + 0x1b9) == '\0') {
    uVar8 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
    if (uVar8 == 1) {
LAB_10035e83:
      FUN_10048800((int)param_2,1,'\x01');
      FUN_100493b7(param_2,param_3,0x2036);
      FUN_100493b7(param_2,param_3,0x38);
      FUN_100493b7(param_2,param_3,0x1c);
    }
    else {
      if (uVar8 != 2) {
        if (uVar8 == 3) goto LAB_10035e83;
        if (uVar8 != 4) goto LAB_10035eee;
      }
      uVar8 = FUN_10048800((int)param_2,1,'\x01');
      uVar7 = FUN_10048800((int)param_2,1,'\x01');
      uVar5 = FUN_10048800((int)param_2,1,'\x01');
      FUN_1003379a(param_2,param_3);
      FUN_100493b7(param_2,param_3,0x34);
      FUN_100493b7(param_2,param_3,0x33);
      FUN_100493b7(param_2,param_3,0x2f);
      FUN_100493b7(param_2,param_3,0x43);
      FUN_100493b7(param_2,param_3,0x1c);
      FUN_100493b7(param_2,param_3,0x19);
      FUN_100493b7(param_2,param_3,0xe);
      FUN_100493b7(param_2,param_3,0x32);
      FUN_100493b7(param_2,param_3,0x29);
      FUN_100493b7(param_2,param_3,0x1c);
      FUN_100493b7(param_2,param_3,0x3c);
      FUN_100493b7(param_2,param_3,0x1e);
      FUN_100493b7(param_2,param_3,0x24);
      FUN_100493b7(param_2,param_3,0x25);
      FUN_1004889e((int)param_2,uVar5);
      FUN_1004889e((int)param_2,uVar7);
      FUN_1004889e((int)param_2,uVar8);
    }
    bVar10 = true;
  }
LAB_10035eee:
  uVar4 = *(ushort *)((int)param_2 + 0xf2);
  if ((*(int *)(param_1 + 0x1c) == 0x400) || (*(int *)(param_1 + 0x1c) == 0x404)) {
    if ((uVar4 & 0xf0) != 0) {
      FUN_1003352f(param_2,param_3,(uint)uVar4,0xff,(uint)uVar4,0x71,1,0.01,'\x01');
      goto LAB_10035f74;
    }
  }
  else if (bVar10) goto LAB_10035f74;
  FUN_100493b7(param_2,param_3,0x36);
LAB_10035f74:
  FUN_1004889e((int)param_2,param_2[0x28]);
  param_2[0x28] = 0;
  return;
}

