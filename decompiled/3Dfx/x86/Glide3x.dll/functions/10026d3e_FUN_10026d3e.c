/*
 * FUN_10026d3e at 10026d3e
 * undefined __fastcall FUN_10026d3e(undefined2 * param_1, uint param_2, float param_3, uint param_4, float param_5, uint param_6, int * param_7, void * param_8)
 * Address ranges: 10026d3e-10027eb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10026d3e(undefined2 *param_1,uint param_2,float param_3,uint param_4,float param_5,uint param_6,
            int *param_7,void *param_8)

{
  bool bVar1;
  int *this;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  byte bVar19;
  uint uVar20;
  char cVar21;
  short local_14;
  float local_10;
  float local_c;
  
  this = param_7;
  uVar4 = FUN_10023e70((int)param_7,CONCAT22((short)(param_2 >> 0x10),*param_1),
                       (uint)(ushort)param_1[1],(uint)(ushort)param_1[2],(uint)(ushort)param_1[3],7,
                       '\x01');
  uVar13 = uVar4 & 0xffff;
  uVar11 = (ushort)uVar4;
  FUN_100239e7((int)param_7,uVar11,7);
  if ((param_2 & 0xf0) == 0) {
    uVar10 = param_2 & 0xffff | 0x2000;
  }
  else {
    FUN_1002680d(param_7,param_8,param_2,0xa4,uVar13,uVar13,7,0.01,'\x01');
    uVar10 = uVar13;
  }
  local_c = 0.0;
  if (param_5 == 0.0) {
LAB_10027261:
    uVar3 = SUB42(local_c,0);
    if (param_4 != 0) {
      uVar5 = uVar13;
      if (uVar3 == uVar11) {
        uVar5 = FUN_10023e70((int)param_7,0,0,0,0,7,'\0');
      }
      uVar14 = uVar5 & 0xffff;
      uVar12 = (ushort)uVar5;
      FUN_100239e7((int)param_7,uVar12,7);
      cVar21 = '\x01';
      bVar19 = 0;
      bVar2 = FUN_10023f4b((int)param_7,uVar14,0xa4);
      FUN_10023ab3(param_7,0,uVar10,bVar2,bVar19,cVar21);
      bVar19 = 0;
      uVar10 = 0;
      bVar2 = FUN_10023f4b((int)param_7,uVar14,0xe4);
      iVar8 = FUN_1004b101(param_7,(uint *)(param_7 + 0x5e),param_7[0x12],param_4,bVar2,uVar10,
                           bVar19);
      piVar18 = param_7 + 0x5d;
      *piVar18 = iVar8;
      FUN_1004bcee(param_8,(param_7[0x55] + param_7[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                           0x7f000000 | 0x20,param_7 + 0x4d,param_7 + 0x55,piVar18,(int *)0x0);
      if (uVar3 != 0) {
        FUN_100239e7((int)param_7,uVar11,7);
        cVar21 = '\0';
        bVar19 = 0;
        bVar2 = FUN_10023f4b((int)param_7,uVar13,0xa4);
        FUN_10023ab3(param_7,0,(uint)local_c,bVar2,bVar19,cVar21);
        bVar1 = false;
        bVar2 = FUN_10023f4b((int)param_7,uVar13,0xa4);
        if (((uVar12 & 0xff0) != 0x100) &&
           (((uVar10 = uVar5 & 0xf00, uVar10 == 0x100 || (uVar10 == 0x200)) || (uVar10 == 0x500))))
        {
          bVar1 = true;
        }
        uVar10 = uVar5 & 0xf;
        if ((uVar5 & 0x1000) != 0) {
          bVar2 = 0xff;
        }
        uVar6 = uVar5 & 0xf0;
        if (uVar6 < 0x41) {
          if (uVar6 == 0x40) {
            *piVar18 = 2;
            uVar10 = FUN_1004beb6(1,bVar2,1,4,0,0,0);
            param_7[0x5f] = 2;
            goto LAB_100275d3;
          }
          if (uVar6 != 0) {
            if (uVar6 == 0x10) {
              *piVar18 = 2;
              uVar5 = FUN_1004beb6(0,bVar2,1,4,0,0,0);
              param_7[0x5e] = uVar5;
              param_7[0x5f] = (uint)*(byte *)(param_7 + uVar10 + 0x21);
            }
            else if ((uVar6 == 0x20) || (uVar6 == 0x30)) {
              uVar10 = *(uint *)((int)param_7 +
                                uVar10 * 4 + ((((byte)uVar14 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
              if (uVar10 != 0) {
                *piVar18 = 2;
                iVar8 = FUN_1004b655(uVar10,0,1,4,0,0);
                param_7[0x5e] = iVar8;
                uVar10 = uVar10 & 0xff;
                goto LAB_10027450;
              }
              goto LAB_10027489;
            }
            goto LAB_100275d9;
          }
LAB_10027489:
          if ((uVar12 & 0xf00) == 0x100) {
            param_5 = 1.0;
          }
          else if ((uVar12 & 0xf00) == 0x300) {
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
          FUN_10023dec(piVar18,bVar2,(int)param_5);
        }
        else {
          if (uVar6 != 0x50) {
            if (uVar6 == 0x80) {
              *piVar18 = 2;
              iVar8 = FUN_1004b655(param_7[uVar10 + 0x24],bVar2,1,4,0,0);
              param_7[0x5e] = iVar8;
              uVar10 = (uint)*(byte *)(param_7 + uVar10 + 0x24);
            }
            else {
              if (uVar6 != 0xf0) goto LAB_100275d9;
              *piVar18 = 2;
              iVar8 = FUN_1004b655(param_7[0x28],bVar2,1,4,0,0);
              param_7[0x5e] = iVar8;
              uVar10 = (uint)*(byte *)(param_7 + 0x28);
            }
LAB_10027450:
            param_7[0x5f] = uVar10;
            goto LAB_100275d9;
          }
          param_7[2] = param_7[2] | 1;
          param_7[0x5f] = 0;
          if (*param_7 == 0x51) {
            *piVar18 = 4;
            uVar10 = FUN_1004beb6(8,bVar2,3,4,0,0,0);
            param_7[0x60] = 0;
            param_7[0x61] = 5;
          }
          else {
            *piVar18 = 3;
            uVar10 = FUN_1004beb6(8,bVar2,2,4,0,0,0);
            param_7[0x60] = 5;
          }
LAB_100275d3:
          param_7[0x5e] = uVar10;
LAB_100275d9:
          if (bVar1) {
            for (iVar8 = *piVar18; iVar8 != 0; iVar8 = iVar8 + -1) {
              param_7[iVar8 + 0x5e] = piVar18[iVar8];
            }
            param_7[0x5e] = param_7[0x5e] | 0x80000000;
            *piVar18 = *piVar18 + 1;
            param_7[0x5f] = 0x41;
          }
        }
        FUN_1004bcee(param_8,(*piVar18 + param_7[0x55] + param_7[0x4d]) * 0x1000000 + 0x1000000U &
                             0x7f000000 | 0x3c,param_7 + 0x4d,param_7 + 0x55,piVar18,(int *)0x0);
      }
      if (uVar3 == uVar11) {
        FUN_10023f20((int)param_7,uVar14);
      }
    }
  }
  else {
    uVar5 = uVar4;
    if ((ushort)uVar10 == uVar11) {
      uVar5 = FUN_10023e70((int)param_7,0,0,0,0,7,'\0');
    }
    uVar6 = uVar5 & 0xffff;
    uVar7 = FUN_10023e70((int)param_7,0,0,0,0,7,'\0');
    uVar15 = uVar7 & 0xffff;
    uVar14 = uVar13;
    if (param_4 != 0) {
      uVar14 = uVar6;
    }
    uVar3 = (ushort)uVar7;
    FUN_100239e7((int)param_7,uVar3,7);
    cVar21 = '\x01';
    bVar19 = 0;
    bVar2 = FUN_10023f4b((int)param_7,uVar15,0xa4);
    FUN_10023ab3(param_7,0,uVar10,bVar2,bVar19,cVar21);
    bVar19 = 0;
    uVar20 = 0;
    bVar2 = FUN_10023f4b((int)param_7,uVar15,0xa4);
    iVar8 = FUN_1004b101(param_7,(uint *)(param_7 + 0x5e),param_7[0x12],param_6,bVar2,uVar20,bVar19)
    ;
    piVar18 = param_7 + 0x5d;
    *piVar18 = iVar8;
    FUN_1004bcee(param_8,(param_7[0x55] + param_7[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 0x50,param_7 + 0x4d,piVar18,param_7 + 0x55,(int *)0x0);
    FUN_100239e7((int)param_7,(ushort)uVar5,7);
    cVar21 = '\x01';
    bVar19 = 0;
    bVar2 = FUN_10023f4b((int)param_7,uVar6,0xa4);
    FUN_10023ab3(param_7,0,uVar10,bVar2,bVar19,cVar21);
    bVar19 = 0;
    uVar20 = 0;
    bVar2 = FUN_10023f4b((int)param_7,uVar6,0xa4);
    iVar8 = FUN_1004b101(param_7,(uint *)(param_7 + 0x5e),param_7[0x12],(uint)param_5,bVar2,uVar20,
                         bVar19);
    *piVar18 = iVar8;
    FUN_1004bcee(param_8,(param_7[0x55] + param_7[0x4d] + iVar8) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 0x50,param_7 + 0x4d,param_7 + 0x55,piVar18,(int *)0x0);
    FUN_100239e7((int)param_7,(ushort)uVar14,7);
    cVar21 = '\0';
    bVar19 = 0;
    bVar2 = FUN_10023f4b((int)param_7,uVar14,0xa4);
    FUN_10023ab3(param_7,0,uVar6,bVar2,bVar19,cVar21);
    bVar1 = false;
    bVar2 = FUN_10023f4b((int)param_7,uVar14,0xa4);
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
        *piVar18 = 2;
        uVar7 = FUN_1004beb6(1,bVar2,1,4,0,0,0);
        param_7[0x5f] = 2;
        goto LAB_100271c9;
      }
      if (uVar9 != 0) {
        if (uVar9 == 0x10) {
          *piVar18 = 2;
          uVar7 = FUN_1004beb6(0,bVar2,1,4,0,0,0);
          param_7[0x5e] = uVar7;
          param_7[0x5f] = (uint)*(byte *)(param_7 + uVar20 + 0x21);
        }
        else if ((uVar9 == 0x20) || (uVar9 == 0x30)) {
          uVar20 = *(uint *)((int)param_7 +
                            uVar20 * 4 + ((((byte)uVar15 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
          if (uVar20 != 0) {
            *piVar18 = 2;
            iVar8 = FUN_1004b655(uVar20,0,1,4,0,0);
            param_7[0x5e] = iVar8;
            uVar20 = uVar20 & 0xff;
            goto LAB_10027060;
          }
          goto LAB_10027097;
        }
        goto LAB_100271cf;
      }
LAB_10027097:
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
      FUN_10023dec(piVar18,bVar2,(int)local_c);
    }
    else {
      if (uVar9 != 0x50) {
        if (uVar9 == 0x80) {
          *piVar18 = 2;
          iVar8 = FUN_1004b655(param_7[uVar20 + 0x24],bVar2,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar20 = (uint)*(byte *)(param_7 + uVar20 + 0x24);
        }
        else {
          if (uVar9 != 0xf0) goto LAB_100271cf;
          *piVar18 = 2;
          iVar8 = FUN_1004b655(param_7[0x28],bVar2,1,4,0,0);
          param_7[0x5e] = iVar8;
          uVar20 = (uint)*(byte *)(param_7 + 0x28);
        }
LAB_10027060:
        param_7[0x5f] = uVar20;
        goto LAB_100271cf;
      }
      param_7[2] = param_7[2] | 1;
      param_7[0x5f] = 0;
      if (*param_7 == 0x51) {
        *piVar18 = 4;
        uVar7 = FUN_1004beb6(8,bVar2,3,4,0,0,0);
        param_7[0x60] = 0;
        param_7[0x61] = 5;
      }
      else {
        *piVar18 = 3;
        uVar7 = FUN_1004beb6(8,bVar2,2,4,0,0,0);
        param_7[0x60] = 5;
      }
LAB_100271c9:
      param_7[0x5e] = uVar7;
LAB_100271cf:
      if (bVar1) {
        for (iVar8 = *piVar18; iVar8 != 0; iVar8 = iVar8 + -1) {
          param_7[iVar8 + 0x5e] = piVar18[iVar8];
        }
        param_7[0x5e] = param_7[0x5e] | 0x80000000;
        *piVar18 = *piVar18 + 1;
        param_7[0x5f] = 0x41;
      }
    }
    FUN_1004bcee(param_8,(*piVar18 + param_7[0x55] + param_7[0x4d]) * 0x1000000 + 0x1000000U &
                         0x7f000000 | 1,param_7 + 0x4d,param_7 + 0x55,piVar18,(int *)0x0);
    FUN_10023f20((int)param_7,uVar15);
    local_c = (float)uVar14;
    if ((param_4 != 0) || ((ushort)uVar5 == uVar11)) goto LAB_10027261;
    FUN_10023f20((int)param_7,uVar6);
  }
  FUN_100239e7((int)param_7,uVar11,1);
  FUN_10023ab3(param_7,0,uVar13,0,0,'\0');
  bVar1 = false;
  uVar3 = uVar11 & 0xff0;
  piVar18 = param_7 + 0x5d;
  if ((uVar3 != 0x100) &&
     (((uVar10 = uVar4 & 0xf00, uVar10 == 0x100 || (uVar10 == 0x200)) || (uVar10 == 0x500)))) {
    bVar1 = true;
  }
  uVar5 = uVar4 & 0xf;
  uVar10 = uVar4 & 0x1000;
  uVar14 = uVar4 & 0xf0;
  bVar2 = ((uVar10 != 0) - 1U & 0x56) - 1;
  param_7._0_1_ = (byte)uVar13;
  if (uVar14 < 0x41) {
    if (uVar14 == 0x40) {
      *piVar18 = 2;
      uVar6 = FUN_1004beb6(1,bVar2,1,4,0,0,0);
      this[0x5f] = 2;
      goto LAB_100278c1;
    }
    if (uVar14 != 0) {
      if (uVar14 == 0x10) {
        *piVar18 = 2;
        uVar6 = FUN_1004beb6(0,bVar2,1,4,0,0,0);
        this[0x5e] = uVar6;
        this[0x5f] = (uint)*(byte *)(this + uVar5 + 0x21);
      }
      else if ((uVar14 == 0x20) || (uVar14 == 0x30)) {
        uVar6 = *(uint *)((int)this +
                         uVar5 * 4 + ((((byte)param_7 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
        if (uVar6 != 0) {
          *piVar18 = 2;
          iVar8 = FUN_1004b655(uVar6,0,1,4,0,0);
          this[0x5e] = iVar8;
          uVar6 = uVar6 & 0xff;
          goto LAB_10027753;
        }
        goto LAB_1002778a;
      }
      goto LAB_100278c7;
    }
LAB_1002778a:
    if ((uVar11 & 0xf00) == 0x100) {
      local_10 = 1.0;
    }
    else if ((uVar11 & 0xf00) == 0x300) {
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
    FUN_10023dec(piVar18,bVar2,(int)local_10);
  }
  else {
    if (uVar14 != 0x50) {
      if (uVar14 == 0x80) {
        *piVar18 = 2;
        iVar8 = FUN_1004b655(this[uVar5 + 0x24],bVar2,1,4,0,0);
        this[0x5e] = iVar8;
        uVar6 = (uint)*(byte *)(this + uVar5 + 0x24);
      }
      else {
        if (uVar14 != 0xf0) goto LAB_100278c7;
        *piVar18 = 2;
        iVar8 = FUN_1004b655(this[0x28],bVar2,1,4,0,0);
        this[0x5e] = iVar8;
        uVar6 = (uint)*(byte *)(this + 0x28);
      }
LAB_10027753:
      this[0x5f] = uVar6;
      goto LAB_100278c7;
    }
    this[2] = this[2] | 1;
    this[0x5f] = 0;
    if (*this == 0x51) {
      *piVar18 = 4;
      uVar6 = FUN_1004beb6(8,bVar2,3,4,0,0,0);
      this[0x60] = 0;
      this[0x61] = 5;
    }
    else {
      *piVar18 = 3;
      uVar6 = FUN_1004beb6(8,bVar2,2,4,0,0,0);
      this[0x60] = 5;
    }
LAB_100278c1:
    this[0x5e] = uVar6;
LAB_100278c7:
    if (bVar1) {
      for (iVar8 = *piVar18; iVar8 != 0; iVar8 = iVar8 + -1) {
        this[iVar8 + 0x5e] = piVar18[iVar8];
      }
      this[0x5e] = this[0x5e] | 0x80000000;
      *piVar18 = *piVar18 + 1;
      this[0x5f] = 0x41;
    }
  }
  uVar6 = (this[0x4d] + 1 + *piVar18 + this[0x55] & 0x7fU) << 0x18 | 1;
  FUN_1004bcee(param_8,uVar6,this + 0x4d,this + 0x55,piVar18,(int *)0x0);
  bVar1 = false;
  if ((uVar3 != 0x100) &&
     (((uVar7 = uVar4 & 0xf00, uVar7 == 0x100 || (uVar7 == 0x200)) || (uVar7 == 0x500)))) {
    bVar1 = true;
  }
  local_14 = (short)uVar10;
  bVar2 = ((local_14 != 0) - 1U & 0xab) - 1;
  if (uVar14 < 0x41) {
    if (uVar14 == 0x40) {
      *piVar18 = 2;
      uVar7 = FUN_1004beb6(1,bVar2,1,4,0,0,0);
      this[0x5f] = 2;
      goto LAB_10027b3a;
    }
    if (uVar14 != 0) {
      if (uVar14 == 0x10) {
        *piVar18 = 2;
        uVar7 = FUN_1004beb6(0,bVar2,1,4,0,0,0);
        this[0x5e] = uVar7;
        this[0x5f] = (uint)*(byte *)(this + uVar5 + 0x21);
      }
      else if ((uVar14 == 0x20) || (uVar14 == 0x30)) {
        uVar7 = *(uint *)((int)this +
                         uVar5 * 4 + ((((byte)param_7 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
        if (uVar7 != 0) {
          *piVar18 = 2;
          iVar8 = FUN_1004b655(uVar7,0,1,4,0,0);
          this[0x5e] = iVar8;
          uVar7 = uVar7 & 0xff;
          goto LAB_100279d1;
        }
        goto LAB_10027a06;
      }
      goto LAB_10027b40;
    }
LAB_10027a06:
    if ((uVar11 & 0xf00) == 0x100) {
      local_10 = 1.0;
    }
    else if ((uVar11 & 0xf00) == 0x300) {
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
    FUN_10023dec(piVar18,bVar2,(int)local_10);
  }
  else {
    if (uVar14 != 0x50) {
      if (uVar14 == 0x80) {
        *piVar18 = 2;
        iVar8 = FUN_1004b655(this[uVar5 + 0x24],bVar2,1,4,0,0);
        this[0x5e] = iVar8;
        uVar7 = (uint)*(byte *)(this + uVar5 + 0x24);
      }
      else {
        if (uVar14 != 0xf0) goto LAB_10027b40;
        *piVar18 = 2;
        iVar8 = FUN_1004b655(this[0x28],bVar2,1,4,0,0);
        this[0x5e] = iVar8;
        uVar7 = (uint)*(byte *)(this + 0x28);
      }
LAB_100279d1:
      this[0x5f] = uVar7;
      goto LAB_10027b40;
    }
    this[2] = this[2] | 1;
    this[0x5f] = 0;
    if (*this == 0x51) {
      *piVar18 = 4;
      uVar7 = FUN_1004beb6(8,bVar2,3,4,0,0,0);
      this[0x60] = 0;
      this[0x61] = 5;
    }
    else {
      *piVar18 = 3;
      uVar7 = FUN_1004beb6(8,bVar2,2,4,0,0,0);
      this[0x60] = 5;
    }
LAB_10027b3a:
    this[0x5e] = uVar7;
LAB_10027b40:
    if (bVar1) {
      for (iVar8 = *piVar18; iVar8 != 0; iVar8 = iVar8 + -1) {
        this[iVar8 + 0x5e] = piVar18[iVar8];
      }
      this[0x5e] = this[0x5e] | 0x80000000;
      *piVar18 = *piVar18 + 1;
      this[0x5f] = 0x41;
    }
  }
  FUN_1004bcee(param_8,uVar6,this + 0x4d,this + 0x55,piVar18,(int *)0x0);
  if ((param_3._0_1_ & 0xf0) != 0x10) {
    FUN_10023d64(this,uVar11,0);
    piVar18 = (int *)0x0;
    piVar17 = (int *)0x0;
    piVar16 = this + 0x55;
    uVar4 = *piVar16 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d;
    goto LAB_10027e8e;
  }
  FUN_1004bcee(param_8,(this[0x55] + this[0x4d]) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x3b,
               this + 0x4d,this + 0x55,(int *)0x0,(int *)0x0);
  FUN_100239e7((int)this,SUB42(param_3,0),0xf);
  FUN_10023ab3(this,0,(uint)param_3,0xe4,0,'\0');
  bVar1 = false;
  if ((uVar3 != 0x100) &&
     (((uVar6 = uVar4 & 0xf00, uVar6 == 0x100 || (uVar6 == 0x200)) || (uVar6 == 0x500)))) {
    bVar1 = true;
  }
  bVar2 = -(uVar10 != 0);
  if (uVar14 < 0x41) {
    if (uVar14 == 0x40) {
      *piVar18 = 2;
      uVar4 = FUN_1004beb6(1,bVar2,1,4,0,0,0);
      this[0x5f] = 2;
      goto LAB_10027e04;
    }
    if (uVar14 != 0) {
      if (uVar14 == 0x10) {
        *piVar18 = 2;
        uVar4 = FUN_1004beb6(0,bVar2,1,4,0,0,0);
        this[0x5e] = uVar4;
        uVar4 = (uint)*(byte *)(this + uVar5 + 0x21);
        goto LAB_10027cc4;
      }
      if ((uVar14 == 0x20) || (uVar14 == 0x30)) {
        uVar10 = *(uint *)((int)this +
                          uVar5 * 4 + ((((byte)param_7 & 0xf0) == 0x20) - 1 & 0xc) + 0x6c);
        if (uVar10 == 0) goto LAB_10027ccf;
        *piVar18 = 2;
        iVar8 = FUN_1004b655(uVar10,0,1,4,0,0);
        this[0x5e] = iVar8;
        this[0x5f] = uVar10 & 0xff;
      }
      goto LAB_10027e0d;
    }
LAB_10027ccf:
    if ((uVar11 & 0xf00) == 0x100) {
      param_3 = 1.0;
    }
    else if ((uVar11 & 0xf00) == 0x300) {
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
    FUN_10023dec(piVar18,bVar2,(int)param_3);
  }
  else {
    if (uVar14 != 0x50) {
      if (uVar14 == 0x80) {
        *piVar18 = 2;
        iVar8 = FUN_1004b655(this[uVar5 + 0x24],bVar2,1,4,0,0);
        this[0x5e] = iVar8;
        uVar4 = (uint)*(byte *)(this + uVar5 + 0x24);
      }
      else {
        if (uVar14 != 0xf0) goto LAB_10027e0d;
        *piVar18 = 2;
        iVar8 = FUN_1004b655(this[0x28],bVar2,1,4,0,0);
        this[0x5e] = iVar8;
        uVar4 = (uint)*(byte *)(this + 0x28);
      }
LAB_10027cc4:
      this[0x5f] = uVar4;
      goto LAB_10027e0d;
    }
    this[2] = this[2] | 1;
    this[0x5f] = 0;
    if (*this == 0x51) {
      *piVar18 = 4;
      uVar4 = FUN_1004beb6(8,bVar2,3,4,0,0,0);
      this[0x60] = 0;
      this[0x61] = 5;
    }
    else {
      *piVar18 = 3;
      uVar4 = FUN_1004beb6(8,bVar2,2,4,0,0,0);
      this[0x60] = 5;
    }
LAB_10027e04:
    this[0x5e] = uVar4;
LAB_10027e0d:
    if (bVar1) {
      for (iVar8 = *piVar18; iVar8 != 0; iVar8 = iVar8 + -1) {
        this[iVar8 + 0x5e] = piVar18[iVar8];
      }
      this[0x5e] = this[0x5e] | 0x80000000;
      *piVar18 = *piVar18 + 1;
      this[0x5f] = 0x41;
    }
  }
  piVar16 = this + 0x4d;
  piVar17 = this + 0x55;
  uVar4 = (*piVar18 + *piVar17 + *piVar16) * 0x1000000 + 0x1000000U & 0x7f000000 | 1;
LAB_10027e8e:
  FUN_1004bcee(param_8,uVar4,piVar16,piVar17,piVar18,(int *)0x0);
  FUN_10023f20((int)this,(uint)local_c);
  FUN_10023f20((int)this,uVar13);
  *(undefined1 *)(this + 0x29) = 0;
  return;
}

