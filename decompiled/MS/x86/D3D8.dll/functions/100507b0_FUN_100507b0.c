/*
 * FUN_100507b0 at 100507b0
 * float * __thiscall FUN_100507b0(void * this, uint * param_1, int * param_2, float * param_3, int param_4, uint param_5, uint param_6)
 * Address ranges: 100507b0-1005209b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float * __thiscall
FUN_100507b0(void *this,uint *param_1,int *param_2,float *param_3,int param_4,uint param_5,
            uint param_6)

{
  bool bVar1;
  byte *pbVar2;
  char cVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  uint *puVar10;
  float *pfVar11;
  uint **ppuVar12;
  uint *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulonglong uVar17;
  uint *puVar18;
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
  uint *local_18;
  undefined1 local_11;
  
  local_18 = (uint *)(uint)*(ushort *)param_3;
  pfVar11 = param_3 + 1;
  local_a8 = param_1;
  local_a4 = param_2;
  local_b4 = param_1;
  local_b0 = param_2;
  local_b8 = this;
  local_ac = this;
  local_24 = this;
  if (local_18 < (uint *)0x48) {
    if (local_18 == (uint *)0x47) goto switchD_100514af_caseD_49;
    if ((uint *)0x12 < local_18) {
      if (local_18 == (uint *)0x40) {
        local_24 = (uint *)((uint)*pfVar11 >> 0x10);
        local_2c = (uint *)((uint)*pfVar11 & 0x1fff);
        if (*(char *)(param_1[0x39] + 0x126) == '\x04') {
          pfVar11 = param_3 + 2;
          local_34 = (uint *)*pfVar11;
          local_28 = (uint *)((uint)local_34 & 0x1fff);
          local_3c = (uint)local_34 & 0xf000000;
          local_1c = (uint *)((int)local_28 + 5U | 0x410100);
          local_18 = local_1c;
          if (((uint)local_34 & 0x70000000) == 0) {
            local_1c = (uint *)FUN_1004fc9e((int)param_1,(int)local_28);
          }
          puVar5 = local_2c;
          local_2c = (uint *)CONCAT31(local_2c._1_3_,(char)((uint)local_34 >> 0x10));
          if (param_4 == 0) {
            FUN_1004fc9e((int)param_1,(int)puVar5);
          }
          if (local_3c == 0xa000000) {
            FUN_10052200((int)&local_b8);
            goto LAB_100512da;
          }
          uVar9 = 0x36;
        }
        else {
          if (param_4 == 0) {
            FUN_1004fcce((int)param_1,(int)local_2c);
          }
          uVar9 = 0x2036;
        }
        FUN_100a213e((int *)param_1,param_2,uVar9);
LAB_100512da:
        param_1[0x8d] = 0;
        pfVar11 = pfVar11 + 1;
        goto switchD_100514af_caseD_4b;
      }
      if (local_18 == (uint *)0x41) {
        FUN_100a1397((int)param_1,4,'\0');
        FUN_100a213e((int *)param_1,param_2,1);
        FUN_100a213e((int *)param_1,param_2,0x3c);
        FUN_100a213e((int *)param_1,param_2,0x3c);
        FUN_100a213e((int *)param_1,param_2,0x4000d);
        param_1[0x8d] = 0;
        param_3 = param_3 + 2;
        goto LAB_100508cf;
      }
      if (local_18 == (uint *)0x42) {
        local_18 = (uint *)((uint)*pfVar11 & 0x1fff);
        uVar17 = __aullshr((char)local_18 * '\x03',0);
        local_3c = (uint)uVar17 & 7;
        if (*(char *)(param_1[0x39] + 0x126) == '\x04') {
          pfVar11 = param_3 + 2;
          local_1c = (uint *)*pfVar11;
          if (((uint)local_1c & 0x70000000) == 0) {
            local_24 = (uint *)FUN_1004fc9e((int)param_1,(uint)local_1c & 0x1fff);
          }
          else {
            local_24 = (uint *)(((uint)local_1c & 0x1fff) + 5 | 0x410100);
          }
          local_28 = (uint *)FUN_1004fc9e((int)param_1,(int)local_18);
          uVar9 = (uint)local_1c & 0xf000000;
          local_1c = (uint *)CONCAT31(local_1c._1_3_,(char)((uint)local_1c >> 0x10));
          local_2c = (uint *)(-(uint)(local_3c != 0) & uVar9);
          uVar4 = FUN_1004adde(param_5,param_6,(char)local_18);
          if ((char)uVar4 == '\0') {
            local_34 = (uint *)0x0;
          }
          else {
            local_34 = (uint *)FUN_100a1397((int)param_1,4,'\x01');
          }
          if ((local_2c == (uint *)0x9000000) ||
             (puVar5 = local_24, puVar10 = local_1c, local_2c == (uint *)0xa000000)) {
            if (local_24 == local_28) {
              FUN_100a1397((int)param_1,4,'\0');
            }
            FUN_10052200((int)&local_b8);
            puVar5 = (uint *)0x0;
            puVar10 = (uint *)0xe4;
          }
          FUN_1004ae1b(param_1,local_3c,(uint)local_18,(uint)local_28,local_34,param_5,param_6,
                       param_2,(int)puVar5,(byte)puVar10);
          pbVar2 = (byte *)((int)param_1 + ((int)local_18 >> 3) + 0x9c);
          *pbVar2 = *pbVar2 | '\x01' << ((uint)local_18 & 7);
          FUN_100a1435((int)param_1,(uint)local_34);
        }
        else {
          uVar9 = FUN_1004fcce((int)param_1,(int)local_18);
          local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
          FUN_10050584(param_1,param_2,(uint)local_18,uVar9,0,0,(uint)((int)local_18 + 5) | 0x410100
                       ,0xe4,param_5,param_6);
        }
        goto LAB_100512da;
      }
      if ((local_18 != (uint *)0x43) && (local_18 != (uint *)0x44)) {
        if ((local_18 == (uint *)0x45) || (local_18 == (uint *)0x46))
        goto switchD_100514af_caseD_52;
        goto switchD_100514af_caseD_4b;
      }
      local_28 = (uint *)((uint)*pfVar11 & 0x1fff);
      local_1c = (uint *)((uint)param_3[2] & 0x1fff);
      local_34 = (uint *)FUN_1004fcce((int)param_1,(int)local_28);
      uVar17 = __aullshr((char)local_28 * '\x03',0);
      if ((uVar17 & 7) != 0) {
        iVar6 = FUN_1004fcce((int)param_1,(int)local_1c);
        local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
        puVar5 = (uint *)((int)local_28 + 5U | 0x410100);
        puVar10 = local_28;
        puVar13 = local_34;
        iVar8 = 0;
        puVar18 = local_1c;
        if (local_18 == (uint *)0x44) {
          iVar8 = iVar6;
        }
        goto LAB_10051141;
      }
      local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
      FUN_10050584(param_1,param_2,(uint)local_28,(uint)local_34,0,0,(int)local_34,0xe4,param_5,
                   param_6);
      goto LAB_10050f03;
    }
    if (local_18 == (uint *)0x12) {
      local_1c = (uint *)param_3[2];
      local_2c = (uint *)((uint)local_1c & 0xf000000);
      iVar8 = 8;
      if (local_2c != (uint *)0x6000000) {
        iVar8 = 0xc;
      }
      uVar9 = *(uint *)((int)pfVar11 + iVar8);
      fVar14 = param_3[4];
      if (local_2c != (uint *)0x6000000) {
        fVar14 = param_3[3];
      }
      FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
      puVar5 = (uint *)((uint)local_1c & 0xf0ffffff);
      if (local_2c != (uint *)0x6000000) {
        puVar5 = local_1c;
      }
      FUN_100503c3((int *)param_1,param_2,(uint)puVar5,(uint)fVar14,uVar9);
      local_11 = (undefined1)param_1[0x91];
      uVar9 = param_1[0x8d];
      local_60 = (uint *)FUN_100a1397((int)param_1,4,'\0');
      local_5c = (uint *)CONCAT31(local_5c._1_3_,local_11);
      local_50 = 0xffffffff;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_44 = 0xffffffff;
      local_1c = param_1 + 0xa8;
      *local_1c = *local_1c ^ 0x80000000;
      FUN_100a225a((int *)param_1,param_2,0);
      *local_1c = *local_1c ^ 0x80000000;
      if (uVar9 == 0) {
        uVar9 = param_1[0x8c];
      }
      else {
        uVar9 = 0;
      }
      FUN_100a2643(CONCAT31((int3)((uint)local_1c >> 8),0xe4),
                   CONCAT31((int3)((uint)extraout_EDX_05 >> 8),local_5c._0_1_));
      uVar9 = uVar9 | 0x32;
      goto LAB_10051017;
    }
    if (local_18 == (uint *)0x1) {
      FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
      FUN_1004fddf(local_24,extraout_EDX_04,(int *)param_1,param_2,0,(uint)param_3[2],
                   (uint)*pfVar11 >> 7 & 0x2000,(uint)*pfVar11 >> 0x18 & 0xf,'\x01',param_1[0x90],
                   (char)param_1[0x91]);
      goto switchD_100514af_caseD_49;
    }
    if ((local_18 == (uint *)0x2) || (local_18 == (uint *)0x3)) {
      uVar9 = (uint)param_3[2] >> 0x18 & 0xf;
      uVar7 = (uint)param_3[3] >> 0x18 & 0xf;
      local_1c = *(uint **)(&DAT_100b3b80 + uVar9 * 8);
      if (local_18 == (uint *)0x2) {
        fVar14 = 1.0;
      }
      else {
        fVar14 = -1.0;
      }
      local_28 = (uint *)(fVar14 * *(float *)(&DAT_100b3b84 + uVar7 * 8) +
                         *(float *)(&DAT_100b3b84 + uVar9 * 8));
      local_34 = *(uint **)(&DAT_100b3b80 + uVar7 * 8);
      FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
      local_2c = (uint *)((uint)local_2c & 0xffffff00);
      FUN_1004fddf(local_24,extraout_EDX_02,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',0,
                   '\0');
      local_2c = (uint *)((uint)local_2c & 0xffffff00);
      local_3c = 1;
      FUN_1004fddf(local_24,extraout_EDX_03,(int *)param_1,param_2,1,(uint)param_3[3],0,0,'\0',0,
                   '\0');
      uVar9 = 0;
      local_2c = (uint *)param_1[0x8d];
      if (local_18 == (uint *)0x3) {
        uVar9 = 0x80000000;
      }
      param_1[0xa0] = param_1[0xa0] ^ uVar9;
      uVar7 = (uint)CONCAT21((short)(uVar9 >> 0x10),
                             ((float)local_28 == 0.0) << 6 | NAN((float)local_28) << 2 | 2U |
                             (float)local_28 < 0.0) << 8;
      uVar9 = uVar7;
      if ((float)local_28 != 0.0) {
        uVar7 = 1;
        uVar9 = local_3c;
      }
      local_3c = uVar9;
      if ((uVar7 & 0xff) == 0 && local_2c == (uint *)0x0) {
        local_18 = (uint *)param_1[0x8c];
      }
      else {
        local_18 = (uint *)0x0;
      }
      uVar4 = FUN_100a2643(CONCAT31((int3)((uint)local_2c >> 8),0xe4),
                           CONCAT31(0x800000,(char)param_1[0x91]));
      local_11 = (undefined1)uVar4;
      if (((float)local_1c == 1.0) && ((float)local_34 == 1.0)) {
        FUN_100a225a((int *)param_1,param_2,(uint)local_18);
      }
      else {
        if ((float)local_1c == (float)local_34) {
          cVar3 = FUN_100a26a2((char)param_1[0x91]);
          FUN_1004ad5f(&local_80,(int)param_1,cVar3);
          FUN_100a225a((int *)param_1,param_2,0);
          uVar9 = (uint)local_18 | 0x38;
        }
        else {
          bVar1 = (float)local_34 != 1.0;
          local_34 = param_1 + 0x98;
          if (bVar1) {
            local_34 = param_1 + 0xa0;
          }
          cVar3 = FUN_100a26a2((char)param_1[0x91]);
          FUN_1004ad5f(&local_80,(int)param_1,cVar3);
          uVar9 = (uint)local_18 | 0x32;
        }
        FUN_100a225a((int *)param_1,param_2,uVar9);
      }
      if ((char)local_3c != '\0') {
        cVar3 = FUN_100a26a2((char)param_1[0x91]);
        FUN_1004ad5f(&local_80,(int)param_1,cVar3);
        if (local_2c == (uint *)0x0) {
          uVar9 = param_1[0x8c];
        }
        else {
          uVar9 = 0;
        }
        FUN_100a225a((int *)param_1,param_2,uVar9);
      }
LAB_100508c4:
      pfVar11 = param_3 + 4;
    }
    else if (local_18 == (uint *)&DAT_00000004) {
      FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
      if (param_1[0x8d] == 0) {
        local_34 = (uint *)param_1[0x8c];
      }
      else {
        local_34 = (uint *)0x0;
      }
      FUN_100503c3((int *)param_1,param_2,(uint)param_3[2],(uint)param_3[3],(uint)param_3[4]);
      FUN_100a225a((int *)param_1,param_2,(uint)local_34 | 0x32);
      pfVar11 = param_3 + 5;
    }
    else {
      if (local_18 == (uint *)0x5) {
        uVar7 = (uint)param_3[2] >> 0x18 & 0xf;
        uVar9 = (uint)param_3[3] >> 0x18 & 0xf;
        fVar14 = *(float *)(&DAT_100b3b84 + uVar7 * 8);
        puVar5 = *(uint **)(&DAT_100b3b84 + uVar9 * 8);
        fVar15 = *(float *)(&DAT_100b3b80 + uVar7 * 8);
        fVar16 = *(float *)(&DAT_100b3b80 + uVar9 * 8);
        local_2c = puVar5;
        local_1c = (uint *)fVar14;
        FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
        if (param_1[0x8d] == 0) {
          local_18 = (uint *)param_1[0x8c];
        }
        else {
          local_18 = (uint *)0x0;
        }
        if ((fVar15 == 1.0) && (fVar16 == 1.0)) {
          if ((fVar14 == 0.0) && ((float)puVar5 == 0.0)) {
            local_1c = (uint *)((uint)local_1c._1_3_ << 8);
            FUN_1004fddf(local_24,0,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',0,'\0');
            local_1c = (uint *)((uint)local_1c & 0xffffff00);
            FUN_1004fddf(local_24,extraout_EDX,(int *)param_1,param_2,1,(uint)param_3[3],0,0,'\0',0,
                         '\0');
            goto LAB_10050b74;
          }
          if ((ABS(fVar14) == 1.0) && ((float)puVar5 == 0.0)) {
            local_2c = (uint *)((uint)local_2c & 0xffffff00);
            FUN_1004fddf(local_24,0,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',0,'\0');
            local_2c = (uint *)((uint)local_2c & 0xffffff00);
            FUN_1004fddf(local_24,extraout_EDX_00,(int *)param_1,param_2,1,(uint)param_3[3],0,0,'\0'
                         ,0,'\0');
            uVar9 = 0;
            puVar5 = param_1 + 0xa8;
            puVar10 = param_1 + 0xa0;
            puVar13 = puVar5;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar13 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar13 = puVar13 + 1;
            }
            if ((float)local_1c < 0.0) {
              uVar9 = 0x80000000;
            }
            *puVar5 = *puVar5 ^ uVar9;
          }
          else {
            if ((ABS((float)puVar5) != 1.0) || (fVar14 != 0.0)) goto LAB_10050b62;
            local_1c = (uint *)((uint)local_1c._1_3_ << 8);
            FUN_1004fddf(local_24,0,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',0,'\0');
            local_1c = (uint *)((uint)local_1c & 0xffffff00);
            FUN_1004fddf(local_24,extraout_EDX_01,(int *)param_1,param_2,1,(uint)param_3[3],0,0,'\0'
                         ,0,'\0');
            uVar9 = 0;
            puVar5 = param_1 + 0xa8;
            puVar10 = param_1 + 0x98;
            puVar13 = puVar5;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar13 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar13 = puVar13 + 1;
            }
            if ((float)local_2c < 0.0) {
              uVar9 = 0x80000000;
            }
            *puVar5 = *puVar5 ^ uVar9;
          }
          FUN_100a225a((int *)param_1,param_2,(uint)local_18 | 0x32);
        }
        else {
LAB_10050b62:
          FUN_100502e1((int *)param_1,param_2,(uint)param_3[2],(uint)param_3[3]);
LAB_10050b74:
          FUN_100a225a((int *)param_1,param_2,(uint)local_18 | 0x38);
        }
        param_3 = param_3 + 4;
        goto LAB_100508cf;
      }
      if ((local_18 == (uint *)&DAT_00000008) || (local_18 == (uint *)0x9)) {
        FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
        FUN_100502e1((int *)param_1,param_2,(uint)param_3[2],(uint)param_3[3]);
        if (param_1[0x8d] == 0) {
          uVar9 = param_1[0x8c];
        }
        else {
          uVar9 = 0;
        }
        FUN_100a225a((int *)param_1,param_2,uVar9 | (local_18 != (uint *)&DAT_00000008) + 0x10);
        goto LAB_100508c4;
      }
    }
    goto switchD_100514af_caseD_4b;
  }
  switch(local_18) {
  case (uint *)0x48:
  case (uint *)0x54:
    local_28 = (uint *)((uint)*pfVar11 & 0x1fff);
    local_1c = (uint *)FUN_1004fcce((int)param_1,(int)local_28);
    uVar17 = __aullshr((char)local_28 * '\x03',0);
    if (((uVar17 & 7) == 0) && (local_18 == (uint *)0x48)) {
      local_2c = (uint *)CONCAT31(local_2c._1_3_,0xe4);
      puVar5 = local_1c;
      puVar18 = local_2c;
    }
    else {
      FUN_1004fd85(&local_30,(int)param_1,(uint)param_3[2],0xf);
      FUN_1004fddf(local_24,extraout_EDX_09,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',
                   local_30,(char)local_2c);
      local_2c = (uint *)((int)local_28 + 5);
      local_34 = local_28 + 1;
      if (local_18 != (uint *)0x48) {
        FUN_1004fcfe((int)param_1,(uint)*pfVar11,0);
        FUN_100520da(&local_ac,param_1 + 0x90,local_34,(int)local_2c,-1);
        param_1[0x98] = param_1[0x90];
        local_a0 = param_1[0x24];
        *(undefined1 *)(param_1 + 0x99) = 2;
        param_1[0x9c] = 0xffffffff;
        param_1[0x9f] = 0xffffffff;
        param_1[0x9e] = 0xffffffff;
        param_1[0x9d] = 0xffffffff;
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
        FUN_100a225a((int *)param_1,param_2,0xe);
        FUN_100a225a((int *)param_1,param_2,1);
        FUN_100a225a((int *)param_1,param_2,0x37);
        goto switchD_100514af_caseD_49;
      }
      local_60 = (uint *)FUN_100a1397((int)param_1,4,'\0');
      local_5c = (uint *)CONCAT31(local_5c._1_3_,0xe4);
      local_50 = 0xffffffff;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_44 = 0xffffffff;
      FUN_100520da(&local_ac,&local_60,local_34,(int)local_2c,-1);
      FUN_100a25f5((byte)param_1[0x99],0xea);
      FUN_100a225a((int *)param_1,param_2,0x36);
      puVar5 = local_60;
      puVar18 = local_5c;
    }
    iVar6 = 0;
    puVar10 = local_28;
    puVar13 = local_1c;
    iVar8 = 0;
LAB_10051141:
    FUN_10050584(param_1,param_2,(uint)puVar10,(uint)puVar13,iVar6,iVar8,(int)puVar5,(byte)puVar18,
                 param_5,param_6);
  case (uint *)0x49:
switchD_100514af_caseD_49:
    param_1[0x8d] = 0;
LAB_10050f03:
    pfVar11 = param_3 + 3;
switchD_100514af_caseD_4b:
    param_3 = pfVar11;
    break;
  case (uint *)0x4a:
  case (uint *)0x56:
    local_28 = (uint *)((uint)*pfVar11 & 0x1fff);
    uVar17 = __aullshr((char)local_28 * '\x03',0);
    puVar5 = (uint *)FUN_1004fcce((int)param_1,(int)local_28);
    if (((uVar17 & 7) == 0) && (local_18 == (uint *)0x4a)) {
      local_1c._1_3_ = (uint3)((uint)puVar5 >> 8);
      local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
      puVar10 = local_28;
      puVar13 = puVar5;
      puVar18 = local_1c;
      goto LAB_10051847;
    }
    local_1c = puVar5;
    FUN_1004fd85(&local_30,(int)param_1,(uint)param_3[2],0xf);
    FUN_1004fddf(local_24,extraout_EDX_10,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',
                 local_30,(char)local_2c);
    if (local_18 == (uint *)0x4a) {
      local_80 = FUN_100a1397((int)param_1,4,'\x01');
      puVar5 = &local_80;
      local_7c = 0xe4;
      local_70 = -1;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_64 = 0xffffffff;
    }
    else {
      FUN_1004fcfe((int)param_1,(uint)*pfVar11,0);
      puVar5 = param_1 + 0x90;
    }
    iVar8 = 8;
    ppuVar12 = &local_60;
    for (iVar6 = iVar8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *ppuVar12 = (uint *)*puVar5;
      puVar5 = puVar5 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    ppuVar12 = &local_60;
    puVar5 = &local_a0;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar5 = (uint)*ppuVar12;
      ppuVar12 = ppuVar12 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_100520da(&local_ac,&local_a0,(int)local_28 + 3,(int)(local_28 + 1),(int)local_28 + 5);
    if (local_18 == (uint *)0x4a) {
      FUN_100a25f5((byte)param_1[0x99],0xff);
      FUN_100a225a((int *)param_1,param_2,0x36);
      local_2c = (uint *)CONCAT31(local_2c._1_3_,0xe4);
      FUN_10050584(param_1,param_2,(uint)local_28,(uint)local_1c,0,0,local_a0,0xe4,param_5,param_6);
    }
    else {
      local_80 = param_1[0x24];
      local_7c = 0xe4;
      local_70 = 0x3f800000;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_64 = 0xffffffff;
      FUN_100a225a((int *)param_1,param_2,0x36);
    }
    FUN_100a1435((int)param_1,local_a0);
    goto LAB_10051850;
  default:
    goto switchD_100514af_caseD_4b;
  case (uint *)0x4c:
  case (uint *)0x4d:
    local_34 = (uint *)((uint)*pfVar11 & 0x1fff);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    local_60 = (uint *)0x0;
    local_5c = (uint *)((uint)local_5c & 0xffffff00);
    uVar17 = __aullshr((char)local_34 * '\x03',0);
    if ((uVar17 & 7) != 0) {
      FUN_1004fd85(&local_20,(int)param_1,(uint)param_3[2],0xf);
      FUN_1004fddf(local_24,extraout_EDX_11,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',
                   local_20,(char)local_1c);
      FUN_1004fcfe((int)param_1,(uint)*pfVar11,0);
      local_3c = (int)local_34 + 5;
      local_2c = local_34 + 1;
      local_1c = (uint *)((int)local_34 + 3);
      FUN_100520da(&local_ac,param_1 + 0x90,local_1c,(int)local_2c,local_3c);
      local_60 = (uint *)FUN_100a1397((int)param_1,4,'\x01');
      local_5c = (uint *)CONCAT31(local_5c._1_3_,0xe4);
      local_50 = 0xffffffff;
      local_44 = 0xffffffff;
      local_48 = 0xffffffff;
      local_4c = 0xffffffff;
      if (local_18 == (uint *)&DAT_0000004c) {
        FUN_1004fd85(&local_20,(int)param_1,(uint)param_3[3],0xf);
        FUN_1004fddf(local_24,extraout_EDX_12,(int *)param_1,param_2,1,(uint)param_3[3],0,0,'\0',
                     local_20,(char)local_1c);
      }
      else {
        FUN_100a213e((int *)param_1,param_2,0x36);
        FUN_100a213e((int *)param_1,param_2,0x36);
        FUN_100a213e((int *)param_1,param_2,0x36);
        ppuVar12 = &local_60;
        puVar5 = param_1 + 0xa0;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar5 = (uint)*ppuVar12;
          ppuVar12 = ppuVar12 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      FUN_100a225a((int *)param_1,param_2,0x10);
      FUN_100a25f5((byte)param_1[0xa1],0xa4);
      FUN_100a225a((int *)param_1,param_2,0x10);
      FUN_100a225a((int *)param_1,param_2,0);
      FUN_100a225a((int *)param_1,param_2,0xe);
      param_1[0xa0] = param_1[0xa0] ^ 0x80000000;
      FUN_100a225a((int *)param_1,param_2,0x32);
      FUN_100a25f5((byte)param_1[0x99],0xff);
      FUN_100a225a((int *)param_1,param_2,0x36);
      FUN_100a1435((int)param_1,(uint)local_60);
    }
    uVar9 = FUN_1004fcce((int)param_1,(int)local_34);
    FUN_10050584(param_1,param_2,(uint)local_34,uVar9,0,0,(int)local_60,(byte)local_5c,param_5,
                 param_6);
    iVar8 = 8;
    if (local_18 == (uint *)&DAT_0000004c) {
      iVar8 = 0xc;
    }
    param_1[0x8d] = 0;
    param_3 = (float *)((int)pfVar11 + iVar8);
    break;
  case (uint *)0x50:
    FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
    FUN_100503c3((int *)param_1,param_2,(uint)param_3[2],(uint)param_3[3],(uint)param_3[4]);
    local_11 = (undefined1)param_1[0x91];
    uVar9 = param_1[0x8d];
    local_60 = (uint *)FUN_100a1397((int)param_1,4,'\0');
    local_5c = (uint *)CONCAT31(local_5c._1_3_,local_11);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    cVar3 = FUN_100a26a2((char)param_1[0x91]);
    FUN_1004ad5f(local_e0,(int)param_1,cVar3);
    FUN_100a225a((int *)param_1,param_2,0x31);
    if (uVar9 == 0) {
      uVar9 = param_1[0x8c];
    }
    else {
      uVar9 = 0;
    }
    FUN_100a2643(CONCAT31((int3)((uint)extraout_ECX_00 >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX_08 >> 8),local_5c._0_1_));
    uVar9 = uVar9 | 0x37;
LAB_10051017:
    FUN_100a225a((int *)param_1,param_2,uVar9);
    param_3 = param_3 + 5;
    break;
  case (uint *)0x52:
switchD_100514af_caseD_52:
    local_34 = (uint *)((uint)*pfVar11 & 0x1fff);
    uVar17 = __aullshr((char)local_34 * '\x03',0);
    puVar5 = (uint *)FUN_1004fcce((int)param_1,(int)local_34);
    if ((uVar17 & 7) == 0) {
      local_1c._1_3_ = (uint3)((uint)puVar5 >> 8);
      local_1c = (uint *)CONCAT31(local_1c._1_3_,0xe4);
      puVar10 = local_34;
      puVar13 = puVar5;
      puVar18 = local_1c;
    }
    else {
      local_11 = 0xe4;
      if (local_18 == (uint *)0x45) {
        local_11 = 0xe3;
      }
      else if (local_18 == (uint *)0x46) {
        local_11 = 0xd9;
      }
      local_1c = puVar5;
      puVar5 = (uint *)FUN_1004fcce((int)param_1,(uint)param_3[2] & 0x1fff);
      local_2c = (uint *)CONCAT31(local_2c._1_3_,local_11);
      puVar10 = local_34;
      puVar13 = local_1c;
      puVar18 = local_2c;
    }
LAB_10051847:
    FUN_10050584(param_1,param_2,(uint)puVar10,(uint)puVar13,0,0,(int)puVar5,(byte)puVar18,param_5,
                 param_6);
LAB_10051850:
    param_1[0x8d] = 0;
    param_3 = param_3 + 3;
    break;
  case (uint *)0x53:
  case (uint *)0x55:
    local_1c = (uint *)((uint)*pfVar11 & 0x1fff);
    local_2c = (uint *)FUN_1004fcce((int)param_1,(int)local_1c);
    FUN_1004fd85(&local_38,(int)param_1,(uint)param_3[2],0xf);
    FUN_1004fddf(local_24,extraout_EDX_13,(int *)param_1,param_2,0,(uint)param_3[2],0,0,'\0',
                 local_38,(char)local_34);
    FUN_1004fcfe((int)param_1,(uint)*pfVar11,0);
    FUN_100520da(&local_ac,param_1 + 0x90,(int)local_1c + 5,-1,-1);
    if (local_18 == (uint *)0x53) {
      local_80 = param_1[0x25];
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_7c = 0xe4;
      FUN_100a225a((int *)param_1,param_2,0x36);
      FUN_100a25f5((byte)param_1[0x99],0xff);
      FUN_100a225a((int *)param_1,param_2,0x36);
      local_34 = (uint *)CONCAT31(local_34._1_3_,0xe4);
      puVar5 = (uint *)param_1[0x90];
      iVar6 = 0;
      puVar10 = local_1c;
      puVar13 = local_2c;
      iVar8 = 0;
      puVar18 = local_34;
      goto LAB_10051141;
    }
    goto switchD_100514af_caseD_49;
  case (uint *)0x57:
    FUN_1004fc9e((int)param_1,(uint)*pfVar11 & 0x1fff);
    FUN_100a213e((int *)param_1,param_2,0xe);
    FUN_100a213e((int *)param_1,param_2,1);
    local_1c = (uint *)0x3f800000;
    FUN_100a213e((int *)param_1,param_2,0x37);
    param_1[0x8d] = 0;
    param_3 = param_3 + 2;
    break;
  case (uint *)0x58:
    FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
    FUN_100503c3((int *)param_1,param_2,(uint)param_3[2],(uint)param_3[3],(uint)param_3[4]);
    local_1c = (uint *)param_1[0x8d];
    local_11 = (undefined1)param_1[0x91];
    local_60 = (uint *)FUN_100a1397((int)param_1,4,'\0');
    local_5c = (uint *)CONCAT31(local_5c._1_3_,local_11);
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    cVar3 = FUN_100a26a2((char)param_1[0x91]);
    local_9c = 0xe4;
    if (cVar3 == '\0') {
      local_a0 = param_1[0x25];
      local_90 = 0x80000000;
      local_8c = 0x80000000;
      local_88 = 0x80000000;
      local_84 = 0x80000000;
    }
    else {
      local_a0 = param_1[0x24];
      local_90 = 0x80000000;
      local_8c = extraout_EDX_06;
      local_88 = extraout_EDX_06;
      local_84 = extraout_EDX_06;
    }
    local_90 = -0x80000000;
    iVar8 = 8;
    puVar5 = &local_a0;
    puVar10 = &local_80;
    for (iVar6 = iVar8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar5 = &local_80;
    puVar10 = local_e0;
    local_8c = local_84;
    local_88 = local_84;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_100a225a((int *)param_1,param_2,1);
    if (local_1c == (uint *)0x0) {
      local_1c = (uint *)param_1[0x8c];
    }
    else {
      local_1c = (uint *)0x0;
    }
    FUN_100a2643(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX_07 >> 8),local_5c._0_1_));
    FUN_100a225a((int *)param_1,param_2,(uint)local_1c | 0x37);
    param_3 = param_3 + 5;
    break;
  case (uint *)0x59:
    FUN_1004fcfe((int)param_1,(uint)*pfVar11,param_4);
    FUN_100502e1((int *)param_1,param_2,(uint)param_3[2],(uint)param_3[3]);
    uVar9 = param_1[0x90];
    uVar7 = param_1[0x8d];
    local_60 = (uint *)FUN_100a1397((int)param_1,4,'\0');
    local_70 = (uVar9 & 0xff) * 0x30;
    local_50 = 0xffffffff;
    local_4c = 0xffffffff;
    local_48 = 0xffffffff;
    local_44 = 0xffffffff;
    local_8c = 0xffffffff;
    local_88 = 0xffffffff;
    local_a0 = param_1[0x16];
    local_90 = local_70 + 0xc0;
    local_70 = local_70 + 200;
    local_84 = 0xffffffff;
    local_6c = 0xffffffff;
    local_68 = 0xffffffff;
    local_64 = 0xffffffff;
    local_5c = (uint *)CONCAT31(local_5c._1_3_,0x54);
    local_9c = 0x54;
    local_7c = 0x54;
    local_80 = local_a0;
    FUN_100a225a((int *)param_1,param_2,0xf);
    FUN_100a225a((int *)param_1,param_2,0xf);
    if (uVar7 == 0) {
      uVar9 = param_1[0x8c];
    }
    else {
      uVar9 = 0;
    }
    FUN_100a225a((int *)param_1,param_2,uVar9);
    param_3 = param_3 + 4;
  }
LAB_100508cf:
  local_1c = (uint *)0x0;
  if (param_1[0xb0] != 0) {
    uVar9 = 0;
    do {
      if (3 < uVar9) {
        return param_3;
      }
      FUN_100a1435((int)param_1,param_1[uVar9 + 0xb0]);
      param_1[uVar9 + 0xb0] = 0;
      iVar8 = uVar9 + 0xb1;
      uVar9 = uVar9 + 1;
    } while (param_1[iVar8] != 0);
  }
  return param_3;
}

