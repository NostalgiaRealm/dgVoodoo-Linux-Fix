/*
 * FUN_1002c90a at 1002c90a
 * undefined __fastcall FUN_1002c90a(int param_1, int * param_2, int * param_3)
 * Address ranges: 1002c90a-1002d108
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002c90a(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  ushort uVar4;
  uint extraout_EAX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  byte bVar12;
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
  piVar9 = param_3;
  do {
    bVar3 = '\x01' << ((byte)local_24 & 0x1f);
    bVar10 = (local_9 & bVar3) != 0;
    bVar11 = (local_a & bVar3) != 0;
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
      bVar10 = true;
    }
    if ((bVar2) && (*(char *)((int)param_2 + 0x1b6) == '\0')) {
      bVar11 = true;
    }
    if ((bVar10) || (local_1c == 1)) {
      FUN_1002c7c3(param_1,param_2,piVar9,local_24,'\0');
    }
    if (((bVar11) || (local_1c == 1)) &&
       (FUN_1002c7c3(param_1,param_2,piVar9,local_24,'\x01'), local_1c == 1)) {
      iVar6 = *(int *)(param_1 + 0x864);
      if ((*(int *)(param_1 + 0x4c) != 0) || (iVar6 != 0)) {
        FUN_10029e02((undefined2 *)((int)param_2 + local_14 + 0xa2),
                     (uint)*(ushort *)((int)param_2 + local_14 + 0xae),0.0,
                     -(uint)(*(int *)(param_1 + 0x4c) != 0) & 0x40,
                     (float)(-(uint)(iVar6 != 0) & 0x870),-(uint)(iVar6 != 0) & 0x880,param_2,piVar9
                    );
      }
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
    if (((((*(ushort *)(local_14 + 0xac + (int)param_2) ^
           *(ushort *)(local_14 + 0xe4 + (int)param_2)) & 0xefff) == 0) &&
        (((*(ushort *)(local_14 + 0xa2 + (int)param_2) ^ *(ushort *)((int)param_2 + local_14 + 0xda)
          ) & 0xefff) == 0)) &&
       ((((*(ushort *)((int)param_2 + local_14 + 0xa4) ^ *(ushort *)((int)param_2 + local_14 + 0xdc)
          ) & 0xefff) == 0 &&
        ((((*(ushort *)((int)param_2 + local_14 + 0xa6) ^
           *(ushort *)((int)param_2 + local_14 + 0xde)) & 0xefff) == 0 &&
         (((*(ushort *)((int)param_2 + local_14 + 0xa8) ^
           *(ushort *)((int)param_2 + local_14 + 0xe0)) & 0xefff) == 0)))))) {
      if (!bVar10) goto LAB_1002cb82;
      if ((!bVar11) || ((short)uVar8 != (short)uVar7)) goto LAB_1002cb62;
      bVar12 = 1;
      bVar3 = 1;
      iVar6 = (int)param_2 + 0xa2;
      uVar8 = uVar7;
LAB_1002cb95:
      FUN_10029bbf((ushort *)(iVar6 + local_14),param_2,piVar9,uVar8,bVar3,bVar12);
    }
    else {
      if (bVar10) {
LAB_1002cb62:
        FUN_10029bbf((ushort *)(local_14 + 0xa2 + (int)param_2),param_2,piVar9,uVar7,1,0);
      }
LAB_1002cb82:
      if (bVar11) {
        bVar12 = 0;
        bVar3 = 0;
        iVar6 = (int)param_2 + 0xda;
        goto LAB_1002cb95;
      }
    }
    if (bVar2) {
      if (*(char *)((int)param_2 + 0x1b6) != '\0') {
        FUN_10027022(param_2,*(ushort *)(local_14 + 0xe4 + (int)param_2),0x70,0,8,piVar9,'\x01');
      }
      FUN_1002b0ea(param_1,param_2,piVar9,(uint)*(ushort *)(local_14 + 0xe4 + (int)param_2));
    }
    if (bVar1) {
      piVar9 = (int *)FUN_1002b2ba(param_1,param_2,piVar9,
                                   (uint)*(ushort *)(local_14 + 0xac + (int)param_2),
                                   *(char *)((int)param_2 + 0x1b7));
      uVar7 = extraout_EAX & 0xffff;
      uVar4 = (ushort)extraout_EAX & 0xf0;
      uVar8 = uVar7;
      if ((uVar4 != 0x80) && (uVar4 != 0xf0)) {
        uVar8 = (uint)*(ushort *)(local_14 + 0xac + (int)param_2);
      }
      FUN_1002c562(param_1,param_2,piVar9,uVar8);
      FUN_10026d6c((int)param_2,uVar7);
    }
    uVar8 = 0;
    do {
      if (*(byte *)((int)param_2 + uVar8 + 0xa8) == local_24) {
        FUN_1004e423((int)param_2,param_2[uVar8 + 0x1e]);
        param_2[uVar8 + 0x1e] = 0;
      }
      if (*(byte *)((int)param_2 + uVar8 + 0xab) == local_24) {
        FUN_1004e423((int)param_2,param_2[uVar8 + 0x1b]);
        param_2[uVar8 + 0x1b] = 0;
      }
      if (*(byte *)((int)param_2 + uVar8 + 0xa5) == local_24) {
        FUN_1004e423((int)param_2,param_2[uVar8 + 0x21]);
        param_2[uVar8 + 0x21] = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 3);
    local_1c = local_1c + -1;
    local_24 = local_24 - 1;
    local_14 = local_14 + -0xe;
  } while (local_1c != 0);
  FUN_10029b85((int)param_2,*(char *)((int)param_2 + 0x1b9));
  bVar11 = false;
  if (*(char *)((int)param_2 + 0x1b9) == '\0') {
    uVar8 = *(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x24);
    if (uVar8 == 1) {
LAB_1002cf85:
      FUN_1004e385((int)param_2,1,'\x01');
      FUN_1004ef3c(param_2,piVar9,0x2036);
      FUN_1004ef3c(param_2,piVar9,0x38);
    }
    else {
      if (uVar8 != 2) {
        if (uVar8 == 3) goto LAB_1002cf85;
        if (uVar8 != 4) goto LAB_1002cfdc;
      }
      uVar8 = FUN_1004e385((int)param_2,1,'\x01');
      uVar7 = FUN_1004e385((int)param_2,1,'\x01');
      uVar5 = FUN_1004e385((int)param_2,1,'\x01');
      FUN_10029b3c(param_2,param_3);
      FUN_1004ef3c(param_2,param_3,0x34);
      FUN_1004ef3c(param_2,param_3,0x33);
      FUN_1004ef3c(param_2,param_3,0x2f);
      FUN_1004ef3c(param_2,param_3,0x43);
      FUN_1004ef3c(param_2,param_3,0x1c);
      FUN_1004ef3c(param_2,param_3,0x19);
      FUN_1004ef3c(param_2,param_3,0xe);
      FUN_1004ef3c(param_2,param_3,0x32);
      FUN_1004ef3c(param_2,param_3,0x29);
      FUN_1004ef3c(param_2,param_3,0x1c);
      FUN_1004ef3c(param_2,param_3,0x3c);
      FUN_1004ef3c(param_2,param_3,0x1e);
      FUN_1004ef3c(param_2,param_3,0x24);
      FUN_1004ef3c(param_2,param_3,0x25);
      FUN_1004ef3c(param_2,param_3,0x56);
      FUN_1004e423((int)param_2,uVar5);
      FUN_1004e423((int)param_2,uVar7);
      FUN_1004e423((int)param_2,uVar8);
      piVar9 = param_3;
    }
    bVar11 = true;
  }
LAB_1002cfdc:
  uVar4 = *(ushort *)((int)param_2 + 0xf2);
  if ((*(int *)(param_1 + 0x1c) == 0x400) || (*(int *)(param_1 + 0x1c) == 0x404)) {
    if ((uVar4 & 0xf0) != 0) {
      uVar8 = FUN_10026cbc((int)param_2,0,0,0,0,1,'\0');
      uVar8 = uVar8 & 0xffff;
      FUN_100298d1(param_2,piVar9,(uint)uVar4,0xff,uVar8,uVar8,1,0.01,'\0');
      FUN_100267ec((int)param_2,0x71,8);
      FUN_100268b8(param_2,0,uVar8,0,0,'\0');
      piVar9 = param_2 + 0x5d;
      FUN_10026c38(piVar9,-1,0x43800000);
      FUN_1004f03c(param_3,(*piVar9 + param_2[0x55] + param_2[0x4d]) * 0x1000000 + 0x1000000U &
                           0x7f000000 | 0x38,param_2 + 0x4d,param_2 + 0x55,piVar9,(int *)0x0);
      goto LAB_1002d0ed;
    }
  }
  else if (bVar11) goto LAB_1002d0ed;
  FUN_1004ef3c(param_2,piVar9,0x36);
LAB_1002d0ed:
  FUN_1004e423((int)param_2,param_2[0x28]);
  param_2[0x28] = 0;
  return;
}

