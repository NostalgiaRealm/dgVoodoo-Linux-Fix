/*
 * FUN_10048cb0 at 10048cb0
 * undefined FUN_10048cb0(void)
 * Address ranges: 10048cb0-100499f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10048cb0(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 local_b0;
  int *piStack_ac;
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
  undefined4 *local_58;
  int local_54;
  uint local_50;
  
  local_68 = (uint *)(param_1 + 0x8c);
  local_60 = param_5 & 0xff;
  cVar5 = *(char *)local_68;
  local_6c = param_4 & 0xffff;
  if (cVar5 == '\x01') {
    uVar12 = FUN_10079ff0(param_2,1,0);
    uVar4 = 0x150101;
LAB_10048d48:
    FUN_10047d98(param_2,param_3,uVar4);
    bVar6 = true;
    if (uVar12 == 0) {
      return 0;
    }
  }
  else {
    if (cVar5 == '\x02') {
      uVar12 = FUN_10079ff0(param_2,1,0);
      uVar4 = 0x110101;
      goto LAB_10048d48;
    }
    if (cVar5 != '\x03') {
      return 0;
    }
    bVar6 = false;
    uVar12 = 0x190101;
  }
  local_54 = 0;
  if (((*local_68 & 0x300) == 0x200) && ((local_6c & 0xdf0) == 0)) {
    bVar6 = false;
  }
  if (bVar6) {
    uVar10 = FUN_10079ff0(param_2,4,1);
    local_50 = uVar10;
    uVar11 = FUN_10079ff0(param_2,2,1);
    puVar1 = (undefined4 *)(param_2 + 0x50);
    local_a4 = *puVar1;
    local_98 = 0;
    local_54 = 1;
    local_9c = 0x3f800000;
    local_a8 = 0;
    local_b8 = 0x34;
    local_a0 = 0;
    local_b0 = 1;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar12;
    local_64 = puVar1;
    FUN_1007b200(&local_c0,0x2c);
    local_a4 = *puVar1;
    local_98 = 0;
    local_a0 = 0;
    local_b0 = 1;
    local_a8 = 0;
    local_b8 = 0x33;
    local_9c = 0x47800000;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    FUN_1007b200(&local_c0,0x2c);
    local_b8 = 0x1c;
    local_b0 = 2;
    local_a8 = 0;
    local_a4 = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    FUN_1007b200(&local_c0,0x20);
    local_a0 = 0;
    local_9c = 0xffffffff;
    local_a4 = *puVar1;
    local_98 = 0;
    local_b0 = 2;
    local_a8 = 0x55;
    local_b8 = 0x1e;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    FUN_1007b200(&local_c0,0x2c);
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_98 = 0x110708;
    local_94 = 0;
    local_a4 = *puVar1;
    piStack_ac = (int *)(uVar11 | 0x10000000);
    local_b0 = 2;
    local_a8 = 1;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    local_5c = piStack_ac;
    FUN_1007b200(&local_c0,0x34);
    local_90 = 4;
    uStack_8c = 0;
    local_58 = (undefined4 *)(param_2 + 0x54);
    local_98 = 2;
    local_94 = 3;
    local_a4 = *local_58;
    local_a0 = 0xe4;
    local_9c = 1;
    local_a8 = 0x55;
    local_b8 = 0x1e;
    local_b0 = 0xf;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    piStack_ac = (int *)uVar11;
    FUN_1007b200(&local_c0,0x38);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    piStack_ac = (int *)(uVar10 | 0x10000000);
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = 0;
    local_b8 = 0xa7;
    local_b0 = 1;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    local_70 = (uint)piStack_ac;
    FUN_1007b200(&local_c0,0x34);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = 1;
    local_b8 = 0xa7;
    local_b0 = 2;
    piStack_ac = (int *)local_70;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_1007b200(&local_c0,0x34);
    puVar1 = local_64;
    local_90 = 0;
    local_98 = 0x110709;
    local_94 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a4 = *local_64;
    local_a8 = 2;
    local_b0 = 4;
    piStack_ac = (int *)local_70;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_1007b200(&local_c0,0x34);
    local_9c = 0;
    local_98 = 0x110709;
    local_a4 = *puVar1;
    local_94 = 0;
    local_90 = 0;
    local_a0 = 0;
    local_a8 = 3;
    local_b0 = 8;
    piStack_ac = (int *)local_70;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_1007b200(&local_c0,0x34);
    local_a0 = 0xe4;
    local_9c = 0;
    local_a8 = 0;
    local_b8 = 0x1d;
    local_b0 = 0xf;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    piStack_ac = (int *)uVar11;
    local_a4 = uVar10;
    FUN_1007b200(&local_c0,0x28);
    local_90 = 1;
    uStack_8c = 0;
    local_98 = 1;
    local_94 = 1;
    local_a0 = 0xe4;
    local_9c = 1;
    local_a4 = *local_58;
    local_b0 = 0xf;
    local_b8 = 1;
    local_a8 = 0xe4;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    piStack_ac = (int *)uVar10;
    FUN_1007b200(&local_c0,0x38);
    local_b8 = 0x1e;
    local_a8 = 0x55;
    local_a0 = 0;
    local_9c = 0;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    local_a4 = uVar10;
    FUN_1007b200(&local_c0,0x28);
    local_b8 = 0x1e;
    local_a0 = 0x55;
    local_9c = 0;
    local_a8 = 0x55;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    local_a4 = uVar10;
    FUN_1007b200(&local_c0,0x28);
    local_a0 = 0xaa;
    local_9c = 0;
    local_b8 = 0x1e;
    local_a8 = 0x55;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    local_a4 = uVar10;
    FUN_1007b200(&local_c0,0x28);
    local_a0 = 0xff;
    local_9c = 0;
    local_b8 = 0x1e;
    local_a8 = 0x55;
    local_b0 = 2;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    local_a4 = uVar10;
    FUN_1007b200(&local_c0,0x28);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_b0 = 1;
    piStack_ac = local_5c;
    local_a8 = 1;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_1007b200(&local_c0,0x34);
    local_90 = 0;
    uStack_8c = 0;
    local_98 = 0;
    local_94 = 1;
    local_a0 = 0xe4;
    local_9c = 0;
    local_a4 = *local_58;
    local_a8 = 0x55;
    local_b0 = 6;
    local_b8 = 0x1e;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    piStack_ac = (int *)uVar11;
    FUN_1007b200(&local_c0,0x38);
    local_98 = 0x110709;
    local_94 = 0;
    local_a4 = *puVar1;
    local_90 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = 2;
    local_b8 = 0xa7;
    local_b0 = 2;
    piStack_ac = (int *)local_70;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    FUN_1007b200(&local_c0,0x34);
    local_a4 = uVar10 | 0x80000000;
    local_a0 = 0;
    local_a8 = 0x154;
    local_b0 = 3;
    local_9c = 0;
    local_b8 = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    FUN_1007b200(&local_c0,0x28);
    local_b8 = 0xe;
    local_a0 = 0x55;
    local_9c = 0;
    local_a8 = 0;
    local_b0 = 1;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    piStack_ac = (int *)uVar11;
    local_a4 = uVar11;
    FUN_1007b200(&local_c0,0x28);
    puVar1 = local_64;
    local_90 = 0;
    local_98 = 0x11070a;
    local_94 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a4 = *local_64;
    local_b0 = 1;
    piStack_ac = (int *)local_70;
    local_a8 = 2;
    local_b8 = 0xa7;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    FUN_1007b200(&local_c0,0x34);
    local_a4 = *puVar1;
    local_90 = 0;
    local_98 = 0x11070a;
    local_94 = 0;
    local_a0 = 0;
    local_9c = 0;
    local_a8 = 1;
    local_b8 = 0xa7;
    local_b0 = 2;
    piStack_ac = (int *)local_70;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar11;
    FUN_1007b200(&local_c0,0x34);
    local_a4 = uVar11 | 0x80000000;
    local_a0 = 0x55;
    local_9c = 0;
    local_a8 = 0;
    local_b0 = 1;
    local_b8 = 0;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar10;
    piStack_ac = (int *)uVar10;
    FUN_1007b200(&local_c0,0x28);
    FUN_1007a0b0(param_2,uVar11);
    FUN_1007a0b0(param_2,uVar10);
    uVar12 = FUN_10079ff0(param_2,1,1);
    local_98 = 0x55;
    local_94 = 0;
    local_a0 = 0;
    local_b8 = 0x32;
    local_a8 = 0;
    local_b0 = 1;
    local_c0 = param_2;
    uStack_bc = param_3;
    uStack_b4 = uVar12;
    piStack_ac = (int *)uVar10;
    local_a4 = uVar11;
    local_9c = uVar11;
    FUN_1007b200(&local_c0,0x30);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x700;
  }
  if ((*local_68 & 0x300) == 0x100) {
LAB_100498cc:
    if ((local_60 & 1) == 0) {
      uVar10 = 0x70;
    }
    else {
      uVar10 = FUN_10045b00(param_2,0,0,0,0,7,0);
      uVar10 = uVar10 & 0xffff;
    }
    FUN_100453f0(param_2,uVar10,7);
    iVar13 = FUN_1007a5f0(param_2,param_2 + 0x158,uVar12,0,0,0);
    *(int *)(param_2 + 0x154) = iVar13;
    uVar7 = FUN_10045c40(param_2,uVar10,0xa4);
    iVar13 = FUN_1007a0f0(param_2,param_2 + 0x178,*(undefined4 *)(param_2 + 0x48),0x80,uVar7,0,0);
    *(int *)(param_2 + 0x174) = iVar13;
    uVar11 = (*(int *)(param_2 + 0x154) + *(int *)(param_2 + 0x134) + iVar13) * 0x1000000 +
             0x1000000U & 0x7f000000 | 0x2038;
  }
  else {
    if ((*local_68 & 0x300) != 0x200) {
      if ((local_6c & 0xdf0) != 0) {
        if ((local_60 & 1) == 0) {
          uVar10 = 0x70;
        }
        else {
          uVar10 = FUN_10045b00(param_2,0,0,0,0,7,0);
          uVar10 = uVar10 & 0xffff;
        }
        uVar14 = FUN_10045cc8(param_2,local_6c,uVar10,0,0,0,7,param_3);
        uVar11 = uVar14 & 0xffff;
        if ((((uVar14 & 0xffff) >> 0xd & 1) != 0) || ((uVar14 & 0xf00) == 0x100)) {
          uVar15 = uVar14 & 0xffff;
          uVar11 = uVar15;
          if (((uVar14 & 0xf0) != 0xf0) && ((uVar14 & 0xf0) != 0x80)) {
            uVar11 = FUN_10045b00(param_2,0,0,0,0,7,0);
            uVar11 = uVar11 & 0xffff;
          }
          FUN_10045f40(param_2,uVar15,uVar11,0,7,param_3,1);
        }
        uVar9 = FUN_10045b00(param_2,uVar11,0,0,0,7,0);
        FUN_100453f0(param_2,uVar9,7);
        uVar7 = FUN_10045c40(param_2,uVar9,0xa4);
        FUN_10045570(param_2,0,uVar11,uVar7,1,0);
        uVar7 = FUN_10045c40(param_2,uVar9,0xa4);
        uVar14 = FUN_1007a0f0(param_2,param_2 + 0x178,*(undefined4 *)(param_2 + 0x48),0x80,uVar7,0,0
                             );
        piVar2 = (int *)(param_2 + 0x134);
        piVar3 = (int *)(param_2 + 0x154);
        local_68 = (uint *)(param_2 + 0x174);
        *local_68 = uVar14;
        local_5c = piVar2;
        FUN_1007b4b0(param_3,(*piVar3 + *piVar2 + uVar14) * 0x1000000 + 0x1000000 & 0x7f000000,
                     piVar2,piVar3,local_68,0);
        FUN_100453f0(param_2,uVar10,7);
        iVar13 = FUN_1007a5f0(param_2,param_2 + 0x158,uVar12,0,0,0);
        *piVar3 = iVar13;
        uVar7 = FUN_10045c40(param_2,uVar10,0xa4);
        FUN_10045570(param_2,1,uVar9,uVar7,0,0);
        uVar7 = FUN_10045c40(param_2,uVar10,0xa4);
        FUN_10045570(param_2,2,uVar11,uVar7,0,0);
        FUN_1007b4b0(param_3,(*(int *)(param_2 + 0x194) + *local_68 + *piVar3 + *piVar2) * 0x1000000
                             + 0x1000000 & 0x7f000000 | 0x2032,piVar2,piVar3,local_68,
                     (int *)(param_2 + 0x194));
        FUN_10045c00(param_2,uVar9);
        if (uVar11 == local_6c || uVar11 == uVar10) goto LAB_100499b8;
LAB_100495f8:
        FUN_10045c00(param_2,uVar11);
        goto LAB_100499b8;
      }
      goto LAB_100498cc;
    }
    if ((local_6c & 0xdf0) == 0) {
      uVar10 = 0x70;
      FUN_10045f40(param_2,0,0x70,0,7,param_3,0);
      goto LAB_100499b8;
    }
    if ((local_6c & 0xff0) != 0x100) {
      if ((local_60 & 1) == 0) {
        uVar10 = 0x70;
      }
      else {
        uVar8 = FUN_10045b00(param_2,0,0,0,0,7,0);
        uVar10 = (uint)uVar8;
      }
      uVar14 = FUN_10045cc8(param_2,local_6c,uVar10,0,0,0,7,param_3);
      uVar11 = uVar14 & 0xffff;
      if ((((uVar14 & 0xffff) >> 0xd & 1) != 0) || ((uVar14 & 0xf00) == 0x100)) {
        uVar15 = uVar14 & 0xffff;
        uVar11 = uVar15;
        if (((uVar14 & 0xf0) != 0xf0) && ((uVar14 & 0xf0) != 0x80)) {
          uVar11 = FUN_10045b00(param_2,0,0,0,0,7,0);
          uVar11 = uVar11 & 0xffff;
        }
        FUN_10045f40(param_2,uVar15,uVar11,0,7,param_3,1);
      }
      FUN_100453f0(param_2,uVar10,7);
      piVar2 = (int *)(param_2 + 0x154);
      iVar13 = FUN_1007a5f0(param_2,param_2 + 0x158,uVar12 | 0x80000000,0,0,0);
      *piVar2 = iVar13;
      uVar7 = FUN_10045c40(param_2,uVar10,0xa4);
      FUN_10045570(param_2,1,uVar11,uVar7,0,0);
      piVar3 = (int *)(param_2 + 0x174);
      FUN_1007b4b0(param_3,(*piVar2 + *piVar3 * 2 + *(int *)(param_2 + 0x134)) * 0x1000000 +
                           0x1000000U & 0x7f000000 | 0x2032,(int *)(param_2 + 0x134),piVar2,piVar3,
                   piVar3);
      if (uVar11 == local_6c || uVar11 == uVar10) goto LAB_100499b8;
      goto LAB_100495f8;
    }
    if ((local_60 & 1) == 0) {
      uVar10 = 0x70;
    }
    else {
      uVar8 = FUN_10045b00(param_2,0,0,0,0,7,0);
      uVar10 = (uint)uVar8;
    }
    FUN_100453f0(param_2,uVar10,7);
    iVar13 = FUN_1007a5f0(param_2,param_2 + 0x158,uVar12 | 0x80000000,0,0,0);
    *(int *)(param_2 + 0x154) = iVar13;
    *(undefined8 *)(param_2 + 0x174) = 0x400600000005;
    *(undefined4 *)(param_2 + 0x188) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x184) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x180) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x17c) = 0x3f800000;
    uVar11 = (*(int *)(param_2 + 0x134) + iVar13) * 0x1000000 + 0xb000000U & 0x7f000000 | 0x2000;
  }
  FUN_1007b4b0(param_3,uVar11,param_2 + 0x134,param_2 + 0x154,param_2 + 0x174,0);
LAB_100499b8:
  if (local_54 != 0) {
    FUN_1007a0b0(param_2,uVar12);
  }
  return uVar10;
}

