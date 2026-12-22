/*
 * FUN_10027cc9 at 10027cc9
 * undefined __fastcall FUN_10027cc9(int * param_1, ushort * param_2, ushort param_3, byte param_4, byte param_5, void * param_6)
 * Address ranges: 10027cc9-100297b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10027cc9(int *param_1,ushort *param_2,ushort param_3,byte param_4,byte param_5,void *param_6)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  short sVar8;
  float fVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ushort uVar18;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  float10 fVar19;
  float10 extraout_ST0;
  float10 fVar20;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  int *piVar21;
  int *piVar22;
  byte bVar23;
  uint local_40;
  uint local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_18;
  uint local_10;
  uint local_c;
  
  local_10 = (uint)param_2[2];
  cVar10 = FUN_10023f50();
  if ((cVar10 == '\0') &&
     (cVar10 = FUN_10023f50(), uVar13 = extraout_EDX, local_10 = extraout_EDX, cVar10 == '\0')) {
LAB_10027d2f:
    uVar13 = FUN_10026cbc((int)param_1,CONCAT22((short)(uVar13 >> 0x10),*param_2),(uint)param_2[3],0
                          ,0,param_4,'\x01');
    local_10 = uVar13 & 0xffff;
    uVar13 = FUN_10027365(param_1,param_2[1],param_2[2],0,uVar13,0,param_4,param_5,param_6,'\0',0);
    if ((char)uVar13 == '\0') {
      local_10 = local_10 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  else {
    fVar19 = FUN_100242e5(local_10);
    uVar13 = extraout_EDX_00;
    if ((((float10)0 != fVar19) && (((ushort)local_10 & 0xff0) != 0x300)) || ((ushort)local_10 == 0)
       ) goto LAB_10027d2f;
  }
  local_18 = (uint)*param_2;
  fVar19 = FUN_100242e5(local_18);
  uVar2 = (ushort)local_10;
  uVar13 = extraout_EDX_01;
  if (((float10)0 != fVar19) && ((uVar2 & 0xff0) != 0x300)) {
    uVar14 = FUN_10026cbc((int)param_1,local_10,(uint)param_2[3],0,0,param_4,'\x01');
    uVar13 = uVar14 & 0xffff;
    uVar14 = FUN_10027365(param_1,*param_2,0,0,uVar14,0,param_4,param_5,param_6,'\0',0);
    if ((char)uVar14 == '\0') {
      uVar13 = uVar13 | 0x2000;
    }
    *(undefined1 *)(param_1 + 0x29) = 0;
    local_18 = uVar13;
  }
  fVar19 = (float10)1;
  fVar20 = fVar19;
  if ((uVar13 & 0x2000) != 0) {
    fVar20 = (float10)255.0;
  }
  if ((local_10 & 0x2000) != 0) {
    fVar19 = (float10)255.0;
  }
  uVar7 = param_2[4];
  uVar18 = param_2[3];
  local_c = (uint)param_3;
  fVar1 = (float)(fVar19 * fVar20);
  fVar3 = (float)(1 << ((byte)uVar7 & 0x1f));
  bVar6 = false;
  cVar10 = FUN_10023f50();
  bVar12 = (byte)local_10;
  uVar4 = (ushort)local_18;
  local_34._0_2_ = (short)(local_10 & 0x2000);
  sVar8 = local_34._0_2_;
  uVar13 = extraout_EDX_02;
  fVar19 = extraout_ST0;
  if (cVar10 == '\0') {
LAB_10028280:
    fVar20 = fVar19;
    if ((uVar13 & 0xf0) != 0) {
      fVar20 = FUN_100242e5(uVar13);
      fVar19 = (float10)0;
      uVar13 = extraout_EDX_04;
    }
    local_34 = (float)fVar20;
    if ((uVar13 & 0x2000) == 0) {
      local_30 = 1.0;
    }
    else {
      local_30 = 255.0;
    }
    fVar9 = local_30;
    if (fVar1 != local_30) {
      uVar13 = local_18;
      if (((uVar4 & 0xf0) != 0x80) && ((uVar4 & 0xf0) != 0xf0)) {
        uVar13 = local_10;
      }
      uVar18 = (ushort)uVar13 & 0xf0;
      if ((uVar18 != 0x80) && (uVar18 != 0xf0)) {
        uVar13 = FUN_10026cbc((int)param_1,0,0,0,0,param_4,'\0');
        bVar6 = true;
      }
      local_c = uVar13 & 0xffff;
      uVar18 = (ushort)uVar13;
      FUN_100267ec((int)param_1,uVar18,param_4);
      cVar10 = '\0';
      bVar23 = 0;
      bVar11 = FUN_10026d97((int)param_1,local_c,param_5);
      FUN_100268b8(param_1,0,local_18,bVar11,bVar23,cVar10);
      bVar5 = false;
      bVar11 = FUN_10026d97((int)param_1,local_c,param_5);
      piVar21 = param_1 + 0x5d;
      if (((uVar2 & 0xff0) != 0x100) &&
         (((uVar14 = local_10 & 0xf00, uVar14 == 0x100 || (uVar14 == 0x200)) || (uVar14 == 0x500))))
      {
        bVar5 = true;
      }
      uVar14 = local_10 & 0xf;
      if ((local_10 & 0x1000) != 0) {
        bVar11 = 0xff;
      }
      local_24 = -0.5;
      uVar16 = local_10 & 0xf0;
      iVar15 = 4;
      if (uVar16 < 0x41) {
        if (uVar16 == 0x40) {
          *piVar21 = 2;
          uVar14 = FUN_1004f204(1,bVar11,1,4,0,0,0);
          param_1[0x5e] = uVar14;
          param_1[0x5f] = 2;
          goto LAB_10028e15;
        }
        if (uVar16 != 0) {
          if (uVar16 == 0x10) {
            *piVar21 = 2;
            uVar16 = FUN_1004f204(0,bVar11,1,4,0,0,0);
            param_1[0x5e] = uVar16;
            uVar14 = (uint)*(byte *)(param_1 + uVar14 + 0x21);
          }
          else {
            if ((uVar16 != 0x20) && (uVar16 != 0x30)) goto LAB_10028e15;
            uVar14 = *(uint *)((int)param_1 +
                              uVar14 * 4 + (((bVar12 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
            if (uVar14 == 0) goto LAB_10028c70;
            *piVar21 = 2;
            iVar17 = FUN_1004e9a3(uVar14,0,1,4,0,0);
            param_1[0x5e] = iVar17;
            uVar14 = uVar14 & 0xff;
          }
          goto LAB_10028c3f;
        }
LAB_10028c70:
        if ((uVar2 & 0xf00) == 0x100) {
          local_24 = 1.0;
        }
        else if ((uVar2 & 0xf00) != 0x300) {
          local_24 = 0.0;
        }
        if (sVar8 != 0) {
          local_24 = local_24 * 255.0;
        }
        if (bVar5) {
          local_24 = -local_24;
        }
        FUN_10026c38(piVar21,bVar11,(int)local_24);
      }
      else {
        if (uVar16 == 0x50) {
          param_1[2] = param_1[2] | 1;
          param_1[0x5f] = 0;
          if (*param_1 == 0x51) {
            *piVar21 = 4;
            uVar14 = FUN_1004f204(8,bVar11,3,4,0,0,0);
            param_1[0x5e] = uVar14;
            param_1[0x60] = 0;
            param_1[0x61] = 5;
          }
          else {
            *piVar21 = 3;
            uVar14 = FUN_1004f204(8,bVar11,2,4,0,0,0);
            param_1[0x5e] = uVar14;
            param_1[0x60] = 5;
          }
        }
        else if (uVar16 == 0x60) {
          param_1[2] = param_1[2] | 1;
          local_40 = uVar14 * 0x250 + 0x180 >> 4;
          if (*param_1 == 0x51) {
            param_1[0x61] = local_40;
            local_40 = 0;
            iVar17 = iVar15;
          }
          else {
            iVar17 = 3;
          }
          *piVar21 = iVar17;
          uVar14 = FUN_1004f204(8,bVar11,2,4,0,0,0);
          param_1[0x5e] = uVar14;
          param_1[0x5f] = 0;
          param_1[0x60] = local_40;
        }
        else {
          if (uVar16 == 0x80) {
            *piVar21 = 2;
            iVar17 = FUN_1004e9a3(param_1[uVar14 + 0x24],bVar11,1,4,0,0);
            param_1[0x5e] = iVar17;
            uVar14 = (uint)*(byte *)(param_1 + uVar14 + 0x24);
          }
          else {
            if (uVar16 != 0xf0) goto LAB_10028e15;
            *piVar21 = 2;
            iVar17 = FUN_1004e9a3(param_1[0x28],bVar11,1,4,0,0);
            param_1[0x5e] = iVar17;
            uVar14 = (uint)*(byte *)(param_1 + 0x28);
          }
LAB_10028c3f:
          param_1[0x5f] = uVar14;
        }
LAB_10028e15:
        if (bVar5) {
          for (iVar17 = *piVar21; iVar17 != 0; iVar17 = iVar17 + -1) {
            param_1[iVar17 + 0x5e] = piVar21[iVar17];
          }
          param_1[0x5e] = param_1[0x5e] | 0x80000000;
          *piVar21 = *piVar21 + 1;
          param_1[0x5f] = 0x41;
        }
      }
      FUN_1004f03c(param_6,(*piVar21 + param_1[0x55] + param_1[0x4d]) * 0x1000000 + 0x1000000U &
                           0x7f000000 | 0x38,param_1 + 0x4d,param_1 + 0x55,piVar21,(int *)0x0);
      if ((local_34 == 0.0) && ((char)param_2[4] == '\0')) {
        local_3c = 0x2000;
        local_24 = (float)(uint)param_3;
      }
      else {
        local_3c = 0;
        local_24 = (float)local_c;
      }
      if (fVar1 == 1.0) {
LAB_10028f50:
        if (local_30 != 1.0) {
          FUN_100267ec((int)param_1,SUB42(local_24,0),param_4);
          cVar10 = '\0';
          bVar11 = 0;
          bVar12 = FUN_10026d97((int)param_1,(uint)local_24,param_5);
          FUN_100268b8(param_1,0,(uint)param_2[3],bVar12,bVar11,cVar10);
          FUN_10026c38(piVar21,param_5,(int)(1.0 / local_30));
          bVar5 = false;
          bVar12 = FUN_10026d97((int)param_1,(uint)local_24,param_5);
          piVar22 = param_1 + 0x65;
          if (((uVar18 & 0xff0) != 0x100) &&
             (((uVar14 = uVar13 & 0xf00, uVar14 == 0x100 || (uVar14 == 0x200)) || (uVar14 == 0x500))
             )) {
            bVar5 = true;
          }
          uVar14 = uVar13 & 0xf;
          if ((uVar13 & 0x1000) != 0) {
            bVar12 = 0xff;
          }
          uVar16 = uVar13 & 0xf0;
          if (uVar16 < 0x41) {
            if (uVar16 == 0x40) {
              *piVar22 = 2;
              uVar13 = FUN_1004f204(1,bVar12,1,4,0,0,0);
              param_1[0x67] = 2;
              goto LAB_1002929e;
            }
            if (uVar16 != 0) {
              if (uVar16 == 0x10) {
                *piVar22 = 2;
                uVar13 = FUN_1004f204(0,bVar12,1,4,0,0,0);
                param_1[0x66] = uVar13;
                param_1[0x67] = (uint)*(byte *)(param_1 + uVar14 + 0x21);
              }
              else if ((uVar16 == 0x20) || (uVar16 == 0x30)) {
                uVar14 = *(uint *)((int)param_1 +
                                  uVar14 * 4 + ((((byte)local_c & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
                if (uVar14 != 0) {
                  *piVar22 = 2;
                  iVar17 = FUN_1004e9a3(uVar14,0,1,4,0,0);
                  param_1[0x66] = iVar17;
                  uVar14 = uVar14 & 0xff;
                  goto LAB_1002909a;
                }
                goto LAB_100290d9;
              }
              goto LAB_100292a4;
            }
LAB_100290d9:
            if ((uVar18 & 0xf00) == 0x100) {
              local_2c = 1.0;
            }
            else if ((uVar18 & 0xf00) == 0x300) {
              local_2c = -0.5;
            }
            else {
              local_2c = 0.0;
            }
            if ((uVar13 & 0x2000) != 0) {
              local_2c = local_2c * 255.0;
            }
            if (bVar5) {
              local_2c = -local_2c;
            }
            FUN_10026c38(param_1 + 0x65,bVar12,(int)local_2c);
          }
          else {
            if (uVar16 != 0x50) {
              if (uVar16 == 0x60) {
                param_1[2] = param_1[2] | 1;
                local_40 = uVar14 * 0x250 + 0x180 >> 4;
                if (*param_1 == 0x51) {
                  param_1[0x69] = local_40;
                  local_40 = 0;
                  iVar17 = iVar15;
                }
                else {
                  iVar17 = 3;
                }
                *piVar22 = iVar17;
                uVar13 = FUN_1004f204(8,bVar12,2,4,0,0,0);
                param_1[0x66] = uVar13;
                param_1[0x67] = 0;
                param_1[0x68] = local_40;
              }
              else {
                if (uVar16 == 0x80) {
                  *piVar22 = 2;
                  iVar17 = FUN_1004e9a3(param_1[uVar14 + 0x24],bVar12,1,4,0,0);
                  param_1[0x66] = iVar17;
                  uVar14 = (uint)*(byte *)(param_1 + uVar14 + 0x24);
                }
                else {
                  if (uVar16 != 0xf0) goto LAB_100292a4;
                  *piVar22 = 2;
                  iVar17 = FUN_1004e9a3(param_1[0x28],bVar12,1,4,0,0);
                  param_1[0x66] = iVar17;
                  uVar14 = (uint)*(byte *)(param_1 + 0x28);
                }
LAB_1002909a:
                param_1[0x67] = uVar14;
              }
              goto LAB_100292a4;
            }
            param_1[2] = param_1[2] | 1;
            param_1[0x67] = 0;
            if (*param_1 == 0x51) {
              *piVar22 = 4;
              uVar13 = FUN_1004f204(8,bVar12,3,4,0,0,0);
              param_1[0x68] = 0;
              param_1[0x69] = 5;
            }
            else {
              *piVar22 = 3;
              uVar13 = FUN_1004f204(8,bVar12,2,4,0,0,0);
              param_1[0x68] = 5;
            }
LAB_1002929e:
            param_1[0x66] = uVar13;
LAB_100292a4:
            piVar22 = param_1 + 0x65;
            if (bVar5) {
              for (iVar17 = *piVar22; iVar17 != 0; iVar17 = iVar17 + -1) {
                param_1[iVar17 + 0x66] = piVar22[iVar17];
              }
              param_1[0x66] = param_1[0x66] | 0x80000000;
              *piVar22 = *piVar22 + 1;
              param_1[0x67] = 0x41;
            }
          }
          FUN_1004f03c(param_6,(param_1[0x65] + *piVar21 + param_1[0x55] + param_1[0x4d]) *
                               0x1000000 + 0x1000000U & 0x7f000000 | local_3c | 0x32,param_1 + 0x4d,
                       param_1 + 0x55,piVar21,param_1 + 0x65);
        }
      }
      else if (local_30 != 1.0) {
        FUN_100267ec((int)param_1,uVar18,param_4);
        cVar10 = '\0';
        bVar11 = 0;
        bVar12 = FUN_10026d97((int)param_1,(uint)local_24,param_5);
        FUN_100268b8(param_1,0,local_c,bVar12,bVar11,cVar10);
        FUN_10026c38(piVar21,param_5,(int)(1.0 / fVar1));
        FUN_1004f03c(param_6,(*piVar21 + param_1[0x55] + param_1[0x4d]) * 0x1000000 + 0x1000000U &
                             0x7f000000 | 0x38,param_1 + 0x4d,param_1 + 0x55,piVar21,(int *)0x0);
        goto LAB_10028f50;
      }
      if ((fVar1 != 1.0) && (local_30 == 1.0)) {
        FUN_100267ec((int)param_1,SUB42(local_24,0),param_4);
        cVar10 = '\0';
        bVar11 = 0;
        bVar12 = FUN_10026d97((int)param_1,(uint)local_24,param_5);
        FUN_100268b8(param_1,0,local_c,bVar12,bVar11,cVar10);
        FUN_10026c38(piVar21,param_5,(int)(1.0 / fVar1));
        bVar5 = false;
        bVar12 = FUN_10026d97((int)param_1,(uint)local_24,param_5);
        piVar21 = param_1 + 0x65;
        uVar2 = param_2[3];
        uVar13 = (uint)uVar2;
        if (((uVar2 & 0xff0) != 0x100) &&
           (((uVar14 = uVar13 & 0xf00, uVar14 == 0x100 || (uVar14 == 0x200)) || (uVar14 == 0x500))))
        {
          bVar5 = true;
        }
        uVar14 = uVar13 & 0xf;
        if ((uVar2 & 0x1000) != 0) {
          bVar12 = 0xff;
        }
        uVar13 = uVar13 & 0xf0;
        if (uVar13 < 0x41) {
          if (uVar13 == 0x40) {
            *piVar21 = 2;
            uVar13 = FUN_1004f204(1,bVar12,1,4,0,0,0);
            param_1[0x67] = 2;
            goto LAB_1002961b;
          }
          if ((uVar2 & 0xf0) != 0) {
            if (uVar13 == 0x10) {
              *piVar21 = 2;
              uVar13 = FUN_1004f204(0,bVar12,1,4,0,0,0);
              param_1[0x66] = uVar13;
              param_1[0x67] = (uint)*(byte *)(param_1 + uVar14 + 0x21);
            }
            else if ((uVar13 == 0x20) || (uVar13 == 0x30)) {
              local_30._0_1_ = (byte)uVar2;
              uVar13 = *(uint *)((int)param_1 +
                                uVar14 * 4 + (((local_30._0_1_ & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
              if (uVar13 != 0) {
                *piVar21 = 2;
                iVar15 = FUN_1004e9a3(uVar13,0,1,4,0,0);
                param_1[0x66] = iVar15;
                uVar13 = uVar13 & 0xff;
                goto LAB_1002945d;
              }
              goto LAB_10029493;
            }
            goto LAB_10029621;
          }
LAB_10029493:
          if ((uVar2 & 0xf00) == 0x100) {
            local_30 = 1.0;
          }
          else if ((uVar2 & 0xf00) == 0x300) {
            local_30 = -0.5;
          }
          else {
            local_30 = 0.0;
          }
          if ((uVar2 & 0x2000) != 0) {
            local_30 = local_30 * 255.0;
          }
          if (bVar5) {
            local_30 = -local_30;
          }
          FUN_10026c38(piVar21,bVar12,(int)local_30);
        }
        else {
          if (uVar13 != 0x50) {
            if (uVar13 == 0x60) {
              param_1[2] = param_1[2] | 1;
              local_40 = uVar14 * 0x250 + 0x180 >> 4;
              if (*param_1 == 0x51) {
                param_1[0x69] = local_40;
                local_40 = 0;
              }
              else {
                iVar15 = 3;
              }
              *piVar21 = iVar15;
              uVar13 = FUN_1004f204(8,bVar12,2,4,0,0,0);
              param_1[0x66] = uVar13;
              param_1[0x67] = 0;
              param_1[0x68] = local_40;
            }
            else {
              if (uVar13 == 0x80) {
                *piVar21 = 2;
                iVar15 = FUN_1004e9a3(param_1[uVar14 + 0x24],bVar12,1,4,0,0);
                param_1[0x66] = iVar15;
                uVar13 = (uint)*(byte *)(param_1 + uVar14 + 0x24);
              }
              else {
                if (uVar13 != 0xf0) goto LAB_10029621;
                *piVar21 = 2;
                iVar15 = FUN_1004e9a3(param_1[0x28],bVar12,1,4,0,0);
                param_1[0x66] = iVar15;
                uVar13 = (uint)*(byte *)(param_1 + 0x28);
              }
LAB_1002945d:
              param_1[0x67] = uVar13;
            }
            goto LAB_10029621;
          }
          param_1[2] = param_1[2] | 1;
          param_1[0x67] = 0;
          if (*param_1 == 0x51) {
            *piVar21 = 4;
            uVar13 = FUN_1004f204(8,bVar12,3,4,0,0,0);
            param_1[0x68] = 0;
            param_1[0x69] = 5;
          }
          else {
            *piVar21 = 3;
            uVar13 = FUN_1004f204(8,bVar12,2,4,0,0,0);
            param_1[0x68] = 5;
          }
LAB_1002961b:
          param_1[0x66] = uVar13;
LAB_10029621:
          if (bVar5) {
            for (iVar15 = *piVar21; iVar15 != 0; iVar15 = iVar15 + -1) {
              param_1[iVar15 + 0x66] = piVar21[iVar15];
            }
            param_1[0x66] = param_1[0x66] | 0x80000000;
            *piVar21 = *piVar21 + 1;
            param_1[0x67] = 0x41;
          }
        }
        FUN_1004f03c(param_6,(*piVar21 + param_1[0x5d] + param_1[0x55] + param_1[0x4d]) * 0x1000000
                             + 0x1000000U & 0x7f000000 | local_3c | 0x32,param_1 + 0x4d,
                     param_1 + 0x55,param_1 + 0x5d,piVar21);
      }
      piVar21 = param_1 + 0x5d;
      piVar22 = param_1 + 0x55;
      FUN_100267ec((int)param_1,param_3,param_4);
      FUN_100268b8(param_1,0,local_c,param_5,0,'\0');
      if (local_34 != 0.0) {
        if ((char)param_2[4] != '\0') {
          fVar19 = (float10)FUN_10026c38(piVar21,param_5,(int)fVar3);
          FUN_10026c38(param_1 + 0x65,param_5,
                       (int)(float)((fVar19 * extraout_ST1_01) / (float10)fVar9));
          iVar15 = param_1[0x65] + param_1[0x5d] + *piVar22;
          goto LAB_10028a94;
        }
        FUN_10026c38(piVar21,param_5,(int)(local_34 / fVar9));
        iVar15 = *piVar21 + *piVar22 + param_1[0x4d];
        goto LAB_10028a5d;
      }
      if ((char)param_2[4] == '\0') goto LAB_10029789;
      FUN_10026c38(piVar21,param_5,(int)fVar3);
      iVar15 = *piVar21 + *piVar22 + param_1[0x4d];
      goto LAB_1002976e;
    }
    local_40 = 0x2000;
    if (((local_30 != 1.0) || ((byte)uVar7 != 0)) || ((float10)local_34 != fVar19)) {
      uVar13 = local_18;
      if (((uVar4 & 0xf0) != 0x80) && ((uVar4 & 0xf0) != 0xf0)) {
        uVar13 = local_10;
      }
      local_c = uVar13 & 0xffff;
      uVar18 = (ushort)uVar13 & 0xf0;
      if ((uVar18 != 0x80) && (uVar18 != 0xf0)) {
        local_c = FUN_10026cbc((int)param_1,0,0,0,0,param_4,'\0');
        local_c = local_c & 0xffff;
        bVar6 = true;
      }
      local_40 = 0;
    }
    FUN_100267ec((int)param_1,(ushort)local_c,param_4);
    cVar10 = '\0';
    bVar23 = 0;
    bVar11 = FUN_10026d97((int)param_1,local_c,param_5);
    FUN_100268b8(param_1,0,local_18,bVar11,bVar23,cVar10);
    bVar5 = false;
    bVar11 = FUN_10026d97((int)param_1,local_c,param_5);
    piVar22 = param_1 + 0x5d;
    if (((uVar2 & 0xff0) != 0x100) &&
       (((uVar13 = local_10 & 0xf00, uVar13 == 0x100 || (uVar13 == 0x200)) || (uVar13 == 0x500)))) {
      bVar5 = true;
    }
    uVar13 = local_10 & 0xf;
    if ((local_10 & 0x1000) != 0) {
      bVar11 = 0xff;
    }
    fVar19 = (float10)-0.5;
    uVar14 = local_10 & 0xf0;
    iVar15 = 4;
    if (uVar14 < 0x41) {
      if (uVar14 == 0x40) {
        *piVar22 = 2;
        uVar13 = FUN_1004f204(1,bVar11,1,4,0,0,0);
        param_1[0x5f] = 2;
        fVar19 = extraout_ST0_02;
        goto LAB_10028639;
      }
      if (uVar14 != 0) {
        if (uVar14 == 0x10) {
          *piVar22 = 2;
          uVar14 = FUN_1004f204(0,bVar11,1,4,0,0,0);
          param_1[0x5e] = uVar14;
          param_1[0x5f] = (uint)*(byte *)(param_1 + uVar13 + 0x21);
          fVar19 = extraout_ST0_01;
        }
        else if ((uVar14 == 0x20) || (uVar14 == 0x30)) {
          uVar13 = *(uint *)((int)param_1 +
                            uVar13 * 4 + (((bVar12 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar13 != 0) {
            *piVar22 = 2;
            iVar15 = FUN_1004e9a3(uVar13,0,1,4,0,0);
            param_1[0x5e] = iVar15;
            uVar13 = uVar13 & 0xff;
            fVar19 = extraout_ST0_00;
            goto LAB_10028468;
          }
          goto LAB_1002849d;
        }
        goto LAB_1002863f;
      }
LAB_1002849d:
      if ((uVar2 & 0xf00) == 0x100) {
        local_24 = 1.0;
      }
      else if ((uVar2 & 0xf00) == 0x300) {
        local_24 = (float)fVar19;
      }
      else {
        local_24 = 0.0;
      }
      fVar20 = (float10)1;
      if (sVar8 != 0) {
        local_24 = local_24 * 255.0;
      }
      if (bVar5) {
        local_24 = -local_24;
      }
      FUN_10026c38(piVar22,bVar11,(int)local_24);
    }
    else {
      if (uVar14 != 0x50) {
        if (uVar14 == 0x60) {
          param_1[2] = param_1[2] | 1;
          local_3c = uVar13 * 0x250 + 0x180 >> 4;
          if (*param_1 == 0x51) {
            param_1[0x61] = local_3c;
            local_3c = 0;
          }
          else {
            iVar15 = 3;
          }
          *piVar22 = iVar15;
          uVar13 = FUN_1004f204(8,bVar11,2,4,0,0,0);
          param_1[0x5e] = uVar13;
          param_1[0x5f] = 0;
          param_1[0x60] = local_3c;
          fVar19 = extraout_ST0_05;
        }
        else {
          if (uVar14 == 0x80) {
            *piVar22 = 2;
            iVar15 = FUN_1004e9a3(param_1[uVar13 + 0x24],bVar11,1,4,0,0);
            param_1[0x5e] = iVar15;
            uVar13 = (uint)*(byte *)(param_1 + uVar13 + 0x24);
            fVar19 = extraout_ST0_04;
          }
          else {
            if (uVar14 != 0xf0) goto LAB_1002863f;
            *piVar22 = 2;
            iVar15 = FUN_1004e9a3(param_1[0x28],bVar11,1,4,0,0);
            param_1[0x5e] = iVar15;
            uVar13 = (uint)*(byte *)(param_1 + 0x28);
            fVar19 = extraout_ST0_03;
          }
LAB_10028468:
          param_1[0x5f] = uVar13;
        }
        goto LAB_1002863f;
      }
      param_1[2] = param_1[2] | 1;
      param_1[0x5f] = 0;
      if (*param_1 == 0x51) {
        *piVar22 = 4;
        uVar13 = FUN_1004f204(8,bVar11,3,4,0,0,0);
        param_1[0x60] = 0;
        param_1[0x61] = 5;
        fVar19 = extraout_ST0_06;
      }
      else {
        *piVar22 = 3;
        uVar13 = FUN_1004f204(8,bVar11,2,4,0,0,0);
        param_1[0x60] = 5;
        fVar19 = extraout_ST0_07;
      }
LAB_10028639:
      param_1[0x5e] = uVar13;
LAB_1002863f:
      if (bVar5) {
        for (iVar15 = *piVar22; iVar15 != 0; iVar15 = iVar15 + -1) {
          param_1[iVar15 + 0x5e] = piVar22[iVar15];
        }
        param_1[0x5e] = param_1[0x5e] | 0x80000000;
        *piVar22 = *piVar22 + 1;
        param_1[0x5f] = 0x41;
      }
      fVar20 = (float10)1;
    }
    bVar5 = false;
    bVar12 = FUN_10026d97((int)param_1,local_c,param_5);
    piVar21 = param_1 + 0x65;
    uVar2 = param_2[3];
    uVar13 = (uint)uVar2;
    if (((uVar2 & 0xff0) != 0x100) &&
       (((uVar14 = uVar13 & 0xf00, uVar14 == 0x100 || (uVar14 == 0x200)) || (uVar14 == 0x500)))) {
      bVar5 = true;
    }
    uVar14 = uVar13 & 0xf;
    if ((uVar2 & 0x1000) != 0) {
      bVar12 = 0xff;
    }
    uVar13 = uVar13 & 0xf0;
    if (uVar13 < 0x41) {
      if (uVar13 == 0x40) {
        *piVar21 = 2;
        uVar13 = FUN_1004f204(1,bVar12,1,4,0,0,0);
        param_1[0x66] = uVar13;
        param_1[0x67] = 2;
        goto LAB_10028951;
      }
      if ((uVar2 & 0xf0) != 0) {
        if (uVar13 == 0x10) {
          *piVar21 = 2;
          uVar13 = FUN_1004f204(0,bVar12,1,4,0,0,0);
          param_1[0x66] = uVar13;
          uVar13 = (uint)*(byte *)(param_1 + uVar14 + 0x21);
        }
        else {
          if ((uVar13 != 0x20) && (uVar13 != 0x30)) goto LAB_10028951;
          local_24._0_1_ = (byte)uVar2;
          uVar13 = *(uint *)((int)param_1 +
                            uVar14 * 4 + (((local_24._0_1_ & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar13 == 0) goto LAB_10028798;
          *piVar21 = 2;
          iVar15 = FUN_1004e9a3(uVar13,0,1,4,0,0);
          param_1[0x66] = iVar15;
          uVar13 = uVar13 & 0xff;
        }
        goto LAB_1002875f;
      }
LAB_10028798:
      if (((uVar2 & 0xf00) != 0x100) && (fVar20 = extraout_ST1, (uVar2 & 0xf00) == 0x300)) {
        fVar20 = fVar19;
      }
      local_24 = (float)fVar20;
      if ((uVar2 & 0x2000) != 0) {
        local_24 = (float)(extraout_ST0_08 * (float10)local_24);
      }
      if (bVar5) {
        local_24 = -local_24;
      }
      FUN_10026c38(piVar21,bVar12,(int)local_24);
    }
    else {
      if (uVar13 == 0x50) {
        param_1[2] = param_1[2] | 1;
        param_1[0x67] = 0;
        if (*param_1 == 0x51) {
          *piVar21 = 4;
          uVar13 = FUN_1004f204(8,bVar12,3,4,0,0,0);
          param_1[0x66] = uVar13;
          param_1[0x68] = 0;
          param_1[0x69] = 5;
        }
        else {
          *piVar21 = 3;
          uVar13 = FUN_1004f204(8,bVar12,2,4,0,0,0);
          param_1[0x66] = uVar13;
          param_1[0x68] = 5;
        }
      }
      else if (uVar13 == 0x60) {
        param_1[2] = param_1[2] | 1;
        local_3c = uVar14 * 0x250 + 0x180 >> 4;
        if (*param_1 == 0x51) {
          param_1[0x69] = local_3c;
          local_3c = 0;
          iVar15 = 4;
        }
        else {
          iVar15 = 3;
        }
        *piVar21 = iVar15;
        uVar13 = FUN_1004f204(8,bVar12,2,4,0,0,0);
        param_1[0x66] = uVar13;
        param_1[0x67] = 0;
        param_1[0x68] = local_3c;
      }
      else {
        if (uVar13 == 0x80) {
          *piVar21 = 2;
          iVar15 = FUN_1004e9a3(param_1[uVar14 + 0x24],bVar12,1,4,0,0);
          param_1[0x66] = iVar15;
          uVar13 = (uint)*(byte *)(param_1 + uVar14 + 0x24);
        }
        else {
          if (uVar13 != 0xf0) goto LAB_10028951;
          *piVar21 = 2;
          iVar15 = FUN_1004e9a3(param_1[0x28],bVar12,1,4,0,0);
          param_1[0x66] = iVar15;
          uVar13 = (uint)*(byte *)(param_1 + 0x28);
        }
LAB_1002875f:
        param_1[0x67] = uVar13;
      }
LAB_10028951:
      if (bVar5) {
        for (iVar15 = *piVar21; iVar15 != 0; iVar15 = iVar15 + -1) {
          param_1[iVar15 + 0x66] = piVar21[iVar15];
        }
        param_1[0x66] = param_1[0x66] | 0x80000000;
        *piVar21 = *piVar21 + 1;
        param_1[0x67] = 0x41;
      }
    }
    FUN_1004f03c(param_6,(*piVar21 + *piVar22 + param_1[0x55] + param_1[0x4d]) * 0x1000000 +
                         0x1000000U & 0x7f000000 | local_40 | 0x32,param_1 + 0x4d,param_1 + 0x55,
                 piVar22,piVar21);
    FUN_100267ec((int)param_1,param_3,param_4);
    FUN_100268b8(param_1,0,local_c,param_5,0,'\0');
    fVar19 = (float10)FUN_10026c38(piVar22,param_5,(int)(fVar3 / local_30));
    fVar19 = (float10)FUN_10026c38(piVar21,param_5,
                                   (int)(float)(((float10)local_34 * extraout_ST1_00) / fVar19));
    if ((float10)0 == fVar19) {
      iVar15 = -1;
    }
    else {
      iVar15 = 0;
    }
    if ((local_30 == 1.0) && ((char)param_2[4] == '\0')) {
      if (iVar15 != 0) goto LAB_10029789;
      iVar15 = *piVar21 + param_1[0x55] + param_1[0x4d];
LAB_10028a5d:
      piVar22 = (int *)0x0;
      uVar13 = iVar15 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2000;
    }
    else {
      if ((float10)0 == fVar19) {
        iVar15 = *piVar22 + param_1[0x55];
        goto LAB_10028278;
      }
      iVar15 = *piVar21 + *piVar22 + param_1[0x55];
LAB_10028a94:
      piVar22 = param_1 + 0x65;
      piVar21 = param_1 + 0x5d;
      uVar13 = (iVar15 + param_1[0x4d]) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2032;
    }
  }
  else {
    fVar20 = FUN_100242e5((uint)uVar18);
    fVar19 = (float10)0;
    uVar13 = extraout_EDX_03;
    if (fVar19 != fVar20) goto LAB_10028280;
    fVar3 = fVar3 / fVar1;
    if (fVar3 != 1.0) {
      uVar13 = local_18;
      if (((uVar4 & 0xf0) != 0x80) && ((uVar4 & 0xf0) != 0xf0)) {
        uVar13 = local_10;
      }
      local_c = uVar13 & 0xffff;
      uVar18 = (ushort)uVar13 & 0xf0;
      if ((uVar18 != 0x80) && (uVar18 != 0xf0)) {
        local_c = FUN_10026cbc((int)param_1,0,0,0,0,param_4,'\0');
        local_c = local_c & 0xffff;
        bVar6 = true;
      }
    }
    FUN_100267ec((int)param_1,(ushort)local_c,param_4);
    cVar10 = '\0';
    bVar23 = 0;
    bVar11 = FUN_10026d97((int)param_1,local_c,param_5);
    FUN_100268b8(param_1,0,local_18,bVar11,bVar23,cVar10);
    bVar5 = false;
    bVar11 = FUN_10026d97((int)param_1,local_c,param_5);
    piVar21 = param_1 + 0x5d;
    if (((uVar2 & 0xff0) != 0x100) &&
       (((uVar13 = local_10 & 0xf00, uVar13 == 0x100 || (uVar13 == 0x200)) || (uVar13 == 0x500)))) {
      bVar5 = true;
    }
    uVar13 = local_10 & 0xf;
    if ((local_10 & 0x1000) != 0) {
      bVar11 = 0xff;
    }
    uVar14 = local_10 & 0xf0;
    if (uVar14 < 0x41) {
      if (uVar14 == 0x40) {
        *piVar21 = 2;
        uVar13 = FUN_1004f204(1,bVar11,1,4,0,0,0);
        param_1[0x5f] = 2;
        goto LAB_100281b1;
      }
      if (uVar14 != 0) {
        if (uVar14 == 0x10) {
          *piVar21 = 2;
          uVar14 = FUN_1004f204(0,bVar11,1,4,0,0,0);
          param_1[0x5e] = uVar14;
          param_1[0x5f] = (uint)*(byte *)(param_1 + uVar13 + 0x21);
        }
        else if ((uVar14 == 0x20) || (uVar14 == 0x30)) {
          uVar13 = *(uint *)((int)param_1 +
                            uVar13 * 4 + (((bVar12 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar13 != 0) {
            *piVar21 = 2;
            iVar15 = FUN_1004e9a3(uVar13,0,1,4,0,0);
            param_1[0x5e] = iVar15;
            uVar13 = uVar13 & 0xff;
            goto LAB_10027fff;
          }
          goto LAB_10028036;
        }
        goto LAB_100281b7;
      }
LAB_10028036:
      if ((uVar2 & 0xf00) == 0x100) {
        local_28 = 1.0;
      }
      else if ((uVar2 & 0xf00) == 0x300) {
        local_28 = -0.5;
      }
      else {
        local_28 = 0.0;
      }
      if (local_34._0_2_ != 0) {
        local_28 = local_28 * 255.0;
      }
      if (bVar5) {
        local_28 = -local_28;
      }
      fVar19 = (float10)FUN_10026c38(piVar21,bVar11,(int)local_28);
    }
    else {
      if (uVar14 == 0x50) {
        param_1[2] = param_1[2] | 1;
        param_1[0x5f] = 0;
        if (*param_1 == 0x51) {
          *piVar21 = 4;
          uVar13 = FUN_1004f204(8,bVar11,3,4,0,0,0);
          param_1[0x60] = 0;
          param_1[0x61] = 5;
        }
        else {
          *piVar21 = 3;
          uVar13 = FUN_1004f204(8,bVar11,2,4,0,0,0);
          param_1[0x60] = 5;
        }
      }
      else {
        if (uVar14 != 0x60) {
          if (uVar14 == 0x80) {
            *piVar21 = 2;
            iVar15 = FUN_1004e9a3(param_1[uVar13 + 0x24],bVar11,1,4,0,0);
            param_1[0x5e] = iVar15;
            uVar13 = (uint)*(byte *)(param_1 + uVar13 + 0x24);
          }
          else {
            if (uVar14 != 0xf0) goto LAB_100281b7;
            *piVar21 = 2;
            iVar15 = FUN_1004e9a3(param_1[0x28],bVar11,1,4,0,0);
            param_1[0x5e] = iVar15;
            uVar13 = (uint)*(byte *)(param_1 + 0x28);
          }
LAB_10027fff:
          param_1[0x5f] = uVar13;
          goto LAB_100281b7;
        }
        param_1[2] = param_1[2] | 1;
        uVar14 = uVar13 * 0x250 + 0x180 >> 4;
        if (*param_1 == 0x51) {
          param_1[0x61] = uVar14;
          uVar14 = 0;
          iVar15 = 4;
        }
        else {
          iVar15 = 3;
        }
        *piVar21 = iVar15;
        uVar13 = FUN_1004f204(8,bVar11,2,4,0,0,0);
        param_1[0x5f] = 0;
        param_1[0x60] = uVar14;
      }
LAB_100281b1:
      param_1[0x5e] = uVar13;
LAB_100281b7:
      if (bVar5) {
        for (iVar15 = *piVar21; iVar15 != 0; iVar15 = iVar15 + -1) {
          param_1[iVar15 + 0x5e] = piVar21[iVar15];
        }
        param_1[0x5e] = param_1[0x5e] | 0x80000000;
        *piVar21 = *piVar21 + 1;
        param_1[0x5f] = 0x41;
      }
      fVar19 = (float10)1;
    }
    piVar22 = param_1 + 0x55;
    if ((float10)fVar3 == fVar19) {
      uVar13 = 0x2038;
    }
    else {
      uVar13 = 0x38;
    }
    FUN_1004f03c(param_6,(*piVar21 + *piVar22 + param_1[0x4d] + 1 & 0x7fU) << 0x18 | uVar13,
                 param_1 + 0x4d,piVar22,piVar21,(int *)0x0);
    if (fVar3 == 1.0) goto LAB_10029789;
    FUN_100267ec((int)param_1,param_3,param_4);
    FUN_100268b8(param_1,0,local_c,param_5,0,'\0');
    FUN_10026c38(piVar21,param_5,(int)fVar3);
    iVar15 = *piVar21 + *piVar22;
LAB_10028278:
    iVar15 = iVar15 + param_1[0x4d];
LAB_1002976e:
    piVar21 = param_1 + 0x5d;
    piVar22 = (int *)0x0;
    uVar13 = iVar15 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x2038;
  }
  FUN_1004f03c(param_6,uVar13,param_1 + 0x4d,param_1 + 0x55,piVar21,piVar22);
LAB_10029789:
  FUN_10026d6c((int)param_1,local_18);
  FUN_10026d6c((int)param_1,local_10);
  if (bVar6) {
    FUN_10026d6c((int)param_1,local_c);
  }
  return;
}

