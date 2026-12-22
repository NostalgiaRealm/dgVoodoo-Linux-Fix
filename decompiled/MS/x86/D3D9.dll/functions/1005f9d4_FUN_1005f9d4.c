/*
 * FUN_1005f9d4 at 1005f9d4
 * uint * __thiscall FUN_1005f9d4(void * this, uint * param_1, int * param_2, uint * param_3, int param_4, undefined4 param_5, uint param_6)
 * Address ranges: 1005f9d4-100612c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall
FUN_1005f9d4(void *this,uint *param_1,int *param_2,uint *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar10;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  uint *extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint **ppuVar11;
  uint *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulonglong uVar16;
  uint *puVar17;
  uint local_e0 [10];
  void *local_b8;
  uint *local_b4;
  int *local_b0;
  void *local_ac;
  uint *local_a8;
  int *local_a4;
  uint local_a0;
  undefined1 local_9c;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  undefined1 local_7c;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint *local_60;
  uint *local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_3c;
  uint local_38;
  uint *local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint local_20;
  uint *local_1c;
  uint local_18;
  undefined1 local_11;
  
  local_18 = (uint)(ushort)*param_3;
  puVar7 = param_3 + 1;
  local_a8 = param_1;
  local_a4 = param_2;
  local_b4 = param_1;
  local_b0 = param_2;
  local_b8 = this;
  local_ac = this;
  local_24 = this;
  if (local_18 < 0x48) {
    if (local_18 == 0x47) goto switchD_100606d0_caseD_49;
    if (0x12 < local_18) {
      if (local_18 == 0x40) {
        local_24 = (uint *)(*puVar7 >> 0x10);
        local_34 = (uint *)(*puVar7 & 0x7ff);
        if (*(char *)(param_1[0x3d] + 0x126e) == '\x04') {
          puVar7 = param_3 + 2;
          local_3c = *puVar7;
          local_28 = (uint *)(local_3c & 0x7ff);
          local_18 = local_3c & 0xf000000;
          local_1c = (uint *)((int)local_28 + 5U | 0x410100);
          uVar10 = FUN_1005e53d(local_3c);
          local_2c = local_1c;
          puVar5 = extraout_EDX_01;
          if (uVar10 == 0) {
            local_2c = (uint *)FUN_1005ee6a((int)param_1,(int)local_28);
            puVar5 = local_34;
          }
          local_34 = (uint *)CONCAT31(local_34._1_3_,(char)(local_3c >> 0x10));
          if (param_4 == 0) {
            FUN_1005ee6a((int)param_1,(int)puVar5);
          }
          if (local_18 == 0xa000000) {
            FUN_1006142c((int)&local_b8);
            goto LAB_100604f8;
          }
          uVar10 = 0x36;
        }
        else {
          if (param_4 == 0) {
            FUN_1005ee9a((int)param_1,(int)local_34);
          }
          uVar10 = 0x2036;
        }
        FUN_100c47f1((int *)param_1,param_2,uVar10);
LAB_100604f8:
        param_1[0xc9] = 0;
        puVar7 = puVar7 + 1;
        goto switchD_100606d0_caseD_4b;
      }
      if (local_18 == 0x41) {
        FUN_100c3a43((int)param_1,4,'\0');
        FUN_100c47f1((int *)param_1,param_2,1);
        FUN_100c47f1((int *)param_1,param_2,0x3c);
        FUN_100c47f1((int *)param_1,param_2,0x3c);
        FUN_100c47f1((int *)param_1,param_2,0x4000d);
        param_1[0xc9] = 0;
        param_3 = param_3 + 2;
        goto LAB_1005faf3;
      }
      if (local_18 == 0x42) {
        local_18 = *puVar7 & 0x7ff;
        uVar16 = __aullshr((char)local_18 * '\x03',param_6 & 0xffff);
        local_3c = (uint)uVar16 & 7;
        if (*(char *)(param_1[0x3d] + 0x126e) == '\x04') {
          puVar7 = param_3 + 2;
          local_1c = (uint *)*puVar7;
          uVar10 = FUN_1005e53d((uint)local_1c);
          if (uVar10 == 0) {
            local_24 = (uint *)FUN_1005ee6a((int)param_1,extraout_EDX_00);
          }
          else {
            local_24 = (uint *)(extraout_EDX_00 + 5U | 0x410100);
          }
          local_28 = (uint *)FUN_1005ee6a((int)param_1,local_18);
          uVar10 = (uint)local_1c & 0xf000000;
          local_1c = (uint *)CONCAT31(local_1c._1_3_,(char)((uint)local_1c >> 0x10));
          local_2c = (uint *)(-(uint)(local_3c != 0) & uVar10);
          bVar3 = FUN_10059b65(param_5,param_6,(char)local_18);
          if (bVar3) {
            local_34 = (uint *)FUN_100c3a43((int)param_1,4,'\x01');
          }
          else {
            local_34 = (uint *)0x0;
          }
          if ((local_2c == (uint *)0x9000000) ||
             (puVar5 = local_24, puVar12 = local_1c, local_2c == (uint *)0xa000000)) {
            if (local_24 == local_28) {
              FUN_100c3a43((int)param_1,4,'\0');
            }
            FUN_1006142c((int)&local_b8);
            puVar5 = (uint *)0x0;
            puVar12 = (uint *)0xe4;
          }
          FUN_10059ba3(param_1,local_3c,local_18,(uint)local_28,local_34,param_5,param_6,param_2,
                       (int)puVar5,(byte)puVar12);
          pbVar1 = (byte *)((int)param_1 + ((int)local_18 >> 3) + 0xac);
          *pbVar1 = *pbVar1 | '\x01' << (local_18 & 7);
          FUN_100c3ae1((int)param_1,(uint)local_34);
        }
        else {
          uVar10 = FUN_1005ee9a((int)param_1,local_18);
          local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
          FUN_1005f7a9(param_1,param_2,local_18,uVar10,0,0,local_18 + 5 | 0x410100,0xe4,param_5,
                       param_6);
        }
        goto LAB_100604f8;
      }
      if ((local_18 != 0x43) && (local_18 != 0x44)) {
        if ((local_18 == 0x45) || (local_18 == 0x46)) goto switchD_100606d0_caseD_52;
        goto switchD_100606d0_caseD_4b;
      }
      local_28 = (uint *)(*puVar7 & 0x7ff);
      local_1c = (uint *)(param_3[2] & 0x7ff);
      local_34 = (uint *)FUN_1005ee9a((int)param_1,(int)local_28);
      uVar16 = __aullshr((char)local_28 * '\x03',param_6 & 0xffff);
      if ((uVar16 & 7) != 0) {
        iVar6 = FUN_1005ee9a((int)param_1,(int)local_1c);
        local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
        puVar7 = (uint *)((int)local_28 + 5U | 0x410100);
        puVar5 = local_28;
        puVar12 = local_34;
        iVar9 = 0;
        puVar17 = local_1c;
        if (local_18 == 0x44) {
          iVar9 = iVar6;
        }
        goto LAB_10060360;
      }
      local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
      FUN_1005f7a9(param_1,param_2,(uint)local_28,(uint)local_34,0,0,(int)local_34,0xe4,param_5,
                   param_6);
      goto LAB_10060127;
    }
    if (local_18 == 0x12) {
      local_1c = (uint *)param_3[2];
      local_2c = (uint *)((uint)local_1c & 0xf000000);
      iVar9 = 8;
      if (local_2c != (uint *)0x6000000) {
        iVar9 = 0xc;
      }
      uVar10 = *(uint *)((int)puVar7 + iVar9);
      uVar8 = param_3[4];
      if (local_2c != (uint *)0x6000000) {
        uVar8 = param_3[3];
      }
      FUN_1005eeca((int)param_1,*puVar7,param_4);
      puVar7 = (uint *)((uint)local_1c & 0xf0ffffff);
      if (local_2c != (uint *)0x6000000) {
        puVar7 = local_1c;
      }
      FUN_1005f5e8((int *)param_1,param_2,(uint)puVar7,uVar8,uVar10);
      local_11 = (undefined1)param_1[0xcd];
      uVar10 = param_1[0xc9];
      local_60 = (uint *)FUN_100c3a43((int)param_1,4,'\0');
      local_5c = (uint *)CONCAT31(local_5c._1_3_,local_11);
      local_50 = 0xffffffff;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_44 = 0xffffffff;
      local_1c = param_1 + 0xe4;
      *local_1c = *local_1c ^ 0x80000000;
      FUN_100c490d((int *)param_1,param_2,0);
      *local_1c = *local_1c ^ 0x80000000;
      if (uVar10 == 0) {
        uVar10 = param_1[200];
      }
      else {
        uVar10 = 0;
      }
      FUN_100c4cf6(CONCAT31((int3)((uint)local_1c >> 8),0xe4),
                   CONCAT31((int3)((uint)extraout_EDX >> 8),local_5c._0_1_));
      uVar10 = uVar10 | 0x32;
      goto LAB_1006023b;
    }
    if (local_18 == 1) {
      FUN_1005eeca((int)param_1,*puVar7,param_4);
      FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],*puVar7 >> 7 & 0x2000,
                   *puVar7 >> 0x18 & 0xf,'\x01',param_1[0xcc],(char)param_1[0xcd]);
      goto switchD_100606d0_caseD_49;
    }
    if ((local_18 == 2) || (local_18 == 3)) {
      uVar10 = param_3[2] >> 0x18 & 0xf;
      uVar8 = param_3[3] >> 0x18 & 0xf;
      local_1c = *(uint **)(&DAT_100d7220 + uVar10 * 8);
      if (local_18 == 2) {
        fVar13 = 1.0;
      }
      else {
        fVar13 = -1.0;
      }
      local_28 = (uint *)(fVar13 * *(float *)(&DAT_100d7224 + uVar8 * 8) +
                         *(float *)(&DAT_100d7224 + uVar10 * 8));
      local_34 = *(uint **)(&DAT_100d7220 + uVar8 * 8);
      FUN_1005eeca((int)param_1,*puVar7,param_4);
      local_2c = (uint *)((uint)local_2c & 0xffffff00);
      FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',0,'\0');
      local_2c = (uint *)((uint)local_2c & 0xffffff00);
      local_3c = 1;
      FUN_1005efa8(local_24,(int *)param_1,param_2,1,param_3[3],0,0,'\0',0,'\0');
      uVar10 = 0;
      local_2c = (uint *)param_1[0xc9];
      if (local_18 == 3) {
        uVar10 = 0x80000000;
      }
      param_1[0xdc] = param_1[0xdc] ^ uVar10;
      uVar8 = (uint)CONCAT21((short)(uVar10 >> 0x10),
                             ((float)local_28 == 0.0) << 6 | NAN((float)local_28) << 2 | 2U |
                             (float)local_28 < 0.0) << 8;
      uVar10 = uVar8;
      if ((float)local_28 != 0.0) {
        uVar8 = 1;
        uVar10 = local_3c;
      }
      local_3c = uVar10;
      if ((uVar8 & 0xff) == 0 && local_2c == (uint *)0x0) {
        local_18 = param_1[200];
      }
      else {
        local_18 = 0;
      }
      uVar4 = FUN_100c4cf6(CONCAT31((int3)((uint)local_2c >> 8),0xe4),
                           CONCAT31(0x800000,(char)param_1[0xcd]));
      local_11 = (undefined1)uVar4;
      if (((float)local_1c == 1.0) && ((float)local_34 == 1.0)) {
        FUN_100c490d((int *)param_1,param_2,local_18);
      }
      else {
        if ((float)local_1c == (float)local_34) {
          cVar2 = FUN_100c4d55((char)param_1[0xcd]);
          FUN_10059ae6(&local_80,(int)param_1,cVar2);
          FUN_100c490d((int *)param_1,param_2,0);
          uVar10 = local_18 | 0x38;
        }
        else {
          bVar3 = (float)local_34 != 1.0;
          local_34 = param_1 + 0xd4;
          if (bVar3) {
            local_34 = param_1 + 0xdc;
          }
          cVar2 = FUN_100c4d55((char)param_1[0xcd]);
          FUN_10059ae6(&local_80,(int)param_1,cVar2);
          uVar10 = local_18 | 0x32;
        }
        FUN_100c490d((int *)param_1,param_2,uVar10);
      }
      if ((char)local_3c != '\0') {
        cVar2 = FUN_100c4d55((char)param_1[0xcd]);
        FUN_10059ae6(&local_80,(int)param_1,cVar2);
        if (local_2c == (uint *)0x0) {
          uVar10 = param_1[200];
        }
        else {
          uVar10 = 0;
        }
        FUN_100c490d((int *)param_1,param_2,uVar10);
      }
LAB_1005fae8:
      puVar7 = param_3 + 4;
    }
    else if (local_18 == 4) {
      FUN_1005eeca((int)param_1,*puVar7,param_4);
      if (param_1[0xc9] == 0) {
        local_34 = (uint *)param_1[200];
      }
      else {
        local_34 = (uint *)0x0;
      }
      FUN_1005f5e8((int *)param_1,param_2,param_3[2],param_3[3],param_3[4]);
      FUN_100c490d((int *)param_1,param_2,(uint)local_34 | 0x32);
      puVar7 = param_3 + 5;
    }
    else {
      if (local_18 == 5) {
        uVar8 = param_3[2] >> 0x18 & 0xf;
        uVar10 = param_3[3] >> 0x18 & 0xf;
        fVar13 = *(float *)(&DAT_100d7224 + uVar8 * 8);
        puVar5 = *(uint **)(&DAT_100d7224 + uVar10 * 8);
        fVar14 = *(float *)(&DAT_100d7220 + uVar8 * 8);
        fVar15 = *(float *)(&DAT_100d7220 + uVar10 * 8);
        local_2c = puVar5;
        local_1c = (uint *)fVar13;
        FUN_1005eeca((int)param_1,*puVar7,param_4);
        if (param_1[0xc9] == 0) {
          local_18 = param_1[200];
        }
        else {
          local_18 = 0;
        }
        if ((fVar14 == 1.0) && (fVar15 == 1.0)) {
          if ((fVar13 == 0.0) && ((float)puVar5 == 0.0)) {
            local_1c = (uint *)((uint)local_1c._1_3_ << 8);
            FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',0,'\0');
            local_1c = (uint *)((uint)local_1c & 0xffffff00);
            FUN_1005efa8(local_24,(int *)param_1,param_2,1,param_3[3],0,0,'\0',0,'\0');
            goto LAB_1005fd98;
          }
          if ((ABS(fVar13) == 1.0) && ((float)puVar5 == 0.0)) {
            local_2c = (uint *)((uint)local_2c & 0xffffff00);
            FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',0,'\0');
            local_2c = (uint *)((uint)local_2c & 0xffffff00);
            FUN_1005efa8(local_24,(int *)param_1,param_2,1,param_3[3],0,0,'\0',0,'\0');
            uVar10 = 0;
            puVar7 = param_1 + 0xe4;
            puVar5 = param_1 + 0xdc;
            puVar12 = puVar7;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar12 = puVar12 + 1;
            }
            if ((float)local_1c < 0.0) {
              uVar10 = 0x80000000;
            }
            *puVar7 = *puVar7 ^ uVar10;
          }
          else {
            if ((ABS((float)puVar5) != 1.0) || (fVar13 != 0.0)) goto LAB_1005fd86;
            local_1c = (uint *)((uint)local_1c._1_3_ << 8);
            FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',0,'\0');
            local_1c = (uint *)((uint)local_1c & 0xffffff00);
            FUN_1005efa8(local_24,(int *)param_1,param_2,1,param_3[3],0,0,'\0',0,'\0');
            uVar10 = 0;
            puVar7 = param_1 + 0xe4;
            puVar5 = param_1 + 0xd4;
            puVar12 = puVar7;
            for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar12 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar12 = puVar12 + 1;
            }
            if ((float)local_2c < 0.0) {
              uVar10 = 0x80000000;
            }
            *puVar7 = *puVar7 ^ uVar10;
          }
          FUN_100c490d((int *)param_1,param_2,local_18 | 0x32);
        }
        else {
LAB_1005fd86:
          FUN_1005f506((int *)param_1,param_2,param_3[2],param_3[3]);
LAB_1005fd98:
          FUN_100c490d((int *)param_1,param_2,local_18 | 0x38);
        }
        param_3 = param_3 + 4;
        goto LAB_1005faf3;
      }
      if ((local_18 == 8) || (local_18 == 9)) {
        FUN_1005eeca((int)param_1,*puVar7,param_4);
        FUN_1005f506((int *)param_1,param_2,param_3[2],param_3[3]);
        if (param_1[0xc9] == 0) {
          uVar10 = param_1[200];
        }
        else {
          uVar10 = 0;
        }
        FUN_100c490d((int *)param_1,param_2,uVar10 | (local_18 != 8) + 0x10);
        goto LAB_1005fae8;
      }
    }
    goto switchD_100606d0_caseD_4b;
  }
  switch(local_18) {
  case 0x48:
  case 0x54:
    local_28 = (uint *)(*puVar7 & 0x7ff);
    local_1c = (uint *)FUN_1005ee9a((int)param_1,(int)local_28);
    uVar16 = __aullshr((char)local_28 * '\x03',param_6 & 0xffff);
    if (((uVar16 & 7) == 0) && (local_18 == 0x48)) {
      local_2c = (uint *)CONCAT31(local_2c._1_3_,0xe4);
      puVar7 = local_1c;
      puVar17 = local_2c;
    }
    else {
      FUN_1005ef4e(&local_30,(int)param_1,param_3[2],0xf);
      FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',local_30,(char)local_2c);
      local_2c = (uint *)((int)local_28 + 5);
      local_34 = local_28 + 1;
      if (local_18 != 0x48) {
        FUN_1005eeca((int)param_1,*puVar7,0);
        FUN_10061306(&local_ac,param_1 + 0xcc,local_34,(int)local_2c,-1);
        param_1[0xd4] = param_1[0xcc];
        local_a0 = param_1[0x28];
        *(undefined1 *)(param_1 + 0xd5) = 2;
        param_1[0xd8] = 0xffffffff;
        param_1[0xdb] = 0xffffffff;
        param_1[0xda] = 0xffffffff;
        param_1[0xd9] = 0xffffffff;
        local_60 = (uint *)0x20010c00;
        local_5c = (uint *)((uint)local_5c & 0xffffff00);
        local_50 = 0xffffffff;
        local_4c = 0xffffffff;
        local_48 = 0xffffffff;
        local_44 = 0xffffffff;
        local_7c = 0xe4;
        local_70 = 0x7fffffff;
        local_6c = 0xffffffff;
        local_68 = 0xffffffff;
        local_64 = 0xffffffff;
        local_9c = 0xe4;
        local_90 = 0x3f800000;
        local_8c = 0xffffffff;
        local_88 = 0xffffffff;
        local_84 = 0xffffffff;
        local_80 = local_a0;
        FUN_100c490d((int *)param_1,param_2,0xe);
        FUN_100c490d((int *)param_1,param_2,1);
        FUN_100c490d((int *)param_1,param_2,0x37);
        goto switchD_100606d0_caseD_49;
      }
      local_60 = (uint *)FUN_100c3a43((int)param_1,4,'\0');
      local_5c = (uint *)CONCAT31(local_5c._1_3_,0xe4);
      local_50 = 0xffffffff;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_44 = 0xffffffff;
      FUN_10061306(&local_ac,&local_60,local_34,(int)local_2c,-1);
      FUN_100c4ca8((byte)param_1[0xd5],0xea);
      FUN_100c490d((int *)param_1,param_2,0x36);
      puVar7 = local_60;
      puVar17 = local_5c;
    }
    iVar6 = 0;
    puVar5 = local_28;
    puVar12 = local_1c;
    iVar9 = 0;
LAB_10060360:
    FUN_1005f7a9(param_1,param_2,(uint)puVar5,(uint)puVar12,iVar6,iVar9,(int)puVar7,(byte)puVar17,
                 param_5,param_6);
  case 0x49:
switchD_100606d0_caseD_49:
    param_1[0xc9] = 0;
LAB_10060127:
    puVar7 = param_3 + 3;
switchD_100606d0_caseD_4b:
    param_3 = puVar7;
    break;
  case 0x4a:
  case 0x56:
    local_28 = (uint *)(*puVar7 & 0x7ff);
    uVar16 = __aullshr((char)local_28 * '\x03',param_6 & 0xffff);
    puVar5 = (uint *)FUN_1005ee9a((int)param_1,(int)local_28);
    if (((uVar16 & 7) == 0) && (local_18 == 0x4a)) {
      local_1c._1_3_ = (uint3)((uint)puVar5 >> 8);
      local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
      puVar7 = local_28;
      puVar12 = puVar5;
      puVar17 = local_1c;
      goto LAB_10060a7a;
    }
    local_1c = puVar5;
    FUN_1005ef4e(&local_30,(int)param_1,param_3[2],0xf);
    FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',local_30,(char)local_2c);
    if (local_18 == 0x4a) {
      local_80 = FUN_100c3a43((int)param_1,4,'\x01');
      puVar7 = &local_80;
      local_7c = 0xe4;
      local_70 = -1;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_64 = 0xffffffff;
    }
    else {
      FUN_1005eeca((int)param_1,*puVar7,0);
      puVar7 = param_1 + 0xcc;
    }
    iVar9 = 8;
    ppuVar11 = &local_60;
    for (iVar6 = iVar9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppuVar11 = (uint *)*puVar7;
      puVar7 = puVar7 + 1;
      ppuVar11 = ppuVar11 + 1;
    }
    ppuVar11 = &local_60;
    puVar7 = &local_a0;
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar7 = (uint)*ppuVar11;
      ppuVar11 = ppuVar11 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_10061306(&local_ac,&local_a0,(int)local_28 + 3,(int)(local_28 + 1),(int)local_28 + 5);
    if (local_18 == 0x4a) {
      FUN_100c4ca8((byte)param_1[0xd5],0xff);
      FUN_100c490d((int *)param_1,param_2,0x36);
      local_2c = (uint *)CONCAT31(local_2c._1_3_,0xe4);
      FUN_1005f7a9(param_1,param_2,(uint)local_28,(uint)local_1c,0,0,local_a0,0xe4,param_5,param_6);
    }
    else {
      local_80 = param_1[0x28];
      local_7c = 0xe4;
      local_70 = 0x3f800000;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_64 = 0xffffffff;
      FUN_100c490d((int *)param_1,param_2,0x36);
    }
    FUN_100c3ae1((int)param_1,local_a0);
    goto LAB_10060a83;
  default:
    goto switchD_100606d0_caseD_4b;
  case 0x4c:
  case 0x4d:
    local_34 = (uint *)(*puVar7 & 0x7ff);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    local_60 = (uint *)0x0;
    local_5c = (uint *)((uint)local_5c & 0xffffff00);
    uVar16 = __aullshr((char)local_34 * '\x03',param_6 & 0xffff);
    if ((uVar16 & 7) != 0) {
      FUN_1005ef4e(&local_20,(int)param_1,param_3[2],0xf);
      FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',local_20,(char)local_1c);
      FUN_1005eeca((int)param_1,*puVar7,0);
      local_3c = (int)local_34 + 5;
      local_2c = local_34 + 1;
      local_1c = (uint *)((int)local_34 + 3);
      FUN_10061306(&local_ac,param_1 + 0xcc,local_1c,(int)local_2c,local_3c);
      local_60 = (uint *)FUN_100c3a43((int)param_1,4,'\x01');
      local_5c = (uint *)CONCAT31(local_5c._1_3_,0xe4);
      local_50 = 0xffffffff;
      local_44 = 0xffffffff;
      local_48 = 0xffffffff;
      local_4c = 0xffffffff;
      if (local_18 == 0x4c) {
        FUN_1005ef4e(&local_20,(int)param_1,param_3[3],0xf);
        FUN_1005efa8(local_24,(int *)param_1,param_2,1,param_3[3],0,0,'\0',local_20,(char)local_1c);
      }
      else {
        FUN_100c47f1((int *)param_1,param_2,0x36);
        FUN_100c47f1((int *)param_1,param_2,0x36);
        FUN_100c47f1((int *)param_1,param_2,0x36);
        ppuVar11 = &local_60;
        puVar5 = param_1 + 0xdc;
        for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar5 = (uint)*ppuVar11;
          ppuVar11 = ppuVar11 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      FUN_100c490d((int *)param_1,param_2,0x10);
      FUN_100c4ca8((byte)param_1[0xdd],0xa4);
      FUN_100c490d((int *)param_1,param_2,0x10);
      FUN_100c490d((int *)param_1,param_2,0);
      FUN_100c490d((int *)param_1,param_2,0xe);
      param_1[0xdc] = param_1[0xdc] ^ 0x80000000;
      FUN_100c490d((int *)param_1,param_2,0x32);
      FUN_100c4ca8((byte)param_1[0xd5],0xff);
      FUN_100c490d((int *)param_1,param_2,0x36);
      FUN_100c3ae1((int)param_1,(uint)local_60);
    }
    uVar10 = FUN_1005ee9a((int)param_1,(int)local_34);
    FUN_1005f7a9(param_1,param_2,(uint)local_34,uVar10,0,0,(int)local_60,(byte)local_5c,param_5,
                 param_6);
    iVar9 = 8;
    if (local_18 == 0x4c) {
      iVar9 = 0xc;
    }
    param_1[0xc9] = 0;
    param_3 = (uint *)((int)puVar7 + iVar9);
    break;
  case 0x50:
    FUN_1005eeca((int)param_1,*puVar7,param_4);
    FUN_1005f5e8((int *)param_1,param_2,param_3[2],param_3[3],param_3[4]);
    local_11 = (undefined1)param_1[0xcd];
    uVar10 = param_1[0xc9];
    local_60 = (uint *)FUN_100c3a43((int)param_1,4,'\0');
    local_5c = (uint *)CONCAT31(local_5c._1_3_,local_11);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    cVar2 = FUN_100c4d55((char)param_1[0xcd]);
    FUN_10059ae6(local_e0,(int)param_1,cVar2);
    FUN_100c490d((int *)param_1,param_2,0x31);
    if (uVar10 == 0) {
      uVar10 = param_1[200];
    }
    else {
      uVar10 = 0;
    }
    FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX_00 >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX_04 >> 8),local_5c._0_1_));
    uVar10 = uVar10 | 0x37;
LAB_1006023b:
    FUN_100c490d((int *)param_1,param_2,uVar10);
    param_3 = param_3 + 5;
    break;
  case 0x52:
switchD_100606d0_caseD_52:
    local_34 = (uint *)(*puVar7 & 0x7ff);
    uVar16 = __aullshr((char)local_34 * '\x03',param_6 & 0xffff);
    puVar5 = (uint *)FUN_1005ee9a((int)param_1,(int)local_34);
    if ((uVar16 & 7) == 0) {
      local_1c._1_3_ = (uint3)((uint)puVar5 >> 8);
      local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
      puVar7 = local_34;
      puVar12 = puVar5;
      puVar17 = local_1c;
    }
    else {
      local_11 = 0xe4;
      if (local_18 == 0x45) {
        local_11 = 0xe3;
      }
      else if (local_18 == 0x46) {
        local_11 = 0xd9;
      }
      local_1c = puVar5;
      puVar5 = (uint *)FUN_1005ee9a((int)param_1,param_3[2] & 0x7ff);
      local_2c = (uint *)CONCAT31(local_2c._1_3_,local_11);
      puVar7 = local_34;
      puVar12 = local_1c;
      puVar17 = local_2c;
    }
LAB_10060a7a:
    FUN_1005f7a9(param_1,param_2,(uint)puVar7,(uint)puVar12,0,0,(int)puVar5,(byte)puVar17,param_5,
                 param_6);
LAB_10060a83:
    param_1[0xc9] = 0;
    param_3 = param_3 + 3;
    break;
  case 0x53:
  case 0x55:
    local_1c = (uint *)(*puVar7 & 0x7ff);
    local_2c = (uint *)FUN_1005ee9a((int)param_1,(int)local_1c);
    FUN_1005ef4e(&local_38,(int)param_1,param_3[2],0xf);
    FUN_1005efa8(local_24,(int *)param_1,param_2,0,param_3[2],0,0,'\0',local_38,(char)local_34);
    FUN_1005eeca((int)param_1,*puVar7,0);
    FUN_10061306(&local_ac,param_1 + 0xcc,(int)local_1c + 5,-1,-1);
    if (local_18 == 0x53) {
      local_80 = param_1[0x29];
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_7c = 0xe4;
      FUN_100c490d((int *)param_1,param_2,0x36);
      FUN_100c4ca8((byte)param_1[0xd5],0xff);
      FUN_100c490d((int *)param_1,param_2,0x36);
      local_34 = (uint *)CONCAT31(local_34._1_3_,0xe4);
      puVar7 = (uint *)param_1[0xcc];
      iVar6 = 0;
      puVar5 = local_1c;
      puVar12 = local_2c;
      iVar9 = 0;
      puVar17 = local_34;
      goto LAB_10060360;
    }
    goto switchD_100606d0_caseD_49;
  case 0x57:
    FUN_1005ee6a((int)param_1,*puVar7 & 0x7ff);
    FUN_100c47f1((int *)param_1,param_2,0xe);
    FUN_100c47f1((int *)param_1,param_2,1);
    local_1c = (uint *)0x3f800000;
    FUN_100c47f1((int *)param_1,param_2,0x37);
    param_1[0xc9] = 0;
    param_3 = param_3 + 2;
    break;
  case 0x58:
    FUN_1005eeca((int)param_1,*puVar7,param_4);
    FUN_1005f5e8((int *)param_1,param_2,param_3[2],param_3[3],param_3[4]);
    local_1c = (uint *)param_1[0xc9];
    local_11 = (undefined1)param_1[0xcd];
    local_60 = (uint *)FUN_100c3a43((int)param_1,4,'\0');
    local_5c = (uint *)CONCAT31(local_5c._1_3_,local_11);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    cVar2 = FUN_100c4d55((char)param_1[0xcd]);
    local_9c = 0xe4;
    if (cVar2 == '\0') {
      local_a0 = param_1[0x29];
      local_90 = 0x80000000;
      local_8c = 0x80000000;
      local_88 = 0x80000000;
      local_84 = 0x80000000;
    }
    else {
      local_a0 = param_1[0x28];
      local_90 = 0x80000000;
      local_8c = extraout_EDX_02;
      local_88 = extraout_EDX_02;
      local_84 = extraout_EDX_02;
    }
    local_90 = -0x80000000;
    iVar9 = 8;
    puVar7 = &local_a0;
    puVar5 = &local_80;
    for (iVar6 = iVar9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar5 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar7 = &local_80;
    puVar5 = local_e0;
    local_8c = local_84;
    local_88 = local_84;
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar5 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_100c490d((int *)param_1,param_2,1);
    if (local_1c == (uint *)0x0) {
      local_1c = (uint *)param_1[200];
    }
    else {
      local_1c = (uint *)0x0;
    }
    FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX_03 >> 8),local_5c._0_1_));
    FUN_100c490d((int *)param_1,param_2,(uint)local_1c | 0x37);
    param_3 = param_3 + 5;
    break;
  case 0x59:
    FUN_1005eeca((int)param_1,*puVar7,param_4);
    FUN_1005f506((int *)param_1,param_2,param_3[2],param_3[3]);
    uVar10 = param_1[0xcc];
    uVar8 = param_1[0xc9];
    local_60 = (uint *)FUN_100c3a43((int)param_1,4,'\0');
    local_70 = (uVar10 & 0xff) * 0x40;
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    local_90 = local_70 + 0xc0;
    local_a0 = param_1[0x1a];
    local_70 = local_70 + 200;
    local_5c = (uint *)CONCAT31(local_5c._1_3_,0x54);
    local_9c = 0x54;
    local_8c = 0xffffffff;
    local_88 = 0xffffffff;
    local_84 = 0xffffffff;
    local_7c = 0x54;
    local_6c = 0xffffffff;
    local_68 = 0xffffffff;
    local_64 = 0xffffffff;
    local_80 = local_a0;
    FUN_100c490d((int *)param_1,param_2,0xf);
    FUN_100c490d((int *)param_1,param_2,0xf);
    if (uVar8 == 0) {
      uVar10 = param_1[200];
    }
    else {
      uVar10 = 0;
    }
    FUN_100c490d((int *)param_1,param_2,uVar10);
    param_3 = param_3 + 4;
  }
LAB_1005faf3:
  local_1c = (uint *)0x0;
  if (param_1[0xec] != 0) {
    uVar10 = 0;
    do {
      if (3 < uVar10) {
        return param_3;
      }
      FUN_100c3ae1((int)param_1,param_1[uVar10 + 0xec]);
      param_1[uVar10 + 0xec] = 0;
      iVar9 = uVar10 + 0xed;
      uVar10 = uVar10 + 1;
    } while (param_1[iVar9] != 0);
  }
  return param_3;
}

