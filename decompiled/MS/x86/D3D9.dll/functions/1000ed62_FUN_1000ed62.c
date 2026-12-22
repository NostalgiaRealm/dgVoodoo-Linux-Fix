/*
 * FUN_1000ed62 at 1000ed62
 * undefined __fastcall FUN_1000ed62(uint * param_1, int * param_2, byte * param_3)
 * Address ranges: 1000ed62-1000f458
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000ed62(uint *param_1,int *param_2,byte *param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  uint *this;
  uint *extraout_ECX_02;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ulonglong uVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  uint local_10;
  uint local_8;
  
  bVar3 = *param_3 & 0x7f;
  if (0x2e < bVar3) {
    if (bVar3 == 0x4e) {
      local_8 = FUN_1000d502(param_1,param_2,(int)param_3);
    }
    else if (bVar3 == 0x4f) {
      local_8 = FUN_1000dc02(param_1,param_2,(int)param_3);
    }
    else {
      if (bVar3 != 0x5e) {
        if (bVar3 != 0x5f) {
          return;
        }
        local_8 = FUN_1000b694(param_1,param_2,0xffff);
        uVar6 = (ulonglong)local_8;
        uVar4 = 0x5702;
        uVar5 = 0x100700;
        goto LAB_1000ef8f;
      }
      local_8 = FUN_1000d03a(param_1,param_2,(int)param_3);
    }
    goto LAB_1000f1d8;
  }
  if (bVar3 == 0x2e) {
LAB_1000edb0:
    local_8 = FUN_1000d0d8(param_1,param_2,(int)param_3);
    goto LAB_1000f1d8;
  }
  switch(bVar3) {
  case 1:
    if (*(short *)(param_3 + 0x11) == 0x429) goto LAB_1000edb0;
  case 0x23:
    if ((*param_3 & 0x7f) == 1) {
      bVar3 = param_3[10];
    }
    else {
      bVar3 = 2;
    }
    uVar6 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],bVar3,param_3[0xd],'\0'
                         ,'\0');
    uVar5 = (uint)uVar6;
    FUN_1000bad7((int)param_1,uVar5);
    if ((extraout_EDX & 0x80000000) == 0) {
      if (((*(ushort *)(param_3 + 0x11) < 0x44d) || (0x459 < *(ushort *)(param_3 + 0x11))) ||
         (cVar2 = FUN_1000b662((int)param_3), cVar2 == '\0')) {
        cVar2 = FUN_1000b662((int)param_3);
        if ((cVar2 == '\0') ||
           (local_8 = extraout_EDX_01, param_1[(extraout_EDX_01 & 0xff) + 6] != 0xffffffff))
        goto LAB_1000ee95;
      }
      else {
        FUN_1000185b(param_2,*param_1 | 0x80000000,0x100100,0x2902,extraout_EDX_00,
                     (uint)*(ushort *)(param_3 + 0x11) << 4,0);
        uVar4 = 0;
        do {
          if (param_1[uVar4 + 6] == (uint)*(ushort *)(param_3 + 0x11)) {
            param_1[uVar4 + 6] = 0xffffffff;
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x10);
        local_8 = 0xffffffff;
      }
    }
    else {
LAB_1000ee95:
      local_8 = FUN_1000b759(param_1,param_2,*(ushort *)(param_3 + 0x11),param_3[0x10],param_3[0x13]
                            );
      if (local_8 != uVar5) {
        FUN_1000185b(param_2,local_8,0x100100,0x2902,uVar5,(int)(uVar6 >> 0x20),0);
      }
      if ((extraout_EDX & 0x80000000) != 0) break;
    }
LAB_1000eee6:
    pbVar1 = (byte *)((int)param_1 + ((int)uVar5 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar5 & 7));
    break;
  case 2:
    uVar5 = 0x5802;
    goto LAB_1000eef4;
  default:
    goto switchD_1000ed9e_caseD_3;
  case 4:
    local_8 = FUN_1000bb91(param_1,param_2,(uint)param_3,0x100700,0x5902,0x1300700,0x5902,0,'\x01');
    FUN_1000bad7((int)param_1,local_8);
    uVar6 = FUN_1000b785(extraout_ECX,param_2,*(ushort *)(param_3 + 5),param_3[9],param_3[0xc],
                         param_3[0xf],'\0','\0');
    if (-1 < (int)local_8) {
      pbVar1 = (byte *)((int)param_1 + ((int)local_8 >> 3) + 0x14);
      *pbVar1 = *pbVar1 & ~('\x01' << (local_8 & 7));
    }
    uVar5 = 0x1300700;
    if (param_3[0x10] != 1) {
      uVar5 = 0x100700;
    }
    uVar4 = 0x5802;
    goto LAB_1000ef8f;
  case 5:
    uVar5 = 0x5902;
    goto LAB_1000eef4;
  case 6:
    uVar5 = 0x5302;
    goto LAB_1000efb0;
  case 7:
    uVar5 = 0x5202;
LAB_1000efb0:
    local_8 = FUN_1000bcfc(param_1,param_2,(int)param_3,0x100700,uVar5);
    break;
  case 8:
    cVar2 = '\0';
    goto LAB_1000efcf;
  case 9:
    cVar2 = '\x01';
LAB_1000efcf:
    local_8 = FUN_1000bfc4(param_1,param_2,(int)param_3,cVar2);
    break;
  case 10:
    uVar5 = 0x5d02;
    goto LAB_1000eef4;
  case 0xb:
    uVar5 = 0x5f02;
LAB_1000eef4:
    local_8 = FUN_1000bb91(param_1,param_2,(uint)param_3,0x100700,uVar5,0x1300700,uVar5,0,'\0');
    break;
  case 0xc:
    iVar9 = 1;
    goto LAB_1000effa;
  case 0xd:
    iVar9 = 5;
LAB_1000effa:
    local_8 = FUN_1000bb91(param_1,param_2,(uint)param_3,0x130700,0xc202,0x1330700,0xc202,iVar9,'\0'
                          );
    uVar6 = CONCAT44(0x120,param_1[1]) | 0x80000000;
    uVar4 = 0x5402;
    uVar5 = 0x100700;
LAB_1000ef8f:
    FUN_1000185b(param_2,local_8,uVar5,uVar4,(uint)uVar6,(int)(uVar6 >> 0x20),0);
    break;
  case 0xe:
    uVar6 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],param_3[10],
                         param_3[0xd],'\x01','\0');
    uVar5 = (uint)uVar6;
    FUN_1000bad7((int)param_1,uVar5);
    local_8 = FUN_1000d1f6(extraout_ECX_00,param_2,extraout_EDX_02);
    goto LAB_1000f0d6;
  case 0xf:
    uVar6 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),param_3[7],'\x02',param_3[0xd],
                         '\x01','\0');
    uVar5 = (uint)uVar6;
    FUN_1000bad7((int)param_1,uVar5);
    local_8 = FUN_1000d97a(extraout_ECX_01,param_2,extraout_EDX_03);
LAB_1000f0d6:
    if ((int)uVar5 < 0) break;
    goto LAB_1000eee6;
  case 0x10:
    local_8 = FUN_1000df69(param_1,param_2,(int)param_3);
    break;
  case 0x11:
    local_8 = FUN_1000c064(param_1,param_2,(int)param_3);
    break;
  case 0x12:
    local_8 = FUN_1000c99b(param_1,param_2,(int)param_3);
    break;
  case 0x13:
    local_8 = FUN_1000c210(param_1,param_2,(int)param_3);
    break;
  case 0x14:
    cVar2 = '\0';
    goto LAB_1000f071;
  case 0x15:
    cVar2 = '\0';
    goto LAB_1000f083;
  case 0x16:
    cVar2 = '\x01';
LAB_1000f071:
    cVar8 = '\x01';
LAB_1000f073:
    local_8 = FUN_1000c2eb(param_1,param_2,(int)param_3,cVar8,cVar2);
    break;
  case 0x17:
    cVar2 = '\x01';
LAB_1000f083:
    cVar8 = '\0';
    goto LAB_1000f073;
  case 0x18:
    local_8 = FUN_1000c716(param_1,param_2,(int)param_3);
    break;
  case 0x20:
    local_8 = FUN_1000deb8(param_1,param_2,(int)param_3);
    break;
  case 0x21:
    local_8 = FUN_1000cc3e(param_1,param_2,(int)param_3);
    break;
  case 0x22:
    local_8 = FUN_1000ce81(param_1,param_2,(int)param_3);
    break;
  case 0x24:
    local_8 = FUN_1000ca99(param_1,param_2,(int)param_3);
    break;
  case 0x25:
    local_8 = FUN_1000e2b6(param_1,param_2,(int)param_3);
  }
LAB_1000f1d8:
  if (local_8 != 0xffffffff) {
    cVar2 = FUN_1000b662((int)param_3);
    if (cVar2 == '\0') {
      FUN_1000bad7((int)param_1,extraout_EDX_04);
      bVar3 = param_3[0x13];
      if (bVar3 == 0xc3) {
        if (param_3[0x10] == 1) {
          uVar7 = FUN_1000b722(this,*(ushort *)(param_3 + 0x11));
          FUN_1000185b(param_2,(uint)uVar7,0x1300100,0x1102,local_8,(int)((ulonglong)uVar7 >> 0x20),
                       0);
        }
        else {
          uVar5 = FUN_1000b694(this,param_2,0xffff);
          uVar7 = FUN_1000b722(param_1,*(ushort *)(param_3 + 0x11));
          FUN_1000185b(param_2,uVar5,0x100100,0x2902,param_1[1] | 0x80000000,
                       (uint)param_3[0x10] << 4,0);
          FUN_1000185b(param_2,local_8,0x100700,0x5402,uVar5,0,0);
          FUN_1000185b(param_2,uVar5,0x100700,0x5502,(uint)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
          FUN_1000185b(param_2,local_8,0x100700,0x5602,uVar5,0,0);
          FUN_1000b679((int)param_1,CONCAT22(extraout_var_00,*(undefined2 *)(param_3 + 0x11)));
          param_1[(local_8 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
        }
      }
      else {
        local_10 = 0x5402;
        if (((bVar3 == 2) || (bVar3 == 0x57)) || ((bVar3 == 0xac || (bVar3 == 0xe6)))) {
          bVar3 = bVar3 - 2;
          local_10 = 0x5502;
        }
        else {
          bVar3 = 0xe4;
        }
        uVar6 = FUN_1000b785(this,param_2,0x42a,bVar3,'\0',0,'\0','\0');
        uVar5 = (uint)uVar6;
        FUN_1000bad7((int)param_1,uVar5);
        uVar4 = FUN_1000b694(extraout_ECX_02,param_2,0xffff);
        FUN_1000185b(param_2,uVar4,0x100100,0x2902,uVar5,(int)(uVar6 >> 0x20),0);
        FUN_1000185b(param_2,uVar4,0x100700,local_10,param_1[1] | 0x80000000,
                     (uint)param_3[0x10] << 4,0);
        FUN_1000185b(param_2,local_8,0x100700,0x5402,uVar4,0,0);
        uVar7 = FUN_1000b722(param_1,*(ushort *)(param_3 + 0x11));
        FUN_1000185b(param_2,uVar4,0x100700,0x5502,(uint)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
        FUN_1000185b(param_2,local_8,0x100700,0x5602,uVar4,0,0);
        FUN_1000b679((int)param_1,CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0x11)));
        param_1[(local_8 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
        if (-1 < (int)uVar5) {
          pbVar1 = (byte *)((int)param_1 + ((int)uVar5 >> 3) + 0x14);
          *pbVar1 = *pbVar1 & ~('\x01' << (uVar5 & 7));
        }
      }
      if (-1 < (int)local_8) {
        pbVar1 = (byte *)((int)param_1 + ((int)local_8 >> 3) + 0x14);
        *pbVar1 = *pbVar1 & ~('\x01' << (local_8 & 7));
      }
    }
    else {
      FUN_1000b679((int)param_1,
                   CONCAT22((short)(extraout_EDX_04 >> 0x10),*(undefined2 *)(param_3 + 0x11)));
      param_1[(local_8 & 0xff) + 6] = (uint)*(ushort *)(param_3 + 0x11);
    }
  }
switchD_1000ed9e_caseD_3:
  return;
}

