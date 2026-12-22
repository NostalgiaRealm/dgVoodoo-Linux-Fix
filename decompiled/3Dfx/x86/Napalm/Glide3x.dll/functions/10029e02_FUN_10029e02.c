/*
 * FUN_10029e02 at 10029e02
 * undefined __fastcall FUN_10029e02(undefined2 * param_1, uint param_2, float param_3, uint param_4, float param_5, uint param_6, int * param_7, void * param_8)
 * Address ranges: 10029e02-1002b0e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10029e02(undefined2 *param_1,uint param_2,float param_3,uint param_4,float param_5,uint param_6,
            int *param_7,void *param_8)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  char cVar21;
  uint local_20;
  uint local_18;
  float local_10;
  float local_c;
  
  uVar4 = FUN_10026cbc((int)param_7,CONCAT22((short)(param_2 >> 0x10),*param_1),
                       (uint)(ushort)param_1[1],(uint)(ushort)param_1[2],(uint)(ushort)param_1[3],7,
                       '\x01');
  uVar14 = uVar4 & 0xffff;
  uVar12 = (ushort)uVar4;
  FUN_100267ec((int)param_7,uVar12,7);
  if ((param_2 & 0xf0) == 0) {
    uVar10 = param_2 & 0xffff | 0x2000;
  }
  else {
    FUN_100298d1(param_7,param_8,param_2,0xa4,uVar14,uVar14,7,0.01,'\x01');
    uVar10 = uVar14;
  }
  uVar15 = 0;
  if (param_5 == 0.0) {
LAB_1002a36b:
    uVar3 = (ushort)uVar15;
    if (param_4 != 0) {
      uVar5 = uVar14;
      if (uVar3 == uVar12) {
        uVar5 = FUN_10026cbc((int)param_7,0,0,0,0,7,'\0');
      }
      uVar6 = uVar5 & 0xffff;
      uVar13 = (ushort)uVar5;
      FUN_100267ec((int)param_7,uVar13,7);
      cVar21 = '\x01';
      bVar11 = 0;
      bVar2 = FUN_10026d97((int)param_7,uVar6,0xa4);
      FUN_100268b8(param_7,0,uVar10,bVar2,bVar11,cVar21);
      bVar11 = 0;
      uVar10 = 0;
      bVar2 = FUN_10026d97((int)param_7,uVar6,0xe4);
      iVar8 = FUN_1004e44f(param_7,(uint *)(param_7 + 0x5e),param_7[0x12],param_4,bVar2,uVar10,
                           bVar11);
      piVar19 = param_7 + 0x5d;
      *piVar19 = iVar8;
      FUN_1004f03c(param_8,(param_7[0x55] + param_7[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                           0x7f000000 | 0x20,param_7 + 0x4d,param_7 + 0x55,piVar19,(int *)0x0);
      if (uVar3 != 0) {
        FUN_100267ec((int)param_7,uVar12,7);
        cVar21 = '\0';
        bVar11 = 0;
        bVar2 = FUN_10026d97((int)param_7,uVar14,0xa4);
        FUN_100268b8(param_7,0,uVar15,bVar2,bVar11,cVar21);
        bVar1 = false;
        bVar2 = FUN_10026d97((int)param_7,uVar14,0xa4);
        if (((uVar13 & 0xff0) != 0x100) &&
           (((uVar10 = uVar5 & 0xf00, uVar10 == 0x100 || (uVar10 == 0x200)) || (uVar10 == 0x500))))
        {
          bVar1 = true;
        }
        uVar10 = uVar5 & 0xf;
        if ((uVar5 & 0x1000) != 0) {
          bVar2 = 0xff;
        }
        uVar7 = uVar5 & 0xf0;
        if (uVar7 < 0x41) {
          if (uVar7 == 0x40) {
            *piVar19 = 2;
            uVar10 = FUN_1004f204(1,bVar2,1,4,0,0,0);
            param_7[0x5f] = 2;
            goto LAB_1002a709;
          }
          if (uVar7 != 0) {
            if (uVar7 == 0x10) {
              *piVar19 = 2;
              uVar5 = FUN_1004f204(0,bVar2,1,4,0,0,0);
              param_7[0x5e] = uVar5;
              param_7[0x5f] = (uint)*(byte *)(param_7 + uVar10 + 0x21);
            }
            else if ((uVar7 == 0x20) || (uVar7 == 0x30)) {
              uVar10 = *(uint *)((int)param_7 +
                                uVar10 * 4 + ((((byte)uVar6 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
              if (uVar10 != 0) {
                *piVar19 = 2;
                iVar8 = FUN_1004e9a3(uVar10,0,1,4,0,0);
                param_7[0x5e] = iVar8;
                uVar10 = uVar10 & 0xff;
                goto LAB_1002a547;
              }
              goto LAB_1002a57d;
            }
            goto LAB_1002a70f;
          }
LAB_1002a57d:
          if ((uVar13 & 0xf00) == 0x100) {
            param_5 = 1.0;
          }
          else if ((uVar13 & 0xf00) == 0x300) {
            param_5 = -0.5;
          }
          else {
            param_5 = 0.0;
          }
          if ((uVar5 & 0x2000) != 0) {
            param_5 = param_5 * 255.0;
          }
          if (bVar1) {
            param_5 = -param_5;
          }
          FUN_10026c38(piVar19,bVar2,(int)param_5);
        }
        else {
          if (uVar7 == 0x50) {
            param_7[2] = param_7[2] | 1;
            param_7[0x5f] = 0;
            if (*param_7 == 0x51) {
              *piVar19 = 4;
              uVar10 = FUN_1004f204(8,bVar2,3,4,0,0,0);
              param_7[0x60] = 0;
              param_7[0x61] = 5;
            }
            else {
              *piVar19 = 3;
              uVar10 = FUN_1004f204(8,bVar2,2,4,0,0,0);
              param_7[0x60] = 5;
            }
          }
          else {
            if (uVar7 != 0x60) {
              if (uVar7 == 0x80) {
                *piVar19 = 2;
                iVar8 = FUN_1004e9a3(param_7[uVar10 + 0x24],bVar2,1,4,0,0);
                param_7[0x5e] = iVar8;
                uVar10 = (uint)*(byte *)(param_7 + uVar10 + 0x24);
              }
              else {
                if (uVar7 != 0xf0) goto LAB_1002a70f;
                *piVar19 = 2;
                iVar8 = FUN_1004e9a3(param_7[0x28],bVar2,1,4,0,0);
                param_7[0x5e] = iVar8;
                uVar10 = (uint)*(byte *)(param_7 + 0x28);
              }
LAB_1002a547:
              param_7[0x5f] = uVar10;
              goto LAB_1002a70f;
            }
            param_7[2] = param_7[2] | 1;
            uVar5 = uVar10 * 0x250 + 0x180 >> 4;
            if (*param_7 == 0x51) {
              param_7[0x61] = uVar5;
              uVar5 = 0;
              iVar8 = 4;
            }
            else {
              iVar8 = 3;
            }
            *piVar19 = iVar8;
            uVar10 = FUN_1004f204(8,bVar2,2,4,0,0,0);
            param_7[0x5f] = 0;
            param_7[0x60] = uVar5;
          }
LAB_1002a709:
          param_7[0x5e] = uVar10;
LAB_1002a70f:
          if (bVar1) {
            for (iVar8 = *piVar19; iVar8 != 0; iVar8 = iVar8 + -1) {
              param_7[iVar8 + 0x5e] = piVar19[iVar8];
            }
            param_7[0x5e] = param_7[0x5e] | 0x80000000;
            *piVar19 = *piVar19 + 1;
            param_7[0x5f] = 0x41;
          }
        }
        FUN_1004f03c(param_8,(*piVar19 + param_7[0x55] + param_7[0x4d]) * 0x1000000 + 0x1000000U &
                             0x7f000000 | 0x3c,param_7 + 0x4d,param_7 + 0x55,piVar19,(int *)0x0);
      }
      if (uVar3 == uVar12) {
        FUN_10026d6c((int)param_7,uVar6);
      }
    }
  }
  else {
    uVar5 = uVar14;
    if ((ushort)uVar10 == uVar12) {
      uVar5 = FUN_10026cbc((int)param_7,0,0,0,0,7,'\0');
    }
    uVar6 = uVar5 & 0xffff;
    uVar7 = FUN_10026cbc((int)param_7,0,0,0,0,7,'\0');
    uVar16 = uVar7 & 0xffff;
    uVar15 = uVar14;
    if (param_4 != 0) {
      uVar15 = uVar6;
    }
    uVar3 = (ushort)uVar7;
    FUN_100267ec((int)param_7,uVar3,7);
    cVar21 = '\x01';
    bVar11 = 0;
    bVar2 = FUN_10026d97((int)param_7,uVar16,0xa4);
    FUN_100268b8(param_7,0,uVar10,bVar2,bVar11,cVar21);
    bVar11 = 0;
    uVar20 = 0;
    bVar2 = FUN_10026d97((int)param_7,uVar16,0xa4);
    iVar8 = FUN_1004e44f(param_7,(uint *)(param_7 + 0x5e),param_7[0x12],param_6,bVar2,uVar20,bVar11)
    ;
    piVar19 = param_7 + 0x5d;
    *piVar19 = iVar8;
    FUN_1004f03c(param_8,(param_7[0x55] + param_7[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 0x50,param_7 + 0x4d,piVar19,param_7 + 0x55,(int *)0x0);
    FUN_100267ec((int)param_7,(ushort)uVar5,7);
    cVar21 = '\x01';
    bVar11 = 0;
    bVar2 = FUN_10026d97((int)param_7,uVar6,0xa4);
    FUN_100268b8(param_7,0,uVar10,bVar2,bVar11,cVar21);
    bVar11 = 0;
    uVar20 = 0;
    bVar2 = FUN_10026d97((int)param_7,uVar6,0xa4);
    iVar8 = FUN_1004e44f(param_7,(uint *)(param_7 + 0x5e),param_7[0x12],(uint)param_5,bVar2,uVar20,
                         bVar11);
    *piVar19 = iVar8;
    FUN_1004f03c(param_8,(param_7[0x55] + param_7[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 0x50,param_7 + 0x4d,param_7 + 0x55,piVar19,(int *)0x0);
    FUN_100267ec((int)param_7,(ushort)uVar15,7);
    cVar21 = '\0';
    bVar11 = 0;
    bVar2 = FUN_10026d97((int)param_7,uVar15,0xa4);
    FUN_100268b8(param_7,0,uVar6,bVar2,bVar11,cVar21);
    bVar1 = false;
    bVar2 = FUN_10026d97((int)param_7,uVar15,0xa4);
    if (((uVar3 & 0xff0) != 0x100) &&
       (((uVar20 = uVar7 & 0xf00, uVar20 == 0x100 || (uVar20 == 0x200)) || (uVar20 == 0x500)))) {
      bVar1 = true;
    }
    uVar20 = uVar7 & 0xf;
    if ((uVar7 & 0x1000) != 0) {
      bVar2 = 0xff;
    }
    uVar9 = uVar7 & 0xf0;
    if (uVar9 < 0x41) {
      if (uVar9 == 0x40) {
        *piVar19 = 2;
        uVar7 = FUN_1004f204(1,bVar2,1,4,0,0,0);
        param_7[0x5f] = 2;
        goto LAB_1002a2d9;
      }
      if (uVar9 != 0) {
        if (uVar9 == 0x10) {
          *piVar19 = 2;
          uVar7 = FUN_1004f204(0,bVar2,1,4,0,0,0);
          param_7[0x5e] = uVar7;
          param_7[0x5f] = (uint)*(byte *)(param_7 + uVar20 + 0x21);
        }
        else if ((uVar9 == 0x20) || (uVar9 == 0x30)) {
          uVar20 = *(uint *)((int)param_7 +
                            uVar20 * 4 + ((((byte)uVar16 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar20 != 0) {
            *piVar19 = 2;
            iVar8 = FUN_1004e9a3(uVar20,0,1,4,0,0);
            param_7[0x5e] = iVar8;
            uVar20 = uVar20 & 0xff;
            goto LAB_1002a124;
          }
          goto LAB_1002a15b;
        }
        goto LAB_1002a2df;
      }
LAB_1002a15b:
      if ((uVar3 & 0xf00) == 0x100) {
        local_c = 1.0;
      }
      else if ((uVar3 & 0xf00) == 0x300) {
        local_c = -0.5;
      }
      else {
        local_c = 0.0;
      }
      if ((uVar7 & 0x2000) != 0) {
        local_c = local_c * 255.0;
      }
      if (bVar1) {
        local_c = -local_c;
      }
      FUN_10026c38(piVar19,bVar2,(int)local_c);
    }
    else {
      if (uVar9 == 0x50) {
        param_7[2] = param_7[2] | 1;
        param_7[0x5f] = 0;
        if (*param_7 == 0x51) {
          *piVar19 = 4;
          uVar7 = FUN_1004f204(8,bVar2,3,4,0,0,0);
          param_7[0x60] = 0;
          param_7[0x61] = 5;
        }
        else {
          *piVar19 = 3;
          uVar7 = FUN_1004f204(8,bVar2,2,4,0,0,0);
          param_7[0x60] = 5;
        }
      }
      else {
        if (uVar9 != 0x60) {
          if (uVar9 == 0x80) {
            *piVar19 = 2;
            iVar8 = FUN_1004e9a3(param_7[uVar20 + 0x24],bVar2,1,4,0,0);
            param_7[0x5e] = iVar8;
            uVar20 = (uint)*(byte *)(param_7 + uVar20 + 0x24);
          }
          else {
            if (uVar9 != 0xf0) goto LAB_1002a2df;
            *piVar19 = 2;
            iVar8 = FUN_1004e9a3(param_7[0x28],bVar2,1,4,0,0);
            param_7[0x5e] = iVar8;
            uVar20 = (uint)*(byte *)(param_7 + 0x28);
          }
LAB_1002a124:
          param_7[0x5f] = uVar20;
          goto LAB_1002a2df;
        }
        param_7[2] = param_7[2] | 1;
        uVar20 = uVar20 * 0x250 + 0x180 >> 4;
        if (*param_7 == 0x51) {
          param_7[0x61] = uVar20;
          uVar20 = 0;
          iVar8 = 4;
        }
        else {
          iVar8 = 3;
        }
        *piVar19 = iVar8;
        uVar7 = FUN_1004f204(8,bVar2,2,4,0,0,0);
        param_7[0x5f] = 0;
        param_7[0x60] = uVar20;
      }
LAB_1002a2d9:
      param_7[0x5e] = uVar7;
LAB_1002a2df:
      if (bVar1) {
        for (iVar8 = *piVar19; iVar8 != 0; iVar8 = iVar8 + -1) {
          param_7[iVar8 + 0x5e] = piVar19[iVar8];
        }
        param_7[0x5e] = param_7[0x5e] | 0x80000000;
        *piVar19 = *piVar19 + 1;
        param_7[0x5f] = 0x41;
      }
    }
    FUN_1004f03c(param_8,(*piVar19 + param_7[0x55] + param_7[0x4d]) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 1,param_7 + 0x4d,param_7 + 0x55,piVar19,(int *)0x0);
    FUN_10026d6c((int)param_7,uVar16);
    if ((param_4 != 0) || ((ushort)uVar5 == uVar12)) goto LAB_1002a36b;
    FUN_10026d6c((int)param_7,uVar6);
  }
  FUN_100267ec((int)param_7,uVar12,1);
  FUN_100268b8(param_7,0,uVar14,0,0,'\0');
  bVar1 = false;
  piVar19 = param_7 + 0x5d;
  uVar3 = uVar12 & 0xff0;
  if ((uVar3 != 0x100) &&
     (((uVar10 = uVar4 & 0xf00, uVar10 == 0x100 || (uVar10 == 0x200)) || (uVar10 == 0x500)))) {
    bVar1 = true;
  }
  uVar10 = uVar4 & 0xf;
  uVar5 = uVar4 & 0x1000;
  uVar6 = uVar4 & 0xf0;
  bVar11 = ((uVar5 != 0) - 1U & 0x56) - 1;
  bVar2 = (byte)uVar14;
  if (uVar6 < 0x41) {
    if (uVar6 == 0x40) {
      *piVar19 = 2;
      uVar7 = FUN_1004f204(1,bVar11,1,4,0,0,0);
      param_7[0x5f] = 2;
      goto LAB_1002aa53;
    }
    if (uVar6 != 0) {
      if (uVar6 == 0x10) {
        *piVar19 = 2;
        uVar7 = FUN_1004f204(0,bVar11,1,4,0,0,0);
        param_7[0x5e] = uVar7;
        param_7[0x5f] = (uint)*(byte *)(param_7 + uVar10 + 0x21);
      }
      else if ((uVar6 == 0x20) || (uVar6 == 0x30)) {
        uVar7 = *(uint *)((int)param_7 + uVar10 * 4 + (((bVar2 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
        if (uVar7 != 0) {
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(uVar7,0,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar7 = uVar7 & 0xff;
          goto LAB_1002a88a;
        }
        goto LAB_1002a8c4;
      }
      goto LAB_1002aa59;
    }
LAB_1002a8c4:
    if ((uVar12 & 0xf00) == 0x100) {
      local_10 = 1.0;
    }
    else if ((uVar12 & 0xf00) == 0x300) {
      local_10 = -0.5;
    }
    else {
      local_10 = 0.0;
    }
    if ((uVar4 & 0x2000) != 0) {
      local_10 = local_10 * 255.0;
    }
    if (bVar1) {
      local_10 = -local_10;
    }
    FUN_10026c38(piVar19,bVar11,(int)local_10);
  }
  else {
    if (uVar6 != 0x50) {
      if (uVar6 == 0x60) {
        param_7[2] = param_7[2] | 1;
        local_18 = uVar10 * 0x250 + 0x180 >> 4;
        if (*param_7 == 0x51) {
          param_7[0x61] = local_18;
          local_18 = 0;
          iVar8 = 4;
        }
        else {
          iVar8 = 3;
        }
        *piVar19 = iVar8;
        uVar7 = FUN_1004f204(8,bVar11,2,4,0,0,0);
        param_7[0x5e] = uVar7;
        param_7[0x5f] = 0;
        param_7[0x60] = local_18;
      }
      else {
        if (uVar6 == 0x80) {
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(param_7[uVar10 + 0x24],bVar11,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar7 = (uint)*(byte *)(param_7 + uVar10 + 0x24);
        }
        else {
          if (uVar6 != 0xf0) goto LAB_1002aa59;
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(param_7[0x28],bVar11,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar7 = (uint)*(byte *)(param_7 + 0x28);
        }
LAB_1002a88a:
        param_7[0x5f] = uVar7;
      }
      goto LAB_1002aa59;
    }
    param_7[2] = param_7[2] | 1;
    param_7[0x5f] = 0;
    if (*param_7 == 0x51) {
      *piVar19 = 4;
      uVar7 = FUN_1004f204(8,bVar11,3,4,0,0,0);
      param_7[0x60] = 0;
      param_7[0x61] = 5;
    }
    else {
      *piVar19 = 3;
      uVar7 = FUN_1004f204(8,bVar11,2,4,0,0,0);
      param_7[0x60] = 5;
    }
LAB_1002aa53:
    param_7[0x5e] = uVar7;
LAB_1002aa59:
    if (bVar1) {
      for (iVar8 = *piVar19; iVar8 != 0; iVar8 = iVar8 + -1) {
        param_7[iVar8 + 0x5e] = piVar19[iVar8];
      }
      param_7[0x5e] = param_7[0x5e] | 0x80000000;
      *piVar19 = *piVar19 + 1;
      param_7[0x5f] = 0x41;
    }
  }
  uVar7 = (param_7[0x4d] + 1 + *piVar19 + param_7[0x55] & 0x7fU) << 0x18 | 1;
  FUN_1004f03c(param_8,uVar7,param_7 + 0x4d,param_7 + 0x55,piVar19,(int *)0x0);
  bVar1 = false;
  if ((uVar3 != 0x100) &&
     (((uVar16 = uVar4 & 0xf00, uVar16 == 0x100 || (uVar16 == 0x200)) || (uVar16 == 0x500)))) {
    bVar1 = true;
  }
  local_c._0_2_ = (short)uVar5;
  bVar11 = ((local_c._0_2_ != 0) - 1U & 0xab) - 1;
  if (uVar6 < 0x41) {
    if (uVar6 == 0x40) {
      *piVar19 = 2;
      uVar16 = FUN_1004f204(1,bVar11,1,4,0,0,0);
      param_7[0x5f] = 2;
      goto LAB_1002ad20;
    }
    if (uVar6 != 0) {
      if (uVar6 == 0x10) {
        *piVar19 = 2;
        uVar16 = FUN_1004f204(0,bVar11,1,4,0,0,0);
        param_7[0x5e] = uVar16;
        param_7[0x5f] = (uint)*(byte *)(param_7 + uVar10 + 0x21);
      }
      else if ((uVar6 == 0x20) || (uVar6 == 0x30)) {
        uVar16 = *(uint *)((int)param_7 + uVar10 * 4 + (((bVar2 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
        if (uVar16 != 0) {
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(uVar16,0,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar16 = uVar16 & 0xff;
          goto LAB_1002ab63;
        }
        goto LAB_1002ab98;
      }
      goto LAB_1002ad26;
    }
LAB_1002ab98:
    if ((uVar12 & 0xf00) == 0x100) {
      local_10 = 1.0;
    }
    else if ((uVar12 & 0xf00) == 0x300) {
      local_10 = -0.5;
    }
    else {
      local_10 = 0.0;
    }
    if ((uVar4 & 0x2000) != 0) {
      local_10 = local_10 * 255.0;
    }
    if (bVar1) {
      local_10 = -local_10;
    }
    FUN_10026c38(piVar19,bVar11,(int)local_10);
  }
  else {
    if (uVar6 != 0x50) {
      if (uVar6 == 0x60) {
        param_7[2] = param_7[2] | 1;
        local_20 = uVar10 * 0x250 + 0x180 >> 4;
        if (*param_7 == 0x51) {
          param_7[0x61] = local_20;
          local_20 = 0;
          iVar8 = 4;
        }
        else {
          iVar8 = 3;
        }
        *piVar19 = iVar8;
        uVar16 = FUN_1004f204(8,bVar11,2,4,0,0,0);
        param_7[0x5e] = uVar16;
        param_7[0x5f] = 0;
        param_7[0x60] = local_20;
      }
      else {
        if (uVar6 == 0x80) {
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(param_7[uVar10 + 0x24],bVar11,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar16 = (uint)*(byte *)(param_7 + uVar10 + 0x24);
        }
        else {
          if (uVar6 != 0xf0) goto LAB_1002ad26;
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(param_7[0x28],bVar11,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar16 = (uint)*(byte *)(param_7 + 0x28);
        }
LAB_1002ab63:
        param_7[0x5f] = uVar16;
      }
      goto LAB_1002ad26;
    }
    param_7[2] = param_7[2] | 1;
    param_7[0x5f] = 0;
    if (*param_7 == 0x51) {
      *piVar19 = 4;
      uVar16 = FUN_1004f204(8,bVar11,3,4,0,0,0);
      param_7[0x60] = 0;
      param_7[0x61] = 5;
    }
    else {
      *piVar19 = 3;
      uVar16 = FUN_1004f204(8,bVar11,2,4,0,0,0);
      param_7[0x60] = 5;
    }
LAB_1002ad20:
    param_7[0x5e] = uVar16;
LAB_1002ad26:
    if (bVar1) {
      for (iVar8 = *piVar19; iVar8 != 0; iVar8 = iVar8 + -1) {
        param_7[iVar8 + 0x5e] = piVar19[iVar8];
      }
      param_7[0x5e] = param_7[0x5e] | 0x80000000;
      *piVar19 = *piVar19 + 1;
      param_7[0x5f] = 0x41;
    }
  }
  FUN_1004f03c(param_8,uVar7,param_7 + 0x4d,param_7 + 0x55,piVar19,(int *)0x0);
  if ((param_3._0_1_ & 0xf0) != 0x10) {
    FUN_10026bb0(param_7,uVar12,0);
    piVar19 = (int *)0x0;
    piVar18 = (int *)0x0;
    piVar17 = param_7 + 0x55;
    uVar4 = *piVar17 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d;
    goto LAB_1002b0bf;
  }
  FUN_1004f03c(param_8,(param_7[0x55] + param_7[0x4d]) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x3b,
               param_7 + 0x4d,param_7 + 0x55,(int *)0x0,(int *)0x0);
  FUN_100267ec((int)param_7,SUB42(param_3,0),0xf);
  FUN_100268b8(param_7,0,(uint)param_3,0xe4,0,'\0');
  bVar1 = false;
  if ((uVar3 != 0x100) &&
     (((uVar7 = uVar4 & 0xf00, uVar7 == 0x100 || (uVar7 == 0x200)) || (uVar7 == 0x500)))) {
    bVar1 = true;
  }
  bVar11 = -(uVar5 != 0);
  if (uVar6 < 0x41) {
    if (uVar6 == 0x40) {
      *piVar19 = 2;
      uVar4 = FUN_1004f204(1,bVar11,1,4,0,0,0);
      param_7[0x5f] = 2;
      goto LAB_1002b035;
    }
    if (uVar6 != 0) {
      if (uVar6 == 0x10) {
        *piVar19 = 2;
        uVar4 = FUN_1004f204(0,bVar11,1,4,0,0,0);
        param_7[0x5e] = uVar4;
        uVar4 = (uint)*(byte *)(param_7 + uVar10 + 0x21);
        goto LAB_1002aeaa;
      }
      if ((uVar6 == 0x20) || (uVar6 == 0x30)) {
        uVar10 = *(uint *)((int)param_7 + uVar10 * 4 + (((bVar2 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
        if (uVar10 == 0) goto LAB_1002aeb5;
        *piVar19 = 2;
        iVar8 = FUN_1004e9a3(uVar10,0,1,4,0,0);
        param_7[0x5e] = iVar8;
        param_7[0x5f] = uVar10 & 0xff;
      }
      goto LAB_1002b03e;
    }
LAB_1002aeb5:
    if ((uVar12 & 0xf00) == 0x100) {
      param_3 = 1.0;
    }
    else if ((uVar12 & 0xf00) == 0x300) {
      param_3 = -0.5;
    }
    else {
      param_3 = 0.0;
    }
    if ((uVar4 & 0x2000) != 0) {
      param_3 = param_3 * 255.0;
    }
    if (bVar1) {
      param_3 = -param_3;
    }
    FUN_10026c38(piVar19,bVar11,(int)param_3);
  }
  else {
    if (uVar6 == 0x50) {
      param_7[2] = param_7[2] | 1;
      param_7[0x5f] = 0;
      if (*param_7 == 0x51) {
        *piVar19 = 4;
        uVar4 = FUN_1004f204(8,bVar11,3,4,0,0,0);
        param_7[0x60] = 0;
        param_7[0x61] = 5;
      }
      else {
        *piVar19 = 3;
        uVar4 = FUN_1004f204(8,bVar11,2,4,0,0,0);
        param_7[0x60] = 5;
      }
    }
    else {
      if (uVar6 != 0x60) {
        if (uVar6 == 0x80) {
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(param_7[uVar10 + 0x24],bVar11,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar4 = (uint)*(byte *)(param_7 + uVar10 + 0x24);
        }
        else {
          if (uVar6 != 0xf0) goto LAB_1002b03e;
          *piVar19 = 2;
          iVar8 = FUN_1004e9a3(param_7[0x28],bVar11,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar4 = (uint)*(byte *)(param_7 + 0x28);
        }
LAB_1002aeaa:
        param_7[0x5f] = uVar4;
        goto LAB_1002b03e;
      }
      param_7[2] = param_7[2] | 1;
      uVar10 = uVar10 * 0x250 + 0x180 >> 4;
      if (*param_7 == 0x51) {
        param_7[0x61] = uVar10;
        uVar10 = 0;
        iVar8 = 4;
      }
      else {
        iVar8 = 3;
      }
      *piVar19 = iVar8;
      uVar4 = FUN_1004f204(8,bVar11,2,4,0,0,0);
      param_7[0x5f] = 0;
      param_7[0x60] = uVar10;
    }
LAB_1002b035:
    param_7[0x5e] = uVar4;
LAB_1002b03e:
    if (bVar1) {
      for (iVar8 = *piVar19; iVar8 != 0; iVar8 = iVar8 + -1) {
        param_7[iVar8 + 0x5e] = piVar19[iVar8];
      }
      param_7[0x5e] = param_7[0x5e] | 0x80000000;
      *piVar19 = *piVar19 + 1;
      param_7[0x5f] = 0x41;
    }
  }
  piVar17 = param_7 + 0x4d;
  piVar18 = param_7 + 0x55;
  uVar4 = (*piVar19 + *piVar18 + *piVar17) * 0x1000000 + 0x1000000U & 0x7f000000 | 1;
LAB_1002b0bf:
  FUN_1004f03c(param_8,uVar4,piVar17,piVar18,piVar19,(int *)0x0);
  FUN_10026d6c((int)param_7,uVar15);
  FUN_10026d6c((int)param_7,uVar14);
  *(undefined1 *)(param_7 + 0x29) = 0;
  return;
}

