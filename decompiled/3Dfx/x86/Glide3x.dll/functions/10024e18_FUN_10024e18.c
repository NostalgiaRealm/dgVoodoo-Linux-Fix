/*
 * FUN_10024e18 at 10024e18
 * undefined __fastcall FUN_10024e18(int * param_1, ushort * param_2, ushort param_3, byte param_4, byte param_5, void * param_6)
 * Address ranges: 10024e18-100266ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10024e18(int *param_1,ushort *param_2,ushort param_3,byte param_4,byte param_5,void *param_6)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ushort uVar14;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  float10 fVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  int *piVar17;
  int *piVar18;
  byte bVar19;
  uint local_40;
  uint local_3c;
  short local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_10 = (uint)param_2[2];
  cVar8 = FUN_10021483();
  if ((cVar8 == '\0') &&
     (cVar8 = FUN_10021483(), uVar11 = extraout_EDX, local_10 = extraout_EDX, cVar8 == '\0')) {
LAB_10024e7e:
    uVar11 = FUN_10023e70((int)param_1,CONCAT22((short)(uVar11 >> 0x10),*param_2),(uint)param_2[3],0
                          ,0,param_4,'\x01');
    local_10 = uVar11 & 0xffff;
    uVar11 = FUN_10024519(param_1,param_2[1],param_2[2],0,(ushort)uVar11,0,param_4,param_5,param_6,
                          '\0',0);
    if ((char)uVar11 == '\0') {
      local_10 = local_10 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  else {
    fVar15 = FUN_10021818(local_10);
    uVar11 = extraout_EDX_00;
    if ((((float10)0 != fVar15) && (((ushort)local_10 & 0xff0) != 0x300)) || ((ushort)local_10 == 0)
       ) goto LAB_10024e7e;
  }
  local_14 = (uint)*param_2;
  fVar15 = FUN_10021818(local_14);
  uVar2 = (ushort)local_10;
  uVar11 = extraout_EDX_01;
  if (((float10)0 != fVar15) && ((uVar2 & 0xff0) != 0x300)) {
    uVar12 = FUN_10023e70((int)param_1,local_10,(uint)param_2[3],0,0,param_4,'\x01');
    uVar11 = uVar12 & 0xffff;
    uVar12 = FUN_10024519(param_1,*param_2,0,0,(ushort)uVar12,0,param_4,param_5,param_6,'\0',0);
    if ((char)uVar12 == '\0') {
      uVar11 = uVar11 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0x29) = 0;
    local_14 = uVar11;
  }
  fVar15 = (float10)1;
  fVar16 = fVar15;
  if ((uVar11 & 0x2000) != 0) {
    fVar16 = (float10)255.0;
  }
  if ((local_10 & 0x2000) != 0) {
    fVar15 = (float10)255.0;
  }
  uVar7 = param_2[4];
  uVar14 = param_2[3];
  fVar1 = (float)(fVar15 * fVar16);
  fVar3 = (float)(1 << ((byte)uVar7 & 0x1f));
  local_c = (uint)param_3;
  bVar6 = false;
  cVar8 = FUN_10021483();
  bVar10 = (byte)local_10;
  uVar4 = (ushort)local_14;
  local_34 = (short)(local_10 & 0x2000);
  uVar11 = extraout_EDX_02;
  fVar15 = extraout_ST0;
  if (cVar8 == '\0') {
LAB_1002537c:
    fVar16 = fVar15;
    if ((uVar11 & 0xf0) != 0) {
      fVar16 = FUN_10021818(uVar11);
      fVar15 = (float10)0;
      uVar11 = extraout_EDX_04;
    }
    local_30 = (float)fVar16;
    if ((uVar11 & 0x2000) == 0) {
      local_28 = 1.0;
    }
    else {
      local_28 = 255.0;
    }
    if (fVar1 != local_28) {
      if (((uVar4 & 0xf0) == 0x80) || (uVar11 = local_10, (uVar4 & 0xf0) == 0xf0)) {
        uVar11 = local_14;
      }
      local_c = uVar11 & 0xffff;
      uVar14 = (ushort)uVar11 & 0xf0;
      if ((uVar14 != 0x80) && (uVar14 != 0xf0)) {
        local_c = FUN_10023e70((int)param_1,0,0,0,0,param_4,'\0');
        local_c = local_c & 0xffff;
        bVar6 = true;
      }
      uVar14 = (ushort)local_c;
      FUN_100239e7((int)param_1,uVar14,param_4);
      cVar8 = '\0';
      bVar19 = 0;
      bVar9 = FUN_10023f4b((int)param_1,local_c,param_5);
      FUN_10023ab3(param_1,0,local_14,bVar9,bVar19,cVar8);
      bVar5 = false;
      bVar9 = FUN_10023f4b((int)param_1,local_c,param_5);
      piVar17 = param_1 + 0x5d;
      if (((uVar2 & 0xff0) != 0x100) &&
         (((uVar11 = local_10 & 0xf00, uVar11 == 0x100 || (uVar11 == 0x200)) || (uVar11 == 0x500))))
      {
        bVar5 = true;
      }
      uVar11 = local_10 & 0xf;
      if ((local_10 & 0x1000) != 0) {
        bVar9 = 0xff;
      }
      local_24 = -0.5;
      uVar12 = local_10 & 0xf0;
      if (uVar12 < 0x41) {
        if (uVar12 == 0x40) {
          *piVar17 = 2;
          uVar11 = FUN_1004beb6(1,bVar9,1,4,0,0,0);
          param_1[0x5e] = uVar11;
          param_1[0x5f] = 2;
          goto LAB_10025e05;
        }
        if (uVar12 != 0) {
          if (uVar12 == 0x10) {
            *piVar17 = 2;
            uVar12 = FUN_1004beb6(0,bVar9,1,4,0,0,0);
            param_1[0x5e] = uVar12;
            uVar11 = (uint)*(byte *)(param_1 + uVar11 + 0x21);
          }
          else {
            if ((uVar12 != 0x20) && (uVar12 != 0x30)) goto LAB_10025e05;
            uVar11 = *(uint *)((int)param_1 +
                              uVar11 * 4 + (((bVar10 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
            if (uVar11 == 0) goto LAB_10025cbb;
            *piVar17 = 2;
            iVar13 = FUN_1004b655(uVar11,0,1,4,0,0);
            param_1[0x5e] = iVar13;
            uVar11 = uVar11 & 0xff;
          }
          goto LAB_10025c8a;
        }
LAB_10025cbb:
        if ((uVar2 & 0xf00) == 0x100) {
          local_24 = 1.0;
        }
        else if ((uVar2 & 0xf00) != 0x300) {
          local_24 = 0.0;
        }
        if (local_34 != 0) {
          local_24 = local_24 * 255.0;
        }
        if (bVar5) {
          local_24 = -local_24;
        }
        FUN_10023dec(piVar17,bVar9,(int)local_24);
      }
      else {
        if (uVar12 == 0x50) {
          param_1[2] = param_1[2] | 1;
          param_1[0x5f] = 0;
          if (*param_1 == 0x51) {
            *piVar17 = 4;
            uVar11 = FUN_1004beb6(8,bVar9,3,4,0,0,0);
            param_1[0x5e] = uVar11;
            param_1[0x60] = 0;
            param_1[0x61] = 5;
          }
          else {
            *piVar17 = 3;
            uVar11 = FUN_1004beb6(8,bVar9,2,4,0,0,0);
            param_1[0x5e] = uVar11;
            param_1[0x60] = 5;
          }
        }
        else {
          if (uVar12 == 0x80) {
            *piVar17 = 2;
            iVar13 = FUN_1004b655(param_1[uVar11 + 0x24],bVar9,1,4,0,0);
            param_1[0x5e] = iVar13;
            uVar11 = (uint)*(byte *)(param_1 + uVar11 + 0x24);
          }
          else {
            if (uVar12 != 0xf0) goto LAB_10025e05;
            *piVar17 = 2;
            iVar13 = FUN_1004b655(param_1[0x28],bVar9,1,4,0,0);
            param_1[0x5e] = iVar13;
            uVar11 = (uint)*(byte *)(param_1 + 0x28);
          }
LAB_10025c8a:
          param_1[0x5f] = uVar11;
        }
LAB_10025e05:
        if (bVar5) {
          for (iVar13 = *piVar17; iVar13 != 0; iVar13 = iVar13 + -1) {
            param_1[iVar13 + 0x5e] = piVar17[iVar13];
          }
          param_1[0x5e] = param_1[0x5e] | 0x80000000;
          *piVar17 = *piVar17 + 1;
          param_1[0x5f] = 0x41;
        }
      }
      FUN_1004bcee(param_6,(*piVar17 + param_1[0x55] + param_1[0x4d]) * 0x1000000 + 0x1000000U &
                           0x7f000000 | 0x38,param_1 + 0x4d,param_1 + 0x55,piVar17,(int *)0x0);
      if ((local_30 == 0.0) && ((char)param_2[4] == '\0')) {
        local_2c = (float)(uint)param_3;
        local_3c = 0x2000;
      }
      else {
        local_2c = (float)local_c;
        local_3c = 0;
      }
      if (fVar1 == 1.0) {
LAB_10025f40:
        if (local_28 != 1.0) {
          FUN_100239e7((int)param_1,SUB42(local_2c,0),param_4);
          cVar8 = '\0';
          bVar9 = 0;
          bVar10 = FUN_10023f4b((int)param_1,(uint)local_2c,param_5);
          FUN_10023ab3(param_1,0,(uint)param_2[3],bVar10,bVar9,cVar8);
          FUN_10023dec(piVar17,param_5,(int)(1.0 / local_28));
          bVar5 = false;
          bVar10 = FUN_10023f4b((int)param_1,(uint)local_2c,param_5);
          piVar18 = param_1 + 0x65;
          if (((uVar14 & 0xff0) != 0x100) &&
             (((uVar11 = local_c & 0xf00, uVar11 == 0x100 || (uVar11 == 0x200)) || (uVar11 == 0x500)
              ))) {
            bVar5 = true;
          }
          uVar11 = local_c & 0xf;
          if ((local_c & 0x1000) != 0) {
            bVar10 = 0xff;
          }
          uVar12 = local_c & 0xf0;
          if (uVar12 < 0x41) {
            if (uVar12 == 0x40) {
              *piVar18 = 2;
              uVar11 = FUN_1004beb6(1,bVar10,1,4,0,0,0);
              param_1[0x67] = 2;
              goto LAB_10026235;
            }
            if (uVar12 != 0) {
              if (uVar12 == 0x10) {
                *piVar18 = 2;
                uVar12 = FUN_1004beb6(0,bVar10,1,4,0,0,0);
                param_1[0x66] = uVar12;
                param_1[0x67] = (uint)*(byte *)(param_1 + uVar11 + 0x21);
              }
              else if ((uVar12 == 0x20) || (uVar12 == 0x30)) {
                uVar11 = *(uint *)((int)param_1 +
                                  uVar11 * 4 + ((((byte)local_c & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
                if (uVar11 != 0) {
                  *piVar18 = 2;
                  iVar13 = FUN_1004b655(uVar11,0,1,4,0,0);
                  param_1[0x66] = iVar13;
                  uVar11 = uVar11 & 0xff;
                  goto LAB_1002608e;
                }
                goto LAB_100260cd;
              }
              goto LAB_1002623b;
            }
LAB_100260cd:
            if ((uVar14 & 0xf00) == 0x100) {
              local_24 = 1.0;
            }
            else if ((uVar14 & 0xf00) == 0x300) {
              local_24 = -0.5;
            }
            else {
              local_24 = 0.0;
            }
            if ((local_c & 0x2000) != 0) {
              local_24 = local_24 * 255.0;
            }
            if (bVar5) {
              local_24 = -local_24;
            }
            FUN_10023dec(param_1 + 0x65,bVar10,(int)local_24);
          }
          else {
            if (uVar12 != 0x50) {
              if (uVar12 == 0x80) {
                *piVar18 = 2;
                iVar13 = FUN_1004b655(param_1[uVar11 + 0x24],bVar10,1,4,0,0);
                param_1[0x66] = iVar13;
                uVar11 = (uint)*(byte *)(param_1 + uVar11 + 0x24);
              }
              else {
                if (uVar12 != 0xf0) goto LAB_1002623b;
                *piVar18 = 2;
                iVar13 = FUN_1004b655(param_1[0x28],bVar10,1,4,0,0);
                param_1[0x66] = iVar13;
                uVar11 = (uint)*(byte *)(param_1 + 0x28);
              }
LAB_1002608e:
              param_1[0x67] = uVar11;
              goto LAB_1002623b;
            }
            param_1[2] = param_1[2] | 1;
            param_1[0x67] = 0;
            if (*param_1 == 0x51) {
              *piVar18 = 4;
              uVar11 = FUN_1004beb6(8,bVar10,3,4,0,0,0);
              param_1[0x68] = 0;
              param_1[0x69] = 5;
            }
            else {
              *piVar18 = 3;
              uVar11 = FUN_1004beb6(8,bVar10,2,4,0,0,0);
              param_1[0x68] = 5;
            }
LAB_10026235:
            param_1[0x66] = uVar11;
LAB_1002623b:
            piVar18 = param_1 + 0x65;
            if (bVar5) {
              for (iVar13 = *piVar18; iVar13 != 0; iVar13 = iVar13 + -1) {
                param_1[iVar13 + 0x66] = piVar18[iVar13];
              }
              param_1[0x66] = param_1[0x66] | 0x80000000;
              *piVar18 = *piVar18 + 1;
              param_1[0x67] = 0x41;
            }
          }
          FUN_1004bcee(param_6,(param_1[0x65] + *piVar17 + param_1[0x55] + param_1[0x4d]) *
                               0x1000000 + 0x1000000U & 0x7f000000 | local_3c | 0x32,param_1 + 0x4d,
                       param_1 + 0x55,piVar17,param_1 + 0x65);
        }
      }
      else if (local_28 != 1.0) {
        FUN_100239e7((int)param_1,uVar14,param_4);
        cVar8 = '\0';
        bVar9 = 0;
        bVar10 = FUN_10023f4b((int)param_1,(uint)local_2c,param_5);
        FUN_10023ab3(param_1,0,local_c,bVar10,bVar9,cVar8);
        FUN_10023dec(piVar17,param_5,(int)(1.0 / fVar1));
        FUN_1004bcee(param_6,(*piVar17 + param_1[0x55] + param_1[0x4d]) * 0x1000000 + 0x1000000U &
                             0x7f000000 | 0x38,param_1 + 0x4d,param_1 + 0x55,piVar17,(int *)0x0);
        goto LAB_10025f40;
      }
      if ((fVar1 != 1.0) && (local_28 == 1.0)) {
        FUN_100239e7((int)param_1,SUB42(local_2c,0),param_4);
        cVar8 = '\0';
        bVar9 = 0;
        bVar10 = FUN_10023f4b((int)param_1,(uint)local_2c,param_5);
        FUN_10023ab3(param_1,0,local_c,bVar10,bVar9,cVar8);
        FUN_10023dec(piVar17,param_5,(int)(1.0 / fVar1));
        bVar5 = false;
        bVar10 = FUN_10023f4b((int)param_1,(uint)local_2c,param_5);
        piVar18 = param_1 + 0x65;
        uVar2 = param_2[3];
        uVar11 = (uint)uVar2;
        if (((uVar2 & 0xff0) != 0x100) &&
           (((uVar12 = uVar11 & 0xf00, uVar12 == 0x100 || (uVar12 == 0x200)) || (uVar12 == 0x500))))
        {
          bVar5 = true;
        }
        uVar12 = uVar11 & 0xf;
        if ((uVar2 & 0x1000) != 0) {
          bVar10 = 0xff;
        }
        uVar11 = uVar11 & 0xf0;
        if (uVar11 < 0x41) {
          if (uVar11 == 0x40) {
            *piVar18 = 2;
            uVar11 = FUN_1004beb6(1,bVar10,1,4,0,0,0);
            param_1[0x67] = 2;
            goto LAB_1002656c;
          }
          if ((uVar2 & 0xf0) != 0) {
            if (uVar11 == 0x10) {
              *piVar18 = 2;
              uVar11 = FUN_1004beb6(0,bVar10,1,4,0,0,0);
              param_1[0x66] = uVar11;
              param_1[0x67] = (uint)*(byte *)(param_1 + uVar12 + 0x21);
            }
            else if ((uVar11 == 0x20) || (uVar11 == 0x30)) {
              local_2c._0_1_ = (byte)uVar2;
              uVar11 = *(uint *)((int)param_1 +
                                uVar12 * 4 + (((local_2c._0_1_ & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
              if (uVar11 != 0) {
                *piVar18 = 2;
                iVar13 = FUN_1004b655(uVar11,0,1,4,0,0);
                param_1[0x66] = iVar13;
                uVar11 = uVar11 & 0xff;
                goto LAB_10026403;
              }
              goto LAB_1002643a;
            }
            goto LAB_10026572;
          }
LAB_1002643a:
          if ((uVar2 & 0xf00) == 0x100) {
            local_2c = 1.0;
          }
          else if ((uVar2 & 0xf00) == 0x300) {
            local_2c = -0.5;
          }
          else {
            local_2c = 0.0;
          }
          if ((uVar2 & 0x2000) != 0) {
            local_2c = local_2c * 255.0;
          }
          if (bVar5) {
            local_2c = -local_2c;
          }
          FUN_10023dec(piVar18,bVar10,(int)local_2c);
        }
        else {
          if (uVar11 != 0x50) {
            if (uVar11 == 0x80) {
              *piVar18 = 2;
              iVar13 = FUN_1004b655(param_1[uVar12 + 0x24],bVar10,1,4,0,0);
              param_1[0x66] = iVar13;
              uVar11 = (uint)*(byte *)(param_1 + uVar12 + 0x24);
            }
            else {
              if (uVar11 != 0xf0) goto LAB_10026572;
              *piVar18 = 2;
              iVar13 = FUN_1004b655(param_1[0x28],bVar10,1,4,0,0);
              param_1[0x66] = iVar13;
              uVar11 = (uint)*(byte *)(param_1 + 0x28);
            }
LAB_10026403:
            param_1[0x67] = uVar11;
            goto LAB_10026572;
          }
          param_1[2] = param_1[2] | 1;
          param_1[0x67] = 0;
          if (*param_1 == 0x51) {
            *piVar18 = 4;
            uVar11 = FUN_1004beb6(8,bVar10,3,4,0,0,0);
            param_1[0x68] = 0;
            param_1[0x69] = 5;
          }
          else {
            *piVar18 = 3;
            uVar11 = FUN_1004beb6(8,bVar10,2,4,0,0,0);
            param_1[0x68] = 5;
          }
LAB_1002656c:
          param_1[0x66] = uVar11;
LAB_10026572:
          if (bVar5) {
            for (iVar13 = *piVar18; iVar13 != 0; iVar13 = iVar13 + -1) {
              param_1[iVar13 + 0x66] = piVar18[iVar13];
            }
            param_1[0x66] = param_1[0x66] | 0x80000000;
            *piVar18 = *piVar18 + 1;
            param_1[0x67] = 0x41;
          }
        }
        FUN_1004bcee(param_6,(*piVar18 + *piVar17 + param_1[0x55] + param_1[0x4d]) * 0x1000000 +
                             0x1000000U & 0x7f000000 | local_3c | 0x32,param_1 + 0x4d,param_1 + 0x55
                     ,piVar17,piVar18);
      }
      FUN_100239e7((int)param_1,param_3,param_4);
      FUN_10023ab3(param_1,0,local_c,param_5,0,'\0');
      if (local_30 != 0.0) {
        if ((char)param_2[4] != '\0') {
          fVar15 = (float10)FUN_10023dec(piVar17,param_5,(int)fVar3);
          FUN_10023dec(param_1 + 0x65,param_5,
                       (int)(float)((fVar15 * extraout_ST1_01) / (float10)local_28));
          goto LAB_10025ae8;
        }
        FUN_10023dec(piVar17,param_5,(int)(local_30 / local_28));
        iVar13 = *piVar17 + param_1[0x55] + param_1[0x4d];
        goto LAB_10025aba;
      }
      if ((char)param_2[4] == '\0') goto LAB_100266c5;
      FUN_10023dec(piVar17,param_5,(int)fVar3);
      iVar13 = *piVar17 + param_1[0x55] + param_1[0x4d];
      goto LAB_100266aa;
    }
    local_40 = 0x2000;
    if (((local_28 != 1.0) || ((byte)uVar7 != 0)) || ((float10)local_30 != fVar15)) {
      if (((uVar4 & 0xf0) == 0x80) || (uVar11 = local_10, (uVar4 & 0xf0) == 0xf0)) {
        uVar11 = local_14;
      }
      local_c = uVar11 & 0xffff;
      uVar14 = (ushort)uVar11 & 0xf0;
      if ((uVar14 != 0x80) && (uVar14 != 0xf0)) {
        local_c = FUN_10023e70((int)param_1,0,0,0,0,param_4,'\0');
        local_c = local_c & 0xffff;
        bVar6 = true;
      }
      local_40 = 0;
    }
    FUN_100239e7((int)param_1,(ushort)local_c,param_4);
    cVar8 = '\0';
    bVar19 = 0;
    bVar9 = FUN_10023f4b((int)param_1,local_c,param_5);
    FUN_10023ab3(param_1,0,local_14,bVar9,bVar19,cVar8);
    bVar5 = false;
    bVar9 = FUN_10023f4b((int)param_1,local_c,param_5);
    piVar18 = param_1 + 0x5d;
    if (((uVar2 & 0xff0) != 0x100) &&
       (((uVar11 = local_10 & 0xf00, uVar11 == 0x100 || (uVar11 == 0x200)) || (uVar11 == 0x500)))) {
      bVar5 = true;
    }
    uVar11 = local_10 & 0xf;
    if ((local_10 & 0x1000) != 0) {
      bVar9 = 0xff;
    }
    fVar15 = (float10)-0.5;
    uVar12 = local_10 & 0xf0;
    if (uVar12 < 0x41) {
      if (uVar12 == 0x40) {
        *piVar18 = 2;
        uVar11 = FUN_1004beb6(1,bVar9,1,4,0,0,0);
        param_1[0x5f] = 2;
        fVar15 = extraout_ST0_02;
        goto LAB_100256f1;
      }
      if (uVar12 != 0) {
        if (uVar12 == 0x10) {
          *piVar18 = 2;
          uVar12 = FUN_1004beb6(0,bVar9,1,4,0,0,0);
          param_1[0x5e] = uVar12;
          param_1[0x5f] = (uint)*(byte *)(param_1 + uVar11 + 0x21);
          fVar15 = extraout_ST0_01;
        }
        else if ((uVar12 == 0x20) || (uVar12 == 0x30)) {
          uVar11 = *(uint *)((int)param_1 +
                            uVar11 * 4 + (((bVar10 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar11 != 0) {
            *piVar18 = 2;
            iVar13 = FUN_1004b655(uVar11,0,1,4,0,0);
            param_1[0x5e] = iVar13;
            uVar11 = uVar11 & 0xff;
            fVar15 = extraout_ST0_00;
            goto LAB_10025519;
          }
          goto LAB_100255ad;
        }
        goto LAB_100256f7;
      }
LAB_100255ad:
      if ((uVar2 & 0xf00) == 0x100) {
        local_1c = 1.0;
      }
      else if ((uVar2 & 0xf00) == 0x300) {
        local_1c = (float)fVar15;
      }
      else {
        local_1c = 0.0;
      }
      fVar16 = (float10)1;
      if (local_34 != 0) {
        local_1c = local_1c * 255.0;
      }
      if (bVar5) {
        local_1c = -local_1c;
      }
      FUN_10023dec(piVar18,bVar9,(int)local_1c);
    }
    else {
      if (uVar12 != 0x50) {
        if (uVar12 == 0x80) {
          *piVar18 = 2;
          iVar13 = FUN_1004b655(param_1[uVar11 + 0x24],bVar9,1,4,0,0);
          param_1[0x5e] = iVar13;
          uVar11 = (uint)*(byte *)(param_1 + uVar11 + 0x24);
          fVar15 = extraout_ST0_04;
        }
        else {
          if (uVar12 != 0xf0) goto LAB_100256f7;
          *piVar18 = 2;
          iVar13 = FUN_1004b655(param_1[0x28],bVar9,1,4,0,0);
          param_1[0x5e] = iVar13;
          uVar11 = (uint)*(byte *)(param_1 + 0x28);
          fVar15 = extraout_ST0_03;
        }
LAB_10025519:
        param_1[0x5f] = uVar11;
        goto LAB_100256f7;
      }
      param_1[2] = param_1[2] | 1;
      param_1[0x5f] = 0;
      if (*param_1 == 0x51) {
        *piVar18 = 4;
        uVar11 = FUN_1004beb6(8,bVar9,3,4,0,0,0);
        param_1[0x60] = 0;
        param_1[0x61] = 5;
        fVar15 = extraout_ST0_05;
      }
      else {
        *piVar18 = 3;
        uVar11 = FUN_1004beb6(8,bVar9,2,4,0,0,0);
        param_1[0x60] = 5;
        fVar15 = extraout_ST0_06;
      }
LAB_100256f1:
      param_1[0x5e] = uVar11;
LAB_100256f7:
      if (bVar5) {
        for (iVar13 = *piVar18; iVar13 != 0; iVar13 = iVar13 + -1) {
          param_1[iVar13 + 0x5e] = piVar18[iVar13];
        }
        param_1[0x5e] = param_1[0x5e] | 0x80000000;
        *piVar18 = *piVar18 + 1;
        param_1[0x5f] = 0x41;
      }
      fVar16 = (float10)1;
    }
    bVar5 = false;
    bVar10 = FUN_10023f4b((int)param_1,local_c,param_5);
    piVar17 = param_1 + 0x65;
    uVar2 = param_2[3];
    uVar11 = (uint)uVar2;
    if (((uVar2 & 0xff0) != 0x100) &&
       (((uVar12 = uVar11 & 0xf00, uVar12 == 0x100 || (uVar12 == 0x200)) || (uVar12 == 0x500)))) {
      bVar5 = true;
    }
    uVar12 = uVar11 & 0xf;
    if ((uVar2 & 0x1000) != 0) {
      bVar10 = 0xff;
    }
    uVar11 = uVar11 & 0xf0;
    if (uVar11 < 0x41) {
      if (uVar11 == 0x40) {
        *piVar17 = 2;
        uVar11 = FUN_1004beb6(1,bVar10,1,4,0,0,0);
        param_1[0x66] = uVar11;
        param_1[0x67] = 2;
        goto LAB_100259ae;
      }
      if ((uVar2 & 0xf0) != 0) {
        if (uVar11 == 0x10) {
          *piVar17 = 2;
          uVar11 = FUN_1004beb6(0,bVar10,1,4,0,0,0);
          param_1[0x66] = uVar11;
          uVar11 = (uint)*(byte *)(param_1 + uVar12 + 0x21);
        }
        else {
          if ((uVar11 != 0x20) && (uVar11 != 0x30)) goto LAB_100259ae;
          local_2c._0_1_ = (byte)uVar2;
          uVar11 = *(uint *)((int)param_1 +
                            uVar12 * 4 + (((local_2c._0_1_ & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar11 == 0) goto LAB_10025850;
          *piVar17 = 2;
          iVar13 = FUN_1004b655(uVar11,0,1,4,0,0);
          param_1[0x66] = iVar13;
          uVar11 = uVar11 & 0xff;
        }
        goto LAB_10025817;
      }
LAB_10025850:
      if (((uVar2 & 0xf00) != 0x100) && (fVar16 = extraout_ST1, (uVar2 & 0xf00) == 0x300)) {
        fVar16 = fVar15;
      }
      local_1c = (float)fVar16;
      if ((uVar2 & 0x2000) != 0) {
        local_1c = (float)(extraout_ST0_07 * (float10)local_1c);
      }
      if (bVar5) {
        local_1c = -local_1c;
      }
      FUN_10023dec(piVar17,bVar10,(int)local_1c);
    }
    else {
      if (uVar11 == 0x50) {
        param_1[2] = param_1[2] | 1;
        param_1[0x67] = 0;
        if (*param_1 == 0x51) {
          *piVar17 = 4;
          uVar11 = FUN_1004beb6(8,bVar10,3,4,0,0,0);
          param_1[0x66] = uVar11;
          param_1[0x68] = 0;
          param_1[0x69] = 5;
        }
        else {
          *piVar17 = 3;
          uVar11 = FUN_1004beb6(8,bVar10,2,4,0,0,0);
          param_1[0x66] = uVar11;
          param_1[0x68] = 5;
        }
      }
      else {
        if (uVar11 == 0x80) {
          *piVar17 = 2;
          iVar13 = FUN_1004b655(param_1[uVar12 + 0x24],bVar10,1,4,0,0);
          param_1[0x66] = iVar13;
          uVar11 = (uint)*(byte *)(param_1 + uVar12 + 0x24);
        }
        else {
          if (uVar11 != 0xf0) goto LAB_100259ae;
          *piVar17 = 2;
          iVar13 = FUN_1004b655(param_1[0x28],bVar10,1,4,0,0);
          param_1[0x66] = iVar13;
          uVar11 = (uint)*(byte *)(param_1 + 0x28);
        }
LAB_10025817:
        param_1[0x67] = uVar11;
      }
LAB_100259ae:
      if (bVar5) {
        for (iVar13 = *piVar17; iVar13 != 0; iVar13 = iVar13 + -1) {
          param_1[iVar13 + 0x66] = piVar17[iVar13];
        }
        param_1[0x66] = param_1[0x66] | 0x80000000;
        *piVar17 = *piVar17 + 1;
        param_1[0x67] = 0x41;
      }
    }
    FUN_1004bcee(param_6,(*piVar17 + *piVar18 + param_1[0x55] + param_1[0x4d]) * 0x1000000 +
                         0x1000000U & 0x7f000000 | local_40 | 0x32,param_1 + 0x4d,param_1 + 0x55,
                 piVar18,piVar17);
    FUN_100239e7((int)param_1,param_3,param_4);
    FUN_10023ab3(param_1,0,local_c,param_5,0,'\0');
    fVar15 = (float10)FUN_10023dec(piVar18,param_5,(int)(fVar3 / local_28));
    fVar15 = (float10)FUN_10023dec(piVar17,param_5,
                                   (int)(float)(((float10)local_30 * extraout_ST1_00) / fVar15));
    if ((float10)0 == fVar15) {
      iVar13 = -1;
    }
    else {
      iVar13 = 0;
    }
    if ((local_28 == 1.0) && ((char)param_2[4] == '\0')) {
      if (iVar13 != 0) goto LAB_100266c5;
      iVar13 = *piVar17 + param_1[0x55] + param_1[0x4d];
LAB_10025aba:
      piVar18 = (int *)0x0;
      uVar11 = iVar13 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2000;
    }
    else {
      if ((float10)0 == fVar15) {
        iVar13 = *piVar18 + param_1[0x55];
        goto LAB_10025374;
      }
LAB_10025ae8:
      piVar18 = param_1 + 0x65;
      piVar17 = param_1 + 0x5d;
      uVar11 = (*piVar18 + *piVar17 + param_1[0x55] + param_1[0x4d]) * 0x1000000 + 0x1000000U &
               0x7f000000 | 0x2032;
    }
  }
  else {
    fVar16 = FUN_10021818((uint)uVar14);
    fVar15 = (float10)0;
    uVar11 = extraout_EDX_03;
    if (fVar15 != fVar16) goto LAB_1002537c;
    fVar3 = fVar3 / fVar1;
    if (fVar3 != 1.0) {
      if (((uVar4 & 0xf0) == 0x80) || (uVar11 = local_10, (uVar4 & 0xf0) == 0xf0)) {
        uVar11 = local_14;
      }
      local_c = uVar11 & 0xffff;
      uVar14 = (ushort)uVar11 & 0xf0;
      if ((uVar14 != 0x80) && (uVar14 != 0xf0)) {
        local_c = FUN_10023e70((int)param_1,0,0,0,0,param_4,'\0');
        local_c = local_c & 0xffff;
        bVar6 = true;
      }
    }
    FUN_100239e7((int)param_1,(ushort)local_c,param_4);
    cVar8 = '\0';
    bVar19 = 0;
    bVar9 = FUN_10023f4b((int)param_1,local_c,param_5);
    FUN_10023ab3(param_1,0,local_14,bVar9,bVar19,cVar8);
    bVar5 = false;
    bVar9 = FUN_10023f4b((int)param_1,local_c,param_5);
    piVar17 = param_1 + 0x5d;
    if (((uVar2 & 0xff0) != 0x100) &&
       (((uVar11 = local_10 & 0xf00, uVar11 == 0x100 || (uVar11 == 0x200)) || (uVar11 == 0x500)))) {
      bVar5 = true;
    }
    uVar11 = local_10 & 0xf;
    if ((local_10 & 0x1000) != 0) {
      bVar9 = 0xff;
    }
    uVar12 = local_10 & 0xf0;
    if (uVar12 < 0x41) {
      if (uVar12 == 0x40) {
        *piVar17 = 2;
        uVar11 = FUN_1004beb6(1,bVar9,1,4,0,0,0);
        param_1[0x5f] = 2;
        goto LAB_100252ad;
      }
      if (uVar12 != 0) {
        if (uVar12 == 0x10) {
          *piVar17 = 2;
          uVar12 = FUN_1004beb6(0,bVar9,1,4,0,0,0);
          param_1[0x5e] = uVar12;
          param_1[0x5f] = (uint)*(byte *)(param_1 + uVar11 + 0x21);
        }
        else if ((uVar12 == 0x20) || (uVar12 == 0x30)) {
          uVar11 = *(uint *)((int)param_1 +
                            uVar11 * 4 + (((bVar10 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar11 != 0) {
            *piVar17 = 2;
            iVar13 = FUN_1004b655(uVar11,0,1,4,0,0);
            param_1[0x5e] = iVar13;
            uVar11 = uVar11 & 0xff;
            goto LAB_10025147;
          }
          goto LAB_1002517e;
        }
        goto LAB_100252b3;
      }
LAB_1002517e:
      if ((uVar2 & 0xf00) == 0x100) {
        local_20 = 1.0;
      }
      else if ((uVar2 & 0xf00) == 0x300) {
        local_20 = -0.5;
      }
      else {
        local_20 = 0.0;
      }
      if (local_34 != 0) {
        local_20 = local_20 * 255.0;
      }
      if (bVar5) {
        local_20 = -local_20;
      }
      fVar15 = (float10)FUN_10023dec(piVar17,bVar9,(int)local_20);
    }
    else {
      if (uVar12 != 0x50) {
        if (uVar12 == 0x80) {
          *piVar17 = 2;
          iVar13 = FUN_1004b655(param_1[uVar11 + 0x24],bVar9,1,4,0,0);
          param_1[0x5e] = iVar13;
          uVar11 = (uint)*(byte *)(param_1 + uVar11 + 0x24);
        }
        else {
          if (uVar12 != 0xf0) goto LAB_100252b3;
          *piVar17 = 2;
          iVar13 = FUN_1004b655(param_1[0x28],bVar9,1,4,0,0);
          param_1[0x5e] = iVar13;
          uVar11 = (uint)*(byte *)(param_1 + 0x28);
        }
LAB_10025147:
        param_1[0x5f] = uVar11;
        goto LAB_100252b3;
      }
      param_1[2] = param_1[2] | 1;
      param_1[0x5f] = 0;
      if (*param_1 == 0x51) {
        *piVar17 = 4;
        uVar11 = FUN_1004beb6(8,bVar9,3,4,0,0,0);
        param_1[0x60] = 0;
        param_1[0x61] = 5;
      }
      else {
        *piVar17 = 3;
        uVar11 = FUN_1004beb6(8,bVar9,2,4,0,0,0);
        param_1[0x60] = 5;
      }
LAB_100252ad:
      param_1[0x5e] = uVar11;
LAB_100252b3:
      if (bVar5) {
        for (iVar13 = *piVar17; iVar13 != 0; iVar13 = iVar13 + -1) {
          param_1[iVar13 + 0x5e] = piVar17[iVar13];
        }
        param_1[0x5e] = param_1[0x5e] | 0x80000000;
        *piVar17 = *piVar17 + 1;
        param_1[0x5f] = 0x41;
      }
      fVar15 = (float10)1;
    }
    piVar18 = param_1 + 0x55;
    if ((float10)fVar3 == fVar15) {
      uVar11 = 0x2038;
    }
    else {
      uVar11 = 0x38;
    }
    FUN_1004bcee(param_6,(*piVar17 + *piVar18 + param_1[0x4d] + 1 & 0x7fU) << 0x18 | uVar11,
                 param_1 + 0x4d,piVar18,piVar17,(int *)0x0);
    if (fVar3 == 1.0) goto LAB_100266c5;
    FUN_100239e7((int)param_1,param_3,param_4);
    FUN_10023ab3(param_1,0,local_c,param_5,0,'\0');
    FUN_10023dec(piVar17,param_5,(int)fVar3);
    iVar13 = *piVar17 + *piVar18;
LAB_10025374:
    iVar13 = iVar13 + param_1[0x4d];
LAB_100266aa:
    piVar17 = param_1 + 0x5d;
    piVar18 = (int *)0x0;
    uVar11 = iVar13 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
  }
  FUN_1004bcee(param_6,uVar11,param_1 + 0x4d,param_1 + 0x55,piVar17,piVar18);
LAB_100266c5:
  FUN_10023f20((int)param_1,local_14);
  FUN_10023f20((int)param_1,local_10);
  if (bVar6) {
    FUN_10023f20((int)param_1,local_c);
  }
  return;
}

