/*
 * FUN_100990ce at 100990ce
 * int __stdcall FUN_100990ce(int param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 100990ce-10099772
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100990ce(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint3 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *this;
  undefined4 uVar7;
  byte bVar8;
  undefined3 uVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte local_490 [448];
  int local_2d0;
  int local_2cc;
  uint local_2c8;
  uint local_2c4;
  uint local_2c0;
  char acStack_2bc [512];
  char acStack_bc [64];
  uint local_7c [16];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 *local_24;
  char local_1d;
  uint local_1c;
  uint local_18;
  byte local_11;
  uint local_10;
  uint local_c;
  byte local_5;
  
  if (param_2 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  if (param_3 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  FUN_10003eef(&local_1d,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  *param_3 = 0;
  FUN_100736fa(&local_2d0);
  local_38 = *(uint *)(*(int *)(param_1 + 0x50) + 0xd4) >> 6 & 0xffffff01;
  FUN_100d150c((int *)local_7c,0,0x40);
  local_10 = CONCAT31(local_10._1_3_,1);
  local_5 = 0;
  local_11 = 1;
  FUN_100d150c((int *)local_490,0,0x1c0);
  local_28 = 0;
  local_2c = 0;
  local_30 = param_1 - 0x66b4;
  uVar6 = local_10;
  iVar15 = local_2cc;
  do {
    uVar14 = local_2c;
    uVar1 = *(ushort *)(param_2 + local_2c * 2);
    uVar13 = (uint)uVar1;
    if ((((uVar1 == 0xff) && (*(short *)((int)param_2 + local_2c * 8 + 2) == 0)) &&
        (*(char *)(param_2 + local_2c * 2 + 1) == '\x11')) &&
       (((*(char *)((int)param_2 + local_2c * 8 + 5) == '\0' &&
         (*(char *)((int)param_2 + local_2c * 8 + 6) == '\0')) &&
        (*(char *)((int)param_2 + local_2c * 8 + 7) == '\0')))) break;
    bVar8 = (byte)uVar6 & local_2c < 0x40;
    local_10 = CONCAT31((int3)(uVar6 >> 8),bVar8);
    local_34 = uVar13;
    if (bVar8 != 0) {
      local_10 = (uint)CONCAT11((char)(uVar1 >> 8),
                                -(uVar13 < *(uint *)(*(int *)(&DAT_00006704 + local_30) + 0xbc)) &
                                bVar8);
    }
    uVar1 = *(ushort *)((int)param_2 + local_2c * 8 + 2);
    local_24 = (undefined4 *)(uint)uVar1;
    if ((char)local_10 != '\0') {
      local_11 = local_11 & (undefined4 *)(uint)uVar1 == (undefined4 *)local_7c[uVar13];
      if (local_11 == 0 && (char)local_38 == '\0') {
        uVar6 = uVar13 & 0xffffff00;
      }
      else {
        uVar6 = 0;
        if ((uVar1 & 3) == 0) {
          uVar6 = local_10 & 0xff;
        }
      }
      local_10 = uVar6;
    }
    local_18 = CONCAT31(local_18._1_3_,0x11);
    uVar6 = local_10;
    if ((byte)local_10 == 0) goto LAB_10099670;
    local_1c = (uint)*(byte *)((int)param_2 + local_2c * 8 + 6);
    bVar8 = *(byte *)((int)param_2 + local_2c * 8 + 7);
    uVar9 = (undefined3)(local_10 >> 8);
    switch(local_1c) {
    case 0:
      if (bVar8 == 0) {
        local_18 = (uint)local_18._1_3_ << 8;
      }
      else {
        local_18 = (uint)(bVar8 != 1) * 2 + 0xf;
      }
      uVar2 = (uint3)(bVar8 & 0xf);
      if ((iVar15 == 4) || (iVar15 == 2)) {
        bVar10 = 1;
      }
      else {
        bVar10 = 0;
      }
      iVar15 = 2;
      bVar10 = (byte)local_10 & bVar10;
      goto LAB_10099316;
    case 1:
      bVar10 = bVar8 & 0xf | 0x10;
      cVar4 = '\x01';
      goto LAB_10099288;
    case 2:
      bVar10 = bVar8 & 0xf | 0x20;
      cVar4 = '\x02';
      goto LAB_10099288;
    case 3:
      if (bVar8 == 0) {
        cVar4 = '\x03';
      }
      else {
        cVar4 = (bVar8 != 1) + '\x10';
      }
      uVar2 = (uint3)(bVar8 & 0xf | 0x30);
      goto LAB_10099290;
    case 4:
      bVar10 = bVar8 & 0xf | 0x40;
      cVar4 = '\x04';
LAB_10099288:
      uVar2 = (uint3)bVar10;
      if (bVar8 != 0) {
        cVar4 = '\x11';
      }
      goto LAB_10099290;
    case 5:
      uVar2 = (uint3)(bVar8 & 0xf | 0x50);
      cVar4 = bVar8 + 7;
      if (7 < bVar8) {
        cVar4 = '\x11';
      }
      goto LAB_10099290;
    case 6:
      uVar2 = (uint3)(bVar8 & 0xf | 0x60);
      break;
    case 7:
      uVar2 = (uint3)(bVar8 & 0xf | 0x70);
      break;
    case 8:
      uVar2 = (uint3)(bVar8 & 0xf | 0x80);
      break;
    case 9:
      local_18 = (uint)local_18._1_3_ << 8;
      uVar2 = 0x90;
      uVar13 = 0;
      if (bVar8 == 0) {
        uVar13 = local_10 & 0xff;
      }
      local_c = uVar13;
      uVar6 = CONCAT31(uVar9,(char)uVar13);
      if ((char)uVar13 == '\0') goto LAB_10099670;
      if ((iVar15 != 4) && (iVar15 != 0)) {
        uVar13 = 0;
      }
      bVar10 = (byte)uVar13;
      iVar15 = 0;
LAB_10099316:
      local_10 = CONCAT31(uVar9,bVar10);
      local_2cc = iVar15;
      uVar6 = local_10;
      if (bVar10 != 0) break;
      goto LAB_10099670;
    case 10:
      if (bVar8 == 0) {
        cVar4 = '\x05';
      }
      else {
        cVar4 = '\x06';
        if (bVar8 != 1) {
          cVar4 = '\x11';
        }
      }
      uVar2 = (uint3)(bVar8 & 0xf | 0xa0);
LAB_10099290:
      local_18 = CONCAT31(local_18._1_3_,cVar4);
      break;
    case 0xb:
      uVar2 = (uint3)(bVar8 & 0xf | 0xb0);
      break;
    case 0xc:
      uVar2 = (uint3)(bVar8 & 0xf | 0xc0);
      break;
    case 0xd:
      uVar2 = (uint3)(bVar8 & 0xf | 0xd0);
      break;
    default:
      goto switchD_1009923e_default;
    }
    bVar10 = '\x01' << (bVar8 & 7);
    iVar3 = (bVar8 >> 3) - 0x490;
    local_1c = local_1c * 0x20;
    local_10 = CONCAT31(local_10._1_3_,
                        (byte)local_10 & 1U - ((local_490[local_1c + iVar3 + 0x490] & bVar10) != 0))
    ;
    local_490[local_1c + iVar3 + 0x490] = local_490[local_1c + iVar3 + 0x490] | bVar10;
    uVar6 = local_10;
    if ((char)local_10 == '\0') goto LAB_10099670;
    uVar6 = (uint)*(byte *)(param_2 + uVar14 * 2 + 1);
    switch(uVar6) {
    case 0:
      uVar12 = (undefined2)CONCAT31(uVar2,1);
      local_c = 0;
      bVar8 = 4;
      goto LAB_100993ea;
    case 1:
      uVar12 = (undefined2)CONCAT31(uVar2,2);
      local_c = 1;
      bVar8 = 8;
      goto LAB_100993ea;
    case 2:
      uVar12 = (undefined2)CONCAT31(uVar2,3);
      local_c = 2;
      bVar8 = 0xc;
      goto LAB_100993ea;
    case 3:
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      local_c = 3;
      bVar8 = 0x10;
      goto LAB_100993ea;
    case 4:
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      local_c = 4;
      bVar8 = 4;
      goto LAB_100993ea;
    case 5:
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      bVar8 = 4;
      uVar14 = 1;
      local_c = 5;
      break;
    case 6:
      uVar12 = (undefined2)CONCAT31(uVar2,2);
      local_c = 6;
      bVar8 = 4;
      goto LAB_100993ea;
    case 7:
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      local_c = 7;
      bVar8 = 8;
      goto LAB_100993ea;
    case 8:
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      local_c = 8;
      bVar8 = 4;
      uVar14 = 2;
      break;
    case 9:
      local_c = 9;
      uVar12 = (undefined2)CONCAT31(uVar2,2);
      bVar8 = 4;
      uVar14 = 4;
      break;
    case 10:
      local_c = 10;
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      bVar8 = 8;
      uVar14 = 8;
      break;
    case 0xb:
      local_c = 0xb;
      uVar12 = (undefined2)CONCAT31(uVar2,2);
      bVar8 = 4;
      uVar14 = 0x10;
      break;
    case 0xc:
      local_c = 0xc;
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      bVar8 = 8;
      uVar14 = 0x20;
      break;
    case 0xd:
      local_c = 0xf;
      uVar12 = (undefined2)CONCAT31(uVar2,3);
      bVar8 = 4;
      uVar14 = 0x40;
      break;
    case 0xe:
      uVar11 = 3;
      uVar14 = 0x80;
      local_c = 0x10;
      goto LAB_10099558;
    case 0xf:
      uVar11 = 2;
      uVar14 = 0x100;
      local_c = 0xd;
LAB_10099558:
      uVar12 = (undefined2)CONCAT31(uVar2,uVar11);
      bVar8 = 4;
      break;
    case 0x10:
      uVar12 = (undefined2)CONCAT31(uVar2,4);
      bVar8 = 8;
      local_c = 0xe;
      uVar14 = 0x200;
      break;
    default:
      goto switchD_1009923e_default;
    }
    if (((*(uint *)(*(int *)(&DAT_00006704 + local_30) + 0xec) & uVar14) == 0) &&
       ((*(byte *)(local_30 + 0xdd0) & 0x40) != 0)) {
      local_10 = local_30 & 0xffffff00;
LAB_1009959b:
      bVar10 = 1;
    }
    else {
      uVar6 = *(uint *)(&DAT_00006704 + local_30);
      local_10 = CONCAT31(local_10._1_3_,1);
      if ((*(uint *)(uVar6 + 0xec) & uVar14) == 0) goto LAB_1009959b;
LAB_100993ea:
      bVar10 = 0;
      local_10 = CONCAT31((int3)(uVar6 >> 8),1);
    }
    bVar10 = bVar10 | local_5;
    local_5 = bVar10;
    uVar6 = local_10;
    if ((byte)local_10 != 0) {
      if (*(char *)((int)param_2 + local_2c * 8 + 5) != '\0') goto switchD_1009923e_default;
      local_10 = CONCAT31(local_10._1_3_,(byte)local_10 & -(local_24 < (undefined4 *)0x400));
      if (acStack_2bc[local_28 * 8] != -1) {
        do {
          local_28 = local_28 + 1;
        } while (acStack_2bc[local_28 * 8] != -1);
      }
      uVar6 = local_28;
      local_1c = local_28;
      uVar14 = local_28;
      if ((char)local_18 != '\x11') {
        uVar14 = local_18 & 0xff;
        if (uVar14 < local_28) {
          uVar7 = *(undefined4 *)(acStack_2bc + uVar14 * 8 + 4);
          *(undefined4 *)(acStack_2bc + local_28 * 8) = *(undefined4 *)(acStack_2bc + uVar14 * 8);
          *(undefined4 *)(acStack_2bc + uVar6 * 8 + 4) = uVar7;
          local_3c = local_2c8;
          for (uVar6 = 0; uVar6 < local_2c8; uVar6 = uVar6 + 1) {
            if (acStack_bc[uVar6] == (char)local_18) {
              acStack_bc[uVar6] = (char)local_28;
              break;
            }
          }
          acStack_bc[local_2c8] = (char)local_1c;
        }
        local_1c = uVar14;
      }
      local_1c = uVar14;
      acStack_2bc[uVar14 * 8] = (char)local_34;
      uVar6 = local_c;
      acStack_2bc[uVar14 * 8 + 4] = (char)local_c;
      acStack_2bc[uVar14 * 8 + 1] = (char)uVar12;
      acStack_2bc[uVar14 * 8 + 2] = bVar8;
      acStack_2bc[uVar14 * 8 + 3] = (char)((uint)local_24 >> 2);
      acStack_2bc[uVar14 * 8 + 5] = (char)((ushort)uVar12 >> 8);
      uVar13 = local_34;
      acStack_2bc[uVar14 * 8 + 6] = (&DAT_100d7420)[uVar6 & 0xff];
      local_2c0 = local_2c0 | 1 << (uVar13 & 0x1f);
      acStack_bc[local_2c8] = (char)uVar14;
      local_2c8 = local_2c8 + 1;
      uVar6 = local_10;
      iVar15 = local_2cc;
      if (local_7c[uVar13] < (int)local_24 + (uint)bVar8) {
        local_7c[uVar13] = (int)local_24 + (uint)bVar8;
        local_5 = bVar10;
        uVar6 = local_10;
      }
    }
LAB_10099670:
    local_2c = local_2c + 1;
  } while ((char)uVar6 != '\0');
  bVar8 = local_5;
  if ((char)uVar6 != '\0') {
    local_2cc = iVar15;
    if (iVar15 == 4) {
      local_2cc = 2;
    }
    local_2c4 = local_7c[0];
    iVar15 = FUN_1009b7f2((void *)(param_1 + 100),&local_2d0);
    if (((iVar15 != 0) &&
        (local_2d0 = iVar15, this = FUN_1008ff77(local_30,&local_2d0,0,bVar8,0), local_24 = this,
        this != (undefined4 *)0x0)) && (bVar5 = FUN_1009e899(this,param_2,local_2c + 1), bVar5)) {
      iVar15 = FUN_1009e9d9((int)this,0x100d23a0,param_3);
      if (((iVar15 < 0) ||
          (uVar7 = FUN_10003e3f((void *)(param_1 + 0xd0),&local_24), this = local_24,
          (char)uVar7 == '\0')) && (FUN_1009e991((int)this), this != (undefined4 *)0x0)) {
        *this = &PTR_FUN_100d86f8;
        FUN_100d0aac(this);
      }
      goto LAB_10099762;
    }
  }
switchD_1009923e_default:
  iVar15 = -0x7789f794;
LAB_10099762:
  FUN_10003f38(&local_1d);
  return iVar15;
}

