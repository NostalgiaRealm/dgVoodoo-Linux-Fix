/*
 * FUN_10057868 at 10057868
 * undefined FUN_10057868(void)
 * Address ranges: 10057868-100585f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10057868(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  uint local_70;
  uint local_6c;
  uint *local_68;
  undefined4 *local_64;
  uint local_60;
  int *local_5c;
  int local_58;
  uint local_54;
  undefined4 local_50;
  
  local_60 = param_5 & 0xff;
  local_68 = (uint *)(param_1 + 0x8c);
  cVar4 = *(char *)local_68;
  local_6c = param_4 & 0xffff;
  local_50 = 1;
  bVar5 = false;
  if (cVar4 == '\x01') {
    uVar11 = FUN_100754b0(param_2,1,1);
    local_58 = 1;
    local_a4 = *(uint *)(param_2 + 0x50);
    local_98 = 0;
    local_9c = 0x3b808081;
    local_a0 = 0;
    local_a8 = 0xff;
    local_b0 = 1;
    uStack_ac = 0x410102;
    local_b8 = 0x38;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    FUN_100766c0(&local_c0,0x2c);
LAB_1005796c:
    uVar9 = 0;
    if (uVar11 == 0) goto LAB_100585bc;
  }
  else {
    local_58 = 0;
    if (cVar4 == '\x02') {
      uVar11 = FUN_100754b0(param_2,1,0);
      FUN_10056e20(param_2,param_3,0x110101);
      bVar5 = true;
      goto LAB_1005796c;
    }
    if (cVar4 != '\x03') {
      return 0;
    }
    uVar11 = 0x190101;
  }
  if (((*local_68 & 0x300) == 0x200) && ((local_6c & 0xdf0) == 0)) {
    bVar5 = false;
  }
  if (bVar5) {
    uVar9 = FUN_100754b0(param_2,4,1);
    uVar10 = FUN_100754b0(param_2,2,1);
    uVar6 = local_50;
    puVar1 = (undefined4 *)(param_2 + 0x50);
    local_58 = 1;
    local_a4 = *puVar1;
    local_98 = 0;
    local_9c = 0x3f800000;
    local_a0 = 0;
    local_a8 = 0;
    local_b8 = 0x34;
    local_b0 = local_50;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar11;
    local_64 = puVar1;
    FUN_100766c0(&local_c0,0x2c);
    local_a4 = *puVar1;
    local_98 = 0;
    local_a0 = 0;
    local_b0 = uVar6;
    local_a8 = 0;
    local_b8 = 0x33;
    local_9c = 0x47800000;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    FUN_100766c0(&local_c0,0x2c);
    local_b8 = 0x1c;
    local_b0 = 2;
    local_a8 = 0;
    local_a4 = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    FUN_100766c0(&local_c0,0x20);
    local_a0 = 0;
    local_9c = 0xffffffff;
    local_a4 = *puVar1;
    local_98 = 0;
    local_b0 = 2;
    local_a8 = 0x55;
    local_b8 = 0x1e;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    FUN_100766c0(&local_c0,0x2c);
    local_98 = 0x110708;
    local_94 = 0;
    local_a4 = *puVar1;
    uStack_ac = uVar10 | 0x10000000;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_b0 = 2;
    local_a8 = uVar6;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    local_54 = uStack_ac;
    FUN_100766c0(&local_c0,0x34);
    local_5c = (int *)(param_2 + 0x54);
    local_90 = 4;
    uStack_8c = 0;
    local_98 = 2;
    local_94 = 3;
    local_a4 = *local_5c;
    local_a0 = 0xe4;
    local_9c = uVar6;
    local_a8 = 0x55;
    local_b8 = 0x1e;
    local_b0 = 0xf;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    uStack_ac = uVar10;
    FUN_100766c0(&local_c0,0x38);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    uStack_ac = uVar9 | 0x10000000;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = 0;
    local_b8 = 0xa7;
    local_b0 = uVar6;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    local_70 = uStack_ac;
    FUN_100766c0(&local_c0,0x34);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = uVar6;
    local_b8 = 0xa7;
    local_b0 = 2;
    uStack_ac = local_70;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    FUN_100766c0(&local_c0,0x34);
    puVar1 = local_64;
    local_90 = 0;
    local_98 = 0x110709;
    local_94 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a4 = *local_64;
    local_a8 = 2;
    local_b0 = 4;
    uStack_ac = local_70;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    FUN_100766c0(&local_c0,0x34);
    local_9c = 0;
    local_98 = 0x110709;
    local_a4 = *puVar1;
    local_94 = 0;
    local_90 = 0;
    local_a0 = 0;
    local_a8 = 3;
    local_b0 = 8;
    uStack_ac = local_70;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    FUN_100766c0(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = 0;
    local_a8 = 0;
    local_b8 = 0x1d;
    local_b0 = 0xf;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    uStack_ac = uVar10;
    local_a4 = uVar9;
    FUN_100766c0(&local_c0,0x28);
    local_90 = uVar6;
    uStack_8c = 0;
    local_98 = uVar6;
    local_94 = uVar6;
    local_a0 = 0xe4;
    local_9c = uVar6;
    local_a4 = *local_5c;
    local_b0 = 0xf;
    local_b8 = uVar6;
    local_a8 = 0xe4;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    uStack_ac = uVar9;
    FUN_100766c0(&local_c0,0x38);
    local_b8 = 0x1e;
    local_a8 = 0x55;
    local_a0 = 0;
    local_9c = 0;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    local_a4 = uVar9;
    FUN_100766c0(&local_c0,0x28);
    local_b8 = 0x1e;
    local_a0 = 0x55;
    local_9c = 0;
    local_a8 = 0x55;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    local_a4 = uVar9;
    FUN_100766c0(&local_c0,0x28);
    local_a0 = 0xaa;
    local_9c = 0;
    local_b8 = 0x1e;
    local_a8 = 0x55;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    local_a4 = uVar9;
    FUN_100766c0(&local_c0,0x28);
    local_a0 = 0xff;
    local_9c = 0;
    local_b8 = 0x1e;
    local_a8 = 0x55;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    local_a4 = uVar9;
    FUN_100766c0(&local_c0,0x28);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_b0 = uVar6;
    uStack_ac = local_54;
    local_a8 = uVar6;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    FUN_100766c0(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = 0;
    local_90 = 0;
    uStack_8c = 0;
    local_98 = 0;
    local_94 = uVar6;
    local_a4 = *local_5c;
    local_a8 = 0x55;
    local_b0 = 6;
    local_b8 = 0x1e;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    uStack_ac = uVar10;
    FUN_100766c0(&local_c0,0x38);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = 2;
    local_b8 = 0xa7;
    local_b0 = 2;
    uStack_ac = local_70;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_100766c0(&local_c0,0x34);
    local_a4 = uVar9 | 0x80000000;
    local_a0 = 0;
    local_a8 = 0x154;
    local_b0 = 3;
    local_9c = 0;
    local_b8 = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    FUN_100766c0(&local_c0,0x28);
    local_b8 = 0xe;
    local_a0 = 0x55;
    local_9c = 0;
    local_a8 = 0;
    local_b0 = uVar6;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    uStack_ac = uVar10;
    local_a4 = uVar10;
    FUN_100766c0(&local_c0,0x28);
    puVar1 = local_64;
    local_90 = 0;
    local_98 = 0x11070a;
    local_94 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a4 = *local_64;
    local_b0 = uVar6;
    uStack_ac = local_70;
    local_a8 = 2;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    FUN_100766c0(&local_c0,0x34);
    local_a4 = *puVar1;
    local_90 = 0;
    local_98 = 0x11070a;
    local_94 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = uVar6;
    local_b8 = 0xa7;
    local_b0 = 2;
    uStack_ac = local_70;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_100766c0(&local_c0,0x34);
    local_a4 = uVar10 | 0x80000000;
    local_a8 = 0;
    local_a0 = 0x55;
    local_9c = 0;
    local_b0 = uVar6;
    local_b8 = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar9;
    uStack_ac = uVar9;
    FUN_100766c0(&local_c0,0x28);
    FUN_10075570(param_2,uVar10);
    FUN_10075570(param_2,uVar9);
    uVar11 = FUN_100754b0(param_2,1,1);
    local_98 = 0x55;
    local_94 = 0;
    local_a0 = 0;
    local_b8 = 0x32;
    local_a8 = 0;
    local_b0 = uVar6;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    uStack_ac = uVar9;
    local_a4 = uVar10;
    local_9c = uVar10;
    FUN_100766c0(&local_c0,0x30);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x700;
  }
  if ((*local_68 & 0x300) == 0x100) {
LAB_100584d0:
    if ((local_60 & 1) == 0) {
      uVar9 = 0x70;
    }
    else {
      uVar9 = FUN_10054b88(param_2,0,0,0,0,7,0);
      uVar9 = uVar9 & 0xffff;
    }
    FUN_100544f0(param_2,uVar9,7);
    iVar12 = FUN_10075ab0(param_2,param_2 + 0x158,uVar11,0,0,0);
    *(int *)(param_2 + 0x154) = iVar12;
    uVar7 = FUN_10054cc8(param_2,uVar9,0xa4);
    iVar12 = FUN_100755b0(param_2,param_2 + 0x178,*(undefined4 *)(param_2 + 0x48),0x80,uVar7,0,0);
    *(int *)(param_2 + 0x174) = iVar12;
    uVar10 = (*(int *)(param_2 + 0x154) + *(int *)(param_2 + 0x134) + iVar12) * 0x1000000 +
             0x1000000U & 0x7f000000 | 0x2038;
  }
  else {
    if ((*local_68 & 0x300) != 0x200) {
      if ((local_6c & 0xdf0) != 0) {
        if ((local_60 & 1) == 0) {
          uVar9 = 0x70;
        }
        else {
          uVar9 = FUN_10054b88(param_2,0,0,0,0,7,0);
          uVar9 = uVar9 & 0xffff;
        }
        uVar13 = FUN_10054d50(param_2,local_6c,uVar9,0,0,0,7,param_3);
        uVar10 = uVar13 & 0xffff;
        if ((((uVar13 & 0xffff) >> 0xd & 1) != 0) || ((uVar13 & 0xf00) == 0x100)) {
          uVar14 = uVar13 & 0xffff;
          uVar10 = uVar14;
          if (((uVar13 & 0xf0) != 0xf0) && ((uVar13 & 0xf0) != 0x80)) {
            uVar10 = FUN_10054b88(param_2,0,0,0,0,7,0);
            uVar10 = uVar10 & 0xffff;
          }
          FUN_10054fc8(param_2,uVar14,uVar10,0,7,param_3,1);
        }
        uVar8 = FUN_10054b88(param_2,uVar10,0,0,0,7,0);
        local_54 = (uint)uVar8;
        FUN_100544f0(param_2,uVar8,7);
        uVar7 = FUN_10054cc8(param_2,(uint)uVar8,0xa4);
        FUN_100545f8(param_2,0,uVar10,uVar7,1,0);
        uVar7 = FUN_10054cc8(param_2,uVar8,0xa4);
        uVar13 = FUN_100755b0(param_2,param_2 + 0x178,*(undefined4 *)(param_2 + 0x48),0x80,uVar7,0,0
                             );
        piVar2 = (int *)(param_2 + 0x134);
        piVar3 = (int *)(param_2 + 0x154);
        local_68 = (uint *)(param_2 + 0x174);
        *local_68 = uVar13;
        local_5c = piVar2;
        FUN_10076970(param_3,(*piVar3 + *piVar2 + uVar13) * 0x1000000 + 0x1000000 & 0x7f000000,
                     piVar2,piVar3,local_68,0);
        FUN_100544f0(param_2,uVar9,7);
        iVar12 = FUN_10075ab0(param_2,param_2 + 0x158,uVar11,0,0,0);
        *piVar3 = iVar12;
        uVar7 = FUN_10054cc8(param_2,uVar9,0xa4);
        FUN_100545f8(param_2,1,uVar8,uVar7,0,0);
        uVar7 = FUN_10054cc8(param_2,uVar9,0xa4);
        FUN_100545f8(param_2,2,uVar10,uVar7,0,0);
        FUN_10076970(param_3,(*(int *)(param_2 + 0x194) + *local_68 + *piVar3 + *piVar2) * 0x1000000
                             + 0x1000000 & 0x7f000000 | 0x2032,piVar2,piVar3,local_68,
                     (int *)(param_2 + 0x194));
        FUN_10054c88(param_2,uVar8);
        if (uVar10 == local_6c || uVar10 == uVar9) goto LAB_100585bc;
LAB_100581f4:
        FUN_10054c88(param_2,uVar10);
        goto LAB_100585bc;
      }
      goto LAB_100584d0;
    }
    if ((local_6c & 0xdf0) == 0) {
      uVar9 = 0x70;
      FUN_10054fc8(param_2,0,0x70,0,7,param_3,0);
      goto LAB_100585bc;
    }
    if ((local_6c & 0xff0) != 0x100) {
      if ((local_60 & 1) == 0) {
        uVar9 = 0x70;
      }
      else {
        uVar8 = FUN_10054b88(param_2,0,0,0,0,7,0);
        uVar9 = (uint)uVar8;
      }
      uVar13 = FUN_10054d50(param_2,local_6c,uVar9,0,0,0,7,param_3);
      uVar10 = uVar13 & 0xffff;
      if ((((uVar13 & 0xffff) >> 0xd & 1) != 0) || ((uVar13 & 0xf00) == 0x100)) {
        uVar14 = uVar13 & 0xffff;
        uVar10 = uVar14;
        if (((uVar13 & 0xf0) != 0xf0) && ((uVar13 & 0xf0) != 0x80)) {
          uVar10 = FUN_10054b88(param_2,0,0,0,0,7,0);
          uVar10 = uVar10 & 0xffff;
        }
        FUN_10054fc8(param_2,uVar14,uVar10,0,7,param_3,1);
      }
      FUN_100544f0(param_2,uVar9,7);
      piVar2 = (int *)(param_2 + 0x154);
      iVar12 = FUN_10075ab0(param_2,param_2 + 0x158,uVar11 | 0x80000000,0,0,0);
      *piVar2 = iVar12;
      uVar7 = FUN_10054cc8(param_2,uVar9,0xa4);
      FUN_100545f8(param_2,1,uVar10,uVar7,0,0);
      piVar3 = (int *)(param_2 + 0x174);
      FUN_10076970(param_3,(*piVar2 + *piVar3 * 2 + *(int *)(param_2 + 0x134)) * 0x1000000 +
                           0x1000000U & 0x7f000000 | 0x2032,(int *)(param_2 + 0x134),piVar2,piVar3,
                   piVar3);
      if (uVar10 == local_6c || uVar10 == uVar9) goto LAB_100585bc;
      goto LAB_100581f4;
    }
    if ((local_60 & 1) == 0) {
      uVar9 = 0x70;
    }
    else {
      uVar8 = FUN_10054b88(param_2,0,0,0,0,7,0);
      uVar9 = (uint)uVar8;
    }
    FUN_100544f0(param_2,uVar9,7);
    iVar12 = FUN_10075ab0(param_2,param_2 + 0x158,uVar11 | 0x80000000,0,0,0);
    *(int *)(param_2 + 0x154) = iVar12;
    *(undefined8 *)(param_2 + 0x174) = 0x400600000005;
    *(undefined4 *)(param_2 + 0x188) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x184) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x180) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x17c) = 0x3f800000;
    uVar10 = (*(int *)(param_2 + 0x134) + iVar12) * 0x1000000 + 0xb000000U & 0x7f000000 | 0x2000;
  }
  FUN_10076970(param_3,uVar10,param_2 + 0x134,param_2 + 0x154,param_2 + 0x174,0);
LAB_100585bc:
  if (local_58 != 0) {
    FUN_10075570(param_2,uVar11);
  }
  return uVar9;
}

