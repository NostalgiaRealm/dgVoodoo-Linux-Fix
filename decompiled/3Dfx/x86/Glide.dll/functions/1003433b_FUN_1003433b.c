/*
 * FUN_1003433b at 1003433b
 * undefined2 __fastcall FUN_1003433b(int param_1, int * param_2, int * param_3, uint param_4, char param_5)
 * Address ranges: 1003433b-10035528
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2 __fastcall FUN_1003433b(int param_1,int *param_2,int *param_3,uint param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  float10 fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  byte extraout_DL;
  byte bVar11;
  ushort uVar12;
  int extraout_EDX;
  undefined2 uVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 fVar15;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  float10 extraout_ST1_04;
  float10 extraout_ST1_05;
  float10 extraout_ST1_06;
  byte bVar16;
  uint uVar17;
  float local_18;
  uint local_14;
  uint local_10;
  byte local_c;
  
  local_10 = 0;
  bVar2 = false;
  bVar11 = 0;
  cVar4 = *(char *)(param_1 + 0x8c);
  uVar13 = 0;
  if (cVar4 == '\x01') {
    local_10 = FUN_10048800((int)param_2,1,'\x01');
    bVar2 = true;
    FUN_100493b7(param_2,param_3,0x38);
    bVar11 = 0;
LAB_100343e9:
    if (local_10 == 0) goto LAB_10035512;
  }
  else {
    if (cVar4 == '\x02') {
      local_10 = FUN_10048800((int)param_2,1,'\0');
      FUN_1003379a(param_2,param_3);
      bVar11 = 1;
      goto LAB_100343e9;
    }
    if (cVar4 != '\x03') goto LAB_100343e9;
    local_10 = 0x190101;
  }
  if ((*(uint *)(param_1 + 0x8c) & 0x300) == 0x200) {
    cVar4 = FUN_1002e3fb();
    bVar11 = extraout_DL & ~-(cVar4 != '\0');
  }
  if (bVar11 != 0) {
    uVar5 = FUN_10048800((int)param_2,4,'\x01');
    uVar6 = FUN_10048800((int)param_2,2,'\x01');
    bVar2 = true;
    FUN_100493b7(param_2,param_3,0x34);
    FUN_100493b7(param_2,param_3,0x33);
    FUN_100493b7(param_2,param_3,0x1c);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0x1d);
    FUN_100493b7(param_2,param_3,1);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0x1e);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0);
    FUN_100493b7(param_2,param_3,0xe);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0xa7);
    FUN_100493b7(param_2,param_3,0);
    FUN_1004889e((int)param_2,uVar6);
    FUN_1004889e((int)param_2,uVar5);
    local_10 = FUN_10048800((int)param_2,1,'\x01');
    FUN_100493b7(param_2,param_3,0x32);
    param_2[3] = param_2[3] | 0x700;
  }
  if ((*(uint *)(param_1 + 0x8c) & 0x300) == 0x100) {
LAB_1003544f:
    if (param_5 == '\0') {
      local_14 = 0x70;
    }
    else {
      local_14 = FUN_10030b92((int)param_2,0,0,0,0,7,'\0');
      local_14 = local_14 & 0xffff;
    }
    FUN_10030725((int)param_2,(ushort)local_14,7);
    iVar8 = FUN_10048bc8(param_2,(uint *)(param_2 + 0x56),local_10,0,0,0);
    param_2[0x55] = iVar8;
    bVar16 = 0;
    uVar5 = 0;
    bVar11 = FUN_10030c6d((int)param_2,local_14,0xa4);
    iVar8 = FUN_100488ca(param_2,(uint *)(param_2 + 0x5e),param_2[0x12],0x80,bVar11,uVar5,bVar16);
    param_2[0x5d] = iVar8;
    uVar5 = (param_2[0x55] + param_2[0x4d] + iVar8) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
LAB_100354ff:
    FUN_100494b7(param_3,uVar5,param_2 + 0x4d,param_2 + 0x55,param_2 + 0x5d,(int *)0x0);
  }
  else {
    cVar4 = FUN_1002e3fb();
    if (extraout_EDX == 0x200) {
      if (cVar4 != '\0') {
        local_14 = 0x70;
        FUN_10030ef8(param_2,0,0x70,0,7,param_3,'\0');
        goto LAB_1003550f;
      }
      if (((ushort)param_4 & 0xff0) == 0x100) {
        if (param_5 == '\0') {
          local_14 = 0x70;
        }
        else {
          local_14 = FUN_10030b92((int)param_2,0,0,0,0,7,'\0');
          local_14 = local_14 & 0xffff;
        }
        FUN_10030725((int)param_2,(ushort)local_14,7);
        iVar8 = FUN_10048bc8(param_2,(uint *)(param_2 + 0x56),local_10 | 0x80000000,0,0,0);
        param_2[0x55] = iVar8;
        FUN_10030b0e(param_2 + 0x5d,-0x1c,(int)(float)extraout_ST0_00);
        uVar5 = (param_2[0x55] + param_2[0x5d] * 2 + param_2[0x4d]) * 0x1000000 + 0x1000000U &
                0x7f000000 | 0x2000;
        goto LAB_100354ff;
      }
      if (param_5 == '\0') {
        local_14 = 0x70;
      }
      else {
        local_14 = FUN_10030b92((int)param_2,0,0,0,0,7,'\0');
        local_14 = local_14 & 0xffff;
      }
      uVar6 = FUN_10030cc3(param_2,param_4,local_14,0,0,0,7,param_3);
      uVar5 = uVar6 & 0xffff;
      uVar12 = (ushort)uVar6;
      if (((uVar6 & 0x2000) != 0) || ((uVar12 & 0xf00) == 0x100)) {
        if (((uVar12 & 0xf0) != 0xf0) && ((uVar12 & 0xf0) != 0x80)) {
          uVar5 = FUN_10030b92((int)param_2,0,0,0,0,7,'\0');
          uVar5 = uVar5 & 0xffff;
        }
        FUN_10030ef8(param_2,uVar12,uVar5,0,7,param_3,'\x01');
      }
      FUN_10030725((int)param_2,(ushort)local_14,7);
      iVar8 = FUN_10048bc8(param_2,(uint *)(param_2 + 0x56),local_10 | 0x80000000,0,0,0);
      param_2[0x55] = iVar8;
      bVar1 = false;
      bVar11 = FUN_10030c6d((int)param_2,local_14,0xa4);
      piVar10 = param_2 + 0x5d;
      uVar12 = (ushort)uVar5;
      if (((uVar12 & 0xff0) != 0x100) &&
         (((uVar6 = uVar5 & 0xf00, uVar6 == 0x100 || (uVar6 == 0x200)) || (uVar6 == 0x500)))) {
        bVar1 = true;
      }
      uVar6 = uVar5 & 0xf;
      if ((uVar5 & 0x1000) != 0) {
        bVar11 = 0xff;
      }
      uVar7 = uVar5 & 0xf0;
      if (uVar7 < 0x41) {
        if (uVar7 == 0x40) {
          *piVar10 = 2;
          uVar6 = FUN_1004967f(1,bVar11,1,4,0,0,0);
          param_2[0x5f] = 2;
          goto LAB_100353cc;
        }
        if (uVar7 != 0) {
          if (uVar7 == 0x10) {
            *piVar10 = 2;
            uVar7 = FUN_1004967f(0,bVar11,1,4,0,0,0);
            param_2[0x5e] = uVar7;
            param_2[0x5f] = (uint)*(byte *)(param_2 + uVar6 + 0x21);
          }
          else if ((uVar7 == 0x20) || (uVar7 == 0x30)) {
            uVar6 = *(uint *)((int)param_2 +
                             uVar6 * 4 + ((((byte)uVar5 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
            if (uVar6 != 0) {
              *piVar10 = 2;
              iVar8 = FUN_10048e1e(uVar6,0,1,4,0,0);
              param_2[0x5e] = iVar8;
              uVar6 = uVar6 & 0xff;
              goto LAB_1003525b;
            }
            goto LAB_10035292;
          }
          goto LAB_100353d2;
        }
LAB_10035292:
        if ((uVar12 & 0xf00) == 0x100) {
          local_18 = 1.0;
        }
        else if ((uVar12 & 0xf00) == 0x300) {
          local_18 = -0.5;
        }
        else {
          local_18 = 0.0;
        }
        if ((uVar5 & 0x2000) != 0) {
          local_18 = local_18 * 255.0;
        }
        if (bVar1) {
          local_18 = -local_18;
        }
        FUN_10030b0e(piVar10,bVar11,(int)local_18);
      }
      else {
        if (uVar7 != 0x50) {
          if (uVar7 == 0x80) {
            *piVar10 = 2;
            iVar8 = FUN_10048e1e(param_2[uVar6 + 0x24],bVar11,1,4,0,0);
            param_2[0x5e] = iVar8;
            uVar6 = (uint)*(byte *)(param_2 + uVar6 + 0x24);
          }
          else {
            if (uVar7 != 0xf0) goto LAB_100353d2;
            *piVar10 = 2;
            iVar8 = FUN_10048e1e(param_2[0x28],bVar11,1,4,0,0);
            param_2[0x5e] = iVar8;
            uVar6 = (uint)*(byte *)(param_2 + 0x28);
          }
LAB_1003525b:
          param_2[0x5f] = uVar6;
          goto LAB_100353d2;
        }
        param_2[2] = param_2[2] | 1;
        param_2[0x5f] = 0;
        if (*param_2 == 0x51) {
          *piVar10 = 4;
          uVar6 = FUN_1004967f(8,bVar11,3,4,0,0,0);
          param_2[0x60] = 0;
          param_2[0x61] = 5;
        }
        else {
          *piVar10 = 3;
          uVar6 = FUN_1004967f(8,bVar11,2,4,0,0,0);
          param_2[0x60] = 5;
        }
LAB_100353cc:
        param_2[0x5e] = uVar6;
LAB_100353d2:
        if (bVar1) {
          for (iVar8 = *piVar10; iVar8 != 0; iVar8 = iVar8 + -1) {
            param_2[iVar8 + 0x5e] = piVar10[iVar8];
          }
          param_2[0x5e] = param_2[0x5e] | 0x80000000;
          *piVar10 = *piVar10 + 1;
          param_2[0x5f] = 0x41;
        }
      }
      FUN_100494b7(param_3,(param_2[0x55] + *piVar10 * 2 + param_2[0x4d]) * 0x1000000 + 0x1000000U &
                           0x7f000000 | 0x2032,param_2 + 0x4d,param_2 + 0x55,piVar10,piVar10);
      if ((uVar12 == (ushort)param_4) || (uVar12 == (ushort)local_14)) goto LAB_1003550f;
    }
    else {
      if (cVar4 != '\0') goto LAB_1003544f;
      if (param_5 == '\0') {
        local_14 = 0x70;
      }
      else {
        local_14 = FUN_10030b92((int)param_2,0,0,0,0,7,'\0');
        local_14 = local_14 & 0xffff;
      }
      uVar6 = FUN_10030cc3(param_2,param_4,local_14,0,0,0,7,param_3);
      uVar5 = uVar6 & 0xffff;
      uVar12 = (ushort)uVar6;
      if (((uVar6 & 0x2000) != 0) || ((uVar12 & 0xf00) == 0x100)) {
        if (((uVar12 & 0xf0) != 0xf0) && ((uVar12 & 0xf0) != 0x80)) {
          uVar5 = FUN_10030b92((int)param_2,0,0,0,0,7,'\0');
          uVar5 = uVar5 & 0xffff;
        }
        FUN_10030ef8(param_2,uVar12,uVar5,0,7,param_3,'\x01');
      }
      uVar6 = FUN_10030b92((int)param_2,uVar5,0,0,0,7,'\0');
      uVar7 = uVar6 & 0xffff;
      uVar12 = (ushort)uVar6;
      FUN_10030725((int)param_2,uVar12,7);
      cVar4 = '\0';
      bVar16 = 1;
      bVar11 = FUN_10030c6d((int)param_2,uVar7,0xa4);
      FUN_100307d5(param_2,0,uVar5,bVar11,bVar16,cVar4);
      bVar16 = 0;
      uVar17 = 0;
      bVar11 = FUN_10030c6d((int)param_2,uVar7,0xa4);
      iVar8 = FUN_100488ca(param_2,(uint *)(param_2 + 0x5e),param_2[0x12],0x80,bVar11,uVar17,bVar16)
      ;
      param_2[0x5d] = iVar8;
      FUN_100494b7(param_3,(param_2[0x55] + param_2[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                           0x7f000000,param_2 + 0x4d,param_2 + 0x55,param_2 + 0x5d,(int *)0x0);
      FUN_10030725((int)param_2,(ushort)local_14,7);
      iVar8 = FUN_10048bc8(param_2,(uint *)(param_2 + 0x56),local_10,0,0,0);
      param_2[0x55] = iVar8;
      bVar1 = false;
      bVar11 = FUN_10030c6d((int)param_2,local_14,0xa4);
      if (((uVar12 & 0xff0) != 0x100) &&
         (((uVar17 = uVar6 & 0xf00, uVar17 == 0x100 || (uVar17 == 0x200)) || (uVar17 == 0x500)))) {
        bVar1 = true;
      }
      uVar17 = uVar6 & 0xf;
      if ((uVar6 & 0x1000) != 0) {
        bVar11 = 0xff;
      }
      fVar14 = (float10)-0.5;
      uVar9 = uVar6 & 0xf0;
      fVar15 = (float10)0;
      if (uVar9 < 0x41) {
        if (uVar9 == 0x40) {
          param_2[0x5d] = 2;
          uVar6 = FUN_1004967f(1,bVar11,1,4,0,0,0);
          param_2[0x5e] = uVar6;
          param_2[0x5f] = 2;
          fVar15 = extraout_ST1_01;
          goto LAB_10034c81;
        }
        if (uVar9 != 0) {
          if (uVar9 == 0x10) {
            param_2[0x5d] = 2;
            uVar6 = FUN_1004967f(0,bVar11,1,4,0,0,0);
            param_2[0x5e] = uVar6;
            uVar17 = (uint)*(byte *)(param_2 + uVar17 + 0x21);
            fVar15 = extraout_ST1_00;
          }
          else {
            if ((uVar9 != 0x20) && (uVar9 != 0x30)) goto LAB_10034c81;
            local_c = (byte)uVar7;
            uVar17 = *(uint *)((int)param_2 +
                              uVar17 * 4 + (((local_c & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
            if (uVar17 == 0) goto LAB_10034aea;
            param_2[0x5d] = 2;
            iVar8 = FUN_10048e1e(uVar17,0,1,4,0,0);
            param_2[0x5e] = iVar8;
            uVar17 = uVar17 & 0xff;
            fVar15 = extraout_ST1;
          }
          goto LAB_10034aaf;
        }
LAB_10034aea:
        if ((uVar12 & 0xf00) == 0x100) {
          local_18 = 1.0;
        }
        else {
          fVar3 = fVar15;
          if ((uVar12 & 0xf00) == 0x300) {
            fVar3 = fVar14;
          }
          local_18 = (float)fVar3;
        }
        if ((uVar6 & 0x2000) != 0) {
          local_18 = local_18 * 255.0;
        }
        if (bVar1) {
          local_18 = -local_18;
        }
        FUN_10030b0e(param_2 + 0x5d,bVar11,(int)local_18);
      }
      else {
        if (uVar9 == 0x50) {
          param_2[2] = param_2[2] | 1;
          param_2[0x5f] = 0;
          if (*param_2 == 0x51) {
            param_2[0x5d] = 4;
            uVar6 = FUN_1004967f(8,bVar11,3,4,0,0,0);
            param_2[0x5e] = uVar6;
            param_2[0x60] = 0;
            param_2[0x61] = 5;
            fVar15 = extraout_ST1_04;
          }
          else {
            param_2[0x5d] = 3;
            uVar6 = FUN_1004967f(8,bVar11,2,4,0,0,0);
            param_2[0x5e] = uVar6;
            param_2[0x60] = 5;
            fVar15 = extraout_ST1_05;
          }
        }
        else {
          if (uVar9 == 0x80) {
            param_2[0x5d] = 2;
            iVar8 = FUN_10048e1e(param_2[uVar17 + 0x24],bVar11,1,4,0,0);
            param_2[0x5e] = iVar8;
            uVar17 = (uint)*(byte *)(param_2 + uVar17 + 0x24);
            fVar15 = extraout_ST1_03;
          }
          else {
            if (uVar9 != 0xf0) goto LAB_10034c81;
            param_2[0x5d] = 2;
            iVar8 = FUN_10048e1e(param_2[0x28],bVar11,1,4,0,0);
            param_2[0x5e] = iVar8;
            uVar17 = (uint)*(byte *)(param_2 + 0x28);
            fVar15 = extraout_ST1_02;
          }
LAB_10034aaf:
          param_2[0x5f] = uVar17;
        }
LAB_10034c81:
        piVar10 = param_2 + 0x5d;
        if (bVar1) {
          for (iVar8 = *piVar10; iVar8 != 0; iVar8 = iVar8 + -1) {
            param_2[iVar8 + 0x5e] = piVar10[iVar8];
          }
          param_2[0x5e] = param_2[0x5e] | 0x80000000;
          *piVar10 = *piVar10 + 1;
          param_2[0x5f] = 0x41;
        }
      }
      bVar1 = false;
      bVar11 = FUN_10030c6d((int)param_2,local_14,0xa4);
      piVar10 = param_2 + 0x65;
      uVar12 = (ushort)uVar5;
      if (((uVar12 & 0xff0) != 0x100) &&
         (((uVar6 = uVar5 & 0xf00, uVar6 == 0x100 || (uVar6 == 0x200)) || (uVar6 == 0x500)))) {
        bVar1 = true;
      }
      uVar6 = uVar5 & 0xf;
      if ((uVar5 & 0x1000) != 0) {
        bVar11 = 0xff;
      }
      uVar17 = uVar5 & 0xf0;
      if (uVar17 < 0x41) {
        if (uVar17 == 0x40) {
          *piVar10 = 2;
          uVar6 = FUN_1004967f(1,bVar11,1,4,0,0,0);
          param_2[0x66] = uVar6;
          param_2[0x67] = 2;
          goto LAB_10034f45;
        }
        if (uVar17 != 0) {
          if (uVar17 == 0x10) {
            *piVar10 = 2;
            uVar17 = FUN_1004967f(0,bVar11,1,4,0,0,0);
            param_2[0x66] = uVar17;
            uVar6 = (uint)*(byte *)(param_2 + uVar6 + 0x21);
          }
          else {
            if ((uVar17 != 0x20) && (uVar17 != 0x30)) goto LAB_10034f45;
            uVar6 = *(uint *)((int)param_2 +
                             uVar6 * 4 + ((((byte)uVar5 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
            if (uVar6 == 0) goto LAB_10034dd3;
            *piVar10 = 2;
            iVar8 = FUN_10048e1e(uVar6,0,1,4,0,0);
            param_2[0x66] = iVar8;
            uVar6 = uVar6 & 0xff;
          }
          goto LAB_10034d98;
        }
LAB_10034dd3:
        fVar3 = extraout_ST0;
        if (((uVar12 & 0xf00) == 0x100) || (fVar3 = fVar14, (uVar12 & 0xf00) == 0x300)) {
          fVar15 = fVar3;
        }
        local_18 = (float)fVar15;
        if ((uVar5 & 0x2000) != 0) {
          local_18 = (float)(extraout_ST1_06 * (float10)local_18);
        }
        if (bVar1) {
          local_18 = -local_18;
        }
        FUN_10030b0e(piVar10,bVar11,(int)local_18);
      }
      else {
        if (uVar17 == 0x50) {
          param_2[2] = param_2[2] | 1;
          param_2[0x67] = 0;
          if (*param_2 == 0x51) {
            *piVar10 = 4;
            uVar6 = FUN_1004967f(8,bVar11,3,4,0,0,0);
            param_2[0x66] = uVar6;
            param_2[0x68] = 0;
            param_2[0x69] = 5;
          }
          else {
            *piVar10 = 3;
            uVar6 = FUN_1004967f(8,bVar11,2,4,0,0,0);
            param_2[0x66] = uVar6;
            param_2[0x68] = 5;
          }
        }
        else {
          if (uVar17 == 0x80) {
            *piVar10 = 2;
            iVar8 = FUN_10048e1e(param_2[uVar6 + 0x24],bVar11,1,4,0,0);
            param_2[0x66] = iVar8;
            uVar6 = (uint)*(byte *)(param_2 + uVar6 + 0x24);
          }
          else {
            if (uVar17 != 0xf0) goto LAB_10034f45;
            *piVar10 = 2;
            iVar8 = FUN_10048e1e(param_2[0x28],bVar11,1,4,0,0);
            param_2[0x66] = iVar8;
            uVar6 = (uint)*(byte *)(param_2 + 0x28);
          }
LAB_10034d98:
          param_2[0x67] = uVar6;
        }
LAB_10034f45:
        if (bVar1) {
          for (iVar8 = *piVar10; iVar8 != 0; iVar8 = iVar8 + -1) {
            param_2[iVar8 + 0x66] = piVar10[iVar8];
          }
          param_2[0x66] = param_2[0x66] | 0x80000000;
          *piVar10 = *piVar10 + 1;
          param_2[0x67] = 0x41;
        }
      }
      FUN_100494b7(param_3,(*piVar10 + param_2[0x5d] + param_2[0x55] + param_2[0x4d]) * 0x1000000 +
                           0x1000000U & 0x7f000000 | 0x2032,param_2 + 0x4d,param_2 + 0x55,
                   param_2 + 0x5d,piVar10);
      FUN_10030c42((int)param_2,uVar7);
      if ((uVar12 == (ushort)param_4) || (uVar12 == (ushort)local_14)) goto LAB_1003550f;
    }
    FUN_10030c42((int)param_2,uVar5);
  }
LAB_1003550f:
  uVar13 = (undefined2)local_14;
LAB_10035512:
  if (bVar2) {
    FUN_1004889e((int)param_2,local_10);
  }
  return uVar13;
}

