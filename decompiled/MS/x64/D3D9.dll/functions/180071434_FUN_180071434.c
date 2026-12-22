/*
 * FUN_180071434 at 180071434
 * uint * __fastcall FUN_180071434(undefined8 param_1, uint * param_2, longlong * param_3, uint * param_4, ulonglong param_5)
 * Address ranges: 180071434-180073c74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_180071434(undefined8 param_1,uint *param_2,longlong *param_3,uint *param_4,
                    ulonglong param_5)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  char cVar13;
  byte bVar14;
  uint uVar15;
  uint local_res10 [2];
  uint local_res18;
  undefined8 local_res20;
  uint *puVar17;
  undefined8 local_108;
  longlong *plStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  uint local_e8;
  byte local_e4;
  undefined7 local_e3;
  uint uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  uint local_c8;
  byte local_c4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint local_a8;
  uint local_98;
  undefined1 local_94;
  undefined8 local_88;
  undefined8 local_80;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint uVar16;
  
  puVar12 = param_2 + 0xd0;
  param_2[0x13c] = 0xffffffff;
  *puVar12 = 0;
  puVar17 = param_4 + 1;
  uVar4 = *param_4;
  puVar8 = (uint *)&DAT_00000004;
  uVar5 = uVar4 & 0xffff;
  uVar15 = uVar4 & 0xffff;
  uVar16 = uVar4 & 0xffff;
  uVar6 = uVar4 & 0xffff;
  local_108 = param_2;
  plStack_100 = param_3;
  local_a8 = uVar4;
  if (uVar5 < 0x1f) {
    if (uVar5 == 0x1e) {
      uVar4 = 0x2c;
LAB_1800720bf:
      FUN_1800ebe00(param_2,param_3,uVar4,0xffffffff);
LAB_180073a1b:
      param_4 = param_4 + 2;
      goto LAB_180071ace;
    }
    if (uVar15 < 0x10) {
      if (uVar15 == 0xf) {
        param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\x01','\x01');
        uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
        uVar5 = 0x2f;
        local_d8 = 0xff800000;
        local_b8 = 0xfcf0bdc2;
LAB_180071862:
        uStack_ac = 0xffffffff;
        uStack_b0 = 0xffffffff;
        uStack_b4 = 0xffffffff;
        uStack_cc = 0xffffffff;
        local_d0 = 0xffffffff;
        uStack_d4 = 0xffffffff;
        local_e8 = param_2[0x2a];
        local_c4 = 0xe4;
        local_e4 = 0xe4;
        uStack_f0 = 0xffffffffffffffff;
        local_f8 = 0xffffffffffffffff;
        local_108._0_5_ = CONCAT14(2,uVar4);
        local_c8 = local_e8;
        FUN_1800ebf34(param_2,param_3,uVar5,&local_108);
        FUN_1800ebf34(param_2,param_3,0x20,0x101);
      }
      else {
        if (7 < uVar15) {
          if ((uVar15 == 8) || (uVar15 == 9)) {
            param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
            uVar4 = (uVar16 != 8) + 0x10;
          }
          else {
            if ((uVar15 != 10) && (uVar15 != 0xb)) {
              if (uVar15 != 0xe) goto LAB_180071ace;
              param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\0','\0');
              uVar4 = param_2[0xcc] | 0x19;
              goto LAB_180073947;
            }
            param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
            uVar4 = (uVar15 != 10) + 0x33;
          }
          uVar4 = uVar4 | param_2[0xcc];
          goto LAB_1800717c6;
        }
        if (uVar15 == 7) {
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\x01','\x01');
          uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
          uVar5 = 0x44;
          local_d8 = 0x7f800000;
          local_b8 = 0x7cf0bdc2;
          goto LAB_180071862;
        }
        if (uVar16 == 1) {
LAB_180072a3e:
          param_2[0x13c] = 0;
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\0',uVar16 == 0x23)
          ;
          uVar4 = param_2[0x13c];
          if ((uVar4 == 0xffffffff) || (uVar4 == 0)) {
            FUN_1800ebf34(param_2,param_3,param_2[0xcc] | 0x36,puVar12);
          }
          else {
            uVar5 = param_2[0xc3];
            if (uVar5 == 0) {
              uVar5 = FUN_1800eaac0((longlong)param_2,4,'\x01');
              param_2[0xc3] = uVar5;
            }
            local_108._0_5_ = CONCAT14((char)(uVar4 >> 0x10),uVar5);
            local_f8 = 0xffffffffffffffff;
            uStack_f0 = 0xffffffffffffffff;
            FUN_1800ec424(0xe4,(byte)param_2[0xd1]);
            FUN_1800ebf34(param_2,param_3,param_2[0xcc] | 0x37,puVar12);
          }
LAB_180072b6a:
          param_2[0x13c] = 0xffffffff;
          goto LAB_180071ace;
        }
        if ((uVar16 == 2) || (uVar16 == 3)) {
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
          if (uVar16 == 3) {
            param_2[0x108] = param_2[0x108] ^ 0x80000000;
          }
          uVar4 = param_2[0xcc];
LAB_1800717c6:
          puVar12 = param_2 + 0xd0;
          goto LAB_1800717e6;
        }
        if (uVar16 == 4) {
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,3,0,param_2,param_3,'\0','\0');
          uVar4 = param_2[0xcc] | 0x32;
          goto LAB_180071766;
        }
        if (uVar16 == 5) {
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
          uVar4 = param_2[0xcc] | 0x38;
          goto LAB_1800717c6;
        }
        if (uVar16 != 6) goto LAB_180071ace;
        param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\0','\0');
        uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
        local_e8 = param_2[0x2b];
        uStack_74 = param_2[0xfd];
        uStack_70 = param_2[0xfe];
        uStack_6c = param_2[0xff];
        local_68 = *(undefined8 *)(param_2 + 0x100);
        uStack_60 = *(undefined8 *)(param_2 + 0x102);
        local_d8 = 0x7cf0bdc2;
        local_58 = *(undefined8 *)(param_2 + 0x104);
        uStack_50 = *(undefined8 *)(param_2 + 0x106);
        uStack_d4 = 0x7cf0bdc2;
        local_d0 = 0x7cf0bdc2;
        uStack_cc = 0x7cf0bdc2;
        local_78 = param_2[0xfc] & 0x77ffffff | 0x8000000;
        local_108._0_5_ = CONCAT14(2,uVar4);
        local_f8 = 0xffffffffffffffff;
        uStack_f0 = 0xffffffffffffffff;
        local_94 = 0xe4;
        local_88 = 0;
        local_80 = 0;
        local_e4 = 0xe4;
        local_98 = local_e8;
        FUN_1800ebf34(param_2,param_3,0x31,&local_108);
        uVar7 = FUN_1800ec25c(*param_2);
        if (((int)uVar7 == 0x40) || ((int)uVar7 == 0x41)) {
          local_c8 = param_2[0x2a];
          local_c4 = 0xe4;
          local_b8 = 0x3f800000;
          uStack_b4 = 0xffffffff;
          uStack_b0 = 0xffffffff;
          uStack_ac = 0xffffffff;
          FUN_1800ebf34(param_2,param_3,0xe,0x101);
        }
        else {
          FUN_1800ebf34(param_2,param_3,0x81,0x101);
        }
      }
      uVar4 = param_2[0xcc] | 0x37;
    }
    else {
      if (uVar6 < 0x18) {
        if (uVar6 != 0x17) {
          if (uVar16 == 0x12) {
            param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,3,0,param_2,param_3,'\0','\0');
            uVar4 = param_2[0xd1];
            uVar5 = FUN_1800eaac0((longlong)param_2,4,'\0');
            local_108 = (uint *)CONCAT44(CONCAT31(local_108._5_3_,(char)uVar4),uVar5);
            puVar17 = param_2 + 0x114;
            local_f8 = 0xffffffffffffffff;
            *puVar17 = *puVar17 ^ 0x80000000;
            uStack_f0 = 0xffffffffffffffff;
            FUN_1800ebf34(param_2,param_3,0,&local_108);
            *puVar17 = *puVar17 ^ 0x80000000;
            FUN_1800ec424(0xe4,(byte)param_2[0xd1]);
            uVar4 = param_2[0xcc] | 0x32;
            goto LAB_180071ea8;
          }
          if (uVar16 == 0x13) {
            param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\0','\0');
            uVar4 = param_2[0xcc] | 0x1a;
            goto LAB_180073947;
          }
          if ((uVar16 == 0x14) || (uVar16 == 0x15)) {
            uVar4 = param_2[0xcc] | 0x11;
            if ((*puVar17 & 0x10000) != 0) {
              param_4 = (uint *)FUN_180070074(4,puVar17,0x10000,2,0,param_2,param_3,'\0','\0');
              puVar8 = param_2;
              FUN_1800ebf34(param_2,param_3,uVar4,0x101);
            }
            if ((*puVar17 & 0x20000) != 0) {
              param_4 = (uint *)FUN_180070074(puVar8,puVar17,0x20000,2,1,param_2,param_3,'\0','\0');
              puVar8 = param_2;
              FUN_1800ebf34(param_2,param_3,uVar4,0x102);
            }
            if ((*puVar17 & 0x40000) != 0) {
              param_4 = (uint *)FUN_180070074(puVar8,puVar17,0x40000,2,2,param_2,param_3,'\0','\0');
              puVar8 = param_2;
              FUN_1800ebf34(param_2,param_3,uVar4,0x104);
            }
            if (((*puVar17 & 0x80000) == 0) || (uVar16 != 0x14)) goto LAB_180071ace;
            param_4 = (uint *)FUN_180070074(puVar8,puVar17,0x80000,2,3,param_2,param_3,'\0','\0');
            puVar12 = (uint *)0x108;
LAB_180071d7b:
            FUN_1800ebf34(param_2,param_3,uVar4,puVar12);
            goto LAB_180071ace;
          }
          if (uVar16 != 0x16) goto LAB_180071ace;
        }
      }
      else if (uVar6 != 0x18) {
        if (uVar6 == 0x19) {
          FUN_180073c78(&local_108);
          uVar4 = 4;
          goto LAB_1800720bf;
        }
        if (uVar6 != 0x1a) {
          if (uVar6 == 0x1b) {
LAB_18007257f:
            if (param_2[0x13e] < 4) {
              *(undefined1 *)((ulonglong)param_2[0x13e] + 0x50c + (longlong)param_2) = 0;
              if (param_2[(ulonglong)param_2[0x13e] + 0xb9] == 0) {
                uVar4 = FUN_1800eaac0((longlong)param_2,4,'\x01');
                param_2[(ulonglong)param_2[0x13e] + 0xb9] = uVar4;
              }
              uVar4 = param_2[0x13e];
              uVar5 = param_2[(ulonglong)uVar4 + 0xb9];
              param_2[0x13e] = uVar4 + 1;
              if (uVar16 == 0x1b) {
                uVar6 = param_4[2];
                param_2[(ulonglong)uVar4 + 0x13f] = param_2[0x13d];
                param_2[0x13d] = param_2[0x13e];
                param_2[(ulonglong)(param_2[0x13e] - 1) + 0xbd] = 0xffffffff;
                param_4 = puVar17;
              }
              else {
                uVar6 = *puVar17;
              }
              if (((char)param_2[0x3e] == '\0') ||
                 (*(char *)(*(longlong *)(param_2 + 0x40) + 400 + (ulonglong)(uVar6 & 0x7ff)) ==
                  '\0')) {
                FUN_1800ebe00(param_2,param_3,0x25,(ulonglong)uVar5);
              }
              else {
                FUN_1800ebe00(param_2,param_3,0x36,(ulonglong)uVar5);
              }
              FUN_1800ebe00(param_2,param_3,0x24,(ulonglong)uVar5);
              FUN_1800ebe00(param_2,param_3,0x30,0);
              FUN_1800ebe00(param_2,param_3,3,0xffffffff);
              param_4 = param_4 + 2;
            }
            goto LAB_180071ace;
          }
          if (uVar6 != 0x1d) goto LAB_180071ace;
LAB_18007246c:
          param_4 = puVar17;
          if (param_2[0x13e] < 5) {
            uVar4 = param_2[0x13e] - 1;
            param_2[0x13e] = uVar4;
            uVar4 = param_2[(ulonglong)uVar4 + 0xb9];
            FUN_1800ebe00(param_2,param_3,0x1e,(ulonglong)uVar4);
            if (uVar16 == 0x1d) {
              FUN_1800ebe00(param_2,param_3,0x1e,(ulonglong)uVar4);
              param_2[0x13d] = param_2[(ulonglong)param_2[0x13e] + 0x13f];
            }
            FUN_1800ebe00(param_2,param_3,0x16,0);
            if (*(char *)((ulonglong)param_2[0x13e] + 0x50c + (longlong)param_2) == '\0') {
              FUN_1800eab60((longlong)param_2,uVar4);
              param_2[(ulonglong)param_2[0x13e] + 0xb9] = 0;
            }
            uVar4 = param_2[0x13e];
            if (uVar4 != 0) {
              pbVar1 = (byte *)((ulonglong)(uVar4 - 1) + 0x50c + (longlong)param_2);
              *pbVar1 = *pbVar1 | *(byte *)((ulonglong)uVar4 + 0x50c + (longlong)param_2);
            }
          }
          goto LAB_180071ace;
        }
        uVar4 = param_4[2];
        uVar5 = (uVar4 >> 0x14 & 0x700 | uVar4 & 0x1800) >> 8;
        local_res20 = (uint *)(CONCAT44(local_res20._4_4_,uVar4) & 0xffffffff0f000000);
        if (uVar5 == 0xe) {
          if (((char)param_2[0x3e] == '\0') ||
             (*(char *)(*(longlong *)(param_2 + 0x40) + 0x2a0 + (ulonglong)(uVar4 & 0x7ff)) == '\0')
             ) {
            FUN_180073c78(&local_108);
            uVar4 = 5;
            if ((uint)local_res20 != 0xd000000) {
              uVar4 = 0x40005;
            }
            FUN_1800ebe00(param_2,param_3,uVar4,0xffffffff);
          }
          else {
            iVar2 = *(int *)(*(longlong *)(param_2 + 0x40) + 0x2b0 + (ulonglong)(uVar4 & 0x7ff) * 4)
            ;
            if ((uVar4 & 0xf000000) == 0xd000000) {
              if (iVar2 == 0) {
LAB_180072004:
                FUN_180073c78(&local_108);
                FUN_1800ebe00(param_2,param_3,4,0xffffffff);
              }
            }
            else if (iVar2 != 0) goto LAB_180072004;
          }
        }
        else if (uVar5 == 0x13) {
          FUN_180073c78(&local_108);
          if (param_2[0xc3] == 0) {
            uVar4 = FUN_1800eaac0((longlong)param_2,4,'\x01');
            param_2[0xc3] = uVar4;
          }
          uVar4 = 5;
          if ((uint)local_res20 != 0xd000000) {
            uVar4 = 0x40005;
          }
          FUN_1800ebe00(param_2,param_3,uVar4,0xffffffff);
        }
        param_4 = param_4 + 3;
        goto LAB_180071ace;
      }
      local_res20 = (uint *)(CONCAT44(local_res20._4_4_,param_2[0xcc]) | 0x10);
      if ((*puVar17 & 0x10000) != 0) {
        param_4 = (uint *)FUN_180070074(4,puVar17,0x10000,2,0,param_2,param_3,'\0','\0');
        puVar8 = param_2;
        FUN_1800ebf34(param_2,param_3,(uint)local_res20,0x101);
      }
      if ((*puVar17 & 0x20000) != 0) {
        param_4 = (uint *)FUN_180070074(puVar8,puVar17,0x20000,2,1,param_2,param_3,'\0','\0');
        puVar8 = param_2;
        FUN_1800ebf34(param_2,param_3,(uint)local_res20,0x102);
      }
      if (((*puVar17 & 0x40000) != 0) && ((uVar4 & 0xffff) - 0x16 < 2)) {
        param_4 = (uint *)FUN_180070074(puVar8,puVar17,0x40000,2,2,param_2,param_3,'\0','\0');
        puVar8 = param_2;
        FUN_1800ebf34(param_2,param_3,(uint)local_res20,0x104);
      }
      if (((*puVar17 & 0x80000) == 0) || (uVar15 != 0x16)) goto LAB_180071ace;
      param_4 = (uint *)FUN_180070074(puVar8,puVar17,0x80000,(uVar4 & 0xffff) - 0x14,3,param_2,
                                      param_3,'\0','\0');
      puVar12 = (uint *)0x108;
      uVar4 = (uint)local_res20;
    }
    FUN_1800ebf34(param_2,param_3,uVar4,puVar12);
  }
  else {
    if (0x58 < uVar5) {
      if (uVar16 == 0x5a) {
        param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,3,0,param_2,param_3,'\0','\0');
        uVar4 = param_2[0xd1];
        uVar5 = FUN_1800eaac0((longlong)param_2,4,'\0');
        local_108._0_5_ = CONCAT14((char)uVar4,uVar5);
        local_f8 = 0xffffffffffffffff;
        uStack_f0 = 0xffffffffffffffff;
        FUN_1800ebf34(param_2,param_3,0xf,&local_108);
        FUN_1800ec424(0xe4,(byte)param_2[0xd1]);
        uVar4 = param_2[0xcc];
LAB_180071766:
        FUN_1800ebf34(param_2,param_3,uVar4,puVar12);
        goto LAB_180071ace;
      }
      if ((uVar16 != 0x5b) && (uVar16 != 0x5c)) {
        if (uVar16 == 0x5d) {
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,4,0,param_2,param_3,'\0','\0');
          uVar4 = 0x49;
        }
        else {
          if (uVar16 == 0x5e) {
            param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
            FUN_180071338(puVar8,uVar4,param_2,param_3,'\x01');
            goto LAB_180071ace;
          }
          if (uVar16 != 0x5f) {
            if (uVar16 != 0x60) goto LAB_180071ace;
            uVar4 = *puVar17;
            local_e8 = param_2[0xc3];
            if (local_e8 == 0) {
              local_e8 = FUN_1800eaac0((longlong)param_2,4,'\x01');
              param_2[0xc3] = local_e8;
            }
            local_e8 = local_e8 | 0x10000000;
            local_d8 = 0xffffffff;
            uStack_d4 = 0xffffffff;
            uVar5 = 3;
            if ((uVar4 & 0xf000000) != 0xd000000) {
              uVar5 = 0x40003;
            }
            local_d0 = 0xffffffff;
            uStack_cc = 0xffffffff;
            local_e4 = (byte)(uVar4 >> 0x10) & 3;
            FUN_1800ebf34(param_2,param_3,uVar5,param_2 + 0x134);
            goto LAB_180073a1b;
          }
          param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
          param_2[0x120] = 0;
          uVar4 = 0x48;
          *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0xfc);
          *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
          *(undefined1 *)(param_2 + 0x121) = 0;
          param_2[0x124] = 0xffffffff;
          param_2[0x125] = 0xffffffff;
          *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
          *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
          param_2[0x126] = 0xffffffff;
          param_2[0x127] = 0xffffffff;
          *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_2 + 0x104);
          *(undefined8 *)(param_2 + 0x11e) = *(undefined8 *)(param_2 + 0x106);
          param_2[0x114] = param_2[0x114] | 0x10000000;
          *(ulonglong *)((longlong)param_2 + 0x485) = CONCAT17((undefined1)uStack_dc,local_e3);
          param_2[0x123] = uStack_dc;
          *(undefined1 *)(param_2 + 0x115) = 3;
        }
        puVar17 = (uint *)0x0;
LAB_180073256:
        FUN_1800709e0(param_1,param_2,param_3,uVar4,param_5,puVar17);
        goto LAB_180071ace;
      }
      param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\0','\0');
      uVar4 = (uVar16 != 0x5b) + 0xb | param_2[0xcc];
LAB_180073947:
      FUN_1800ebf34(param_2,param_3,uVar4,puVar12);
      goto LAB_180071ace;
    }
    if (uVar5 != 0x58) {
      if (0x28 < uVar16) {
        if (uVar16 == 0x29) {
          param_4 = FUN_180070504(4,puVar17,2,0,param_2,param_3,'\0','\0');
          local_e8 = FUN_180071338(puVar8,uVar4,param_2,param_3,'\0');
          local_e8 = local_e8 | 0x10000000;
          local_d8 = 0xffffffff;
          uStack_d4 = 0xffffffff;
          local_d0 = 0xffffffff;
          uStack_cc = 0xffffffff;
          local_e4 = 0;
          FUN_1800ebf34(param_2,param_3,0x4001f,param_2 + 0x134);
          cVar13 = *(char *)((ulonglong)(byte)param_2[0x14c] + 0x510 + (longlong)param_2);
          bVar3 = (byte)param_2[0x14c] + 1;
          *(byte *)(param_2 + 0x14c) = bVar3;
          *(byte *)((ulonglong)bVar3 + 0x510 + (longlong)param_2) = (cVar13 != '\x02') - 1U & 2;
          goto LAB_180071ace;
        }
        if (uVar16 == 0x2a) {
          uVar9 = (ulonglong)(byte)param_2[0x14c];
          cVar13 = *(char *)(uVar9 + 0x510 + (longlong)param_2);
          if (cVar13 == '\0') {
            FUN_1800ebe00(param_2,param_3,0x12,0);
            param_4 = puVar17;
            goto LAB_180071ace;
          }
          if (*(char *)(uVar9 + 0x50f + (longlong)param_2) != '\x02') {
            cVar13 = (cVar13 == '\x01') + '\x01';
          }
          *(char *)(uVar9 + 0x510 + (longlong)param_2) = cVar13;
        }
        else {
          if (uVar16 != 0x2b) {
            if (uVar16 == 0x2c) {
              FUN_1800ebe00(param_2,param_3,2,0);
              param_4 = puVar17;
              goto LAB_180071ace;
            }
            if (uVar16 == 0x2d) {
              param_4 = FUN_180070504(4,puVar17,2,0,param_2,param_3,'\0','\0');
              local_e8 = FUN_180071338(puVar8,uVar4,param_2,param_3,'\0');
              local_e8 = local_e8 | 0x10000000;
              local_d8 = 0xffffffff;
              uStack_d4 = 0xffffffff;
              puVar12 = param_2 + 0x134;
              local_e4 = 0;
              uVar4 = 0x40003;
              local_d0 = 0xffffffff;
              uStack_cc = 0xffffffff;
              goto LAB_180073947;
            }
            if (uVar16 != 0x41) {
              if (uVar16 != 0x42) goto LAB_180071ace;
              param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
              if ((uVar4 >> 0x10 & 1) == 0) {
                param_2[0x120] = 0;
                *(undefined1 *)(param_2 + 0x121) = 0;
                param_2[0x124] = 0xffffffff;
                param_2[0x125] = 0xffffffff;
                param_2[0x126] = 0xffffffff;
                param_2[0x127] = 0xffffffff;
                if ((uVar4 >> 0x11 & 1) != 0) {
                  *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0xfc);
                  *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0xfe);
                  *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x100);
                  *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x102);
                  *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_2 + 0x104);
                  *(undefined8 *)(param_2 + 0x11e) = *(undefined8 *)(param_2 + 0x106);
                  param_2[0x114] = param_2[0x114] | 0x10000000;
                  *(ulonglong *)((longlong)param_2 + 0x485) =
                       CONCAT17((undefined1)uStack_dc,local_e3);
                  *(undefined1 *)(param_2 + 0x115) = 3;
                  param_2[0x123] = uStack_dc;
                  uVar4 = 0x4a;
                  puVar17 = (uint *)0x0;
                  goto LAB_180073256;
                }
                *(ulonglong *)((longlong)param_2 + 0x485) = CONCAT17((undefined1)uStack_dc,local_e3)
                ;
                param_2[0x123] = uStack_dc;
                puVar17 = (uint *)0x0;
              }
              else {
                uVar4 = FUN_1800eaac0((longlong)param_2,4,'\x01');
                local_108._0_5_ = CONCAT14(0xe4,uVar4);
                local_f8 = 0xffffffffffffffff;
                uStack_f0 = 0xffffffffffffffff;
                FUN_1800ebf34(param_2,param_3,0xe,0x10f);
                *(uint **)(param_2 + 0xfc) = local_108;
                *(longlong **)(param_2 + 0xfe) = plStack_100;
                param_2[0x120] = 0;
                *(ulonglong *)((longlong)param_2 + 0x485) = CONCAT17((undefined1)uStack_dc,local_e3)
                ;
                param_2[0x123] = uStack_dc;
                puVar17 = (uint *)&local_108;
                *(undefined8 *)(param_2 + 0x100) = local_f8;
                *(undefined8 *)(param_2 + 0x102) = uStack_f0;
                *(undefined1 *)(param_2 + 0x121) = 0;
                param_2[0x124] = 0xffffffff;
                param_2[0x125] = 0xffffffff;
                param_2[0x126] = 0xffffffff;
                param_2[0x127] = 0xffffffff;
              }
              uVar4 = 0x45;
              *(undefined8 *)(param_2 + 0x114) = *(undefined8 *)(param_2 + 0x120);
              *(undefined8 *)(param_2 + 0x116) = *(undefined8 *)(param_2 + 0x122);
              *(undefined8 *)(param_2 + 0x118) = *(undefined8 *)(param_2 + 0x124);
              *(undefined8 *)(param_2 + 0x11a) = *(undefined8 *)(param_2 + 0x126);
              goto LAB_180073256;
            }
            uVar4 = *puVar17;
            local_res10[0] = uVar4 & 0x7ff;
            bVar3 = (byte)(uVar4 >> 0x10);
            bVar14 = bVar3 & 7;
            bVar3 = FUN_1800ec424(0xe4,bVar3 & 7);
            local_res20 = (uint *)CONCAT71(local_res20._1_7_,bVar3);
            local_res18 = uVar4 & 0x2000;
            if (local_res18 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = param_4[2];
            }
            uVar4 = uVar4 >> 0x14 & 0x700 | uVar4 & 0x1800;
            uVar6 = uVar4 >> 8;
            lVar10 = (ulonglong)(-(uint)(local_res18 != 0) & 4) + 8;
            lVar11 = 0;
            if (uVar4 == 0) {
              uVar4 = FUN_18006bd98((ulonglong)local_res18,(longlong)param_2,local_res10[0]);
              param_2[0xfc] = uVar4;
              *(undefined1 *)(param_2 + 0xfd) = (undefined1)local_res20;
LAB_180073365:
              param_2[0x101] = 0xffffffff;
              param_2[0x102] = 0xffffffff;
              param_2[0x103] = 0xffffffff;
              param_2[0x100] = 0xffffffff;
            }
            else if (uVar6 == 1) {
              FUN_1800702e8((ulonglong)local_res18,param_2,param_3,local_res10[0],bVar3,uVar5,
                            param_2 + 0xfc);
            }
            else {
              if (uVar6 == 3) {
                *(byte *)(param_2 + 0xfd) = bVar3;
                param_2[0xfc] = local_res10[0] + 5 | 0x410100;
                goto LAB_180073365;
              }
              bVar14 = 0;
            }
            if ((local_a8 & 0x10000000) == 0) {
              uVar4 = 0xffffffff;
            }
            else {
              lVar10 = (ulonglong)(-(uint)(local_res18 != 0) & 4) + 0xc;
              uVar4 = *(uint *)((longlong)param_4 + lVar10);
            }
            param_4 = (uint *)((longlong)param_4 + lVar10);
            param_2[0x13c] = uVar4;
            *(byte *)(param_2 + 0xd1) = bVar14;
            local_res20 = param_4;
            if (bVar14 != 0) {
              if (uVar4 - 1 < 0xfffffffe) {
                lVar11 = (ulonglong)((uVar4 & 0xf000000) == 0xd000000) + 1;
              }
              uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
              local_e8 = param_2[0x2a];
              local_108._0_5_ = CONCAT14(bVar14,uVar4);
              local_f8 = 0xffffffffffffffff;
              uStack_f0 = 0xffffffffffffffff;
              local_e4 = 0xe4;
              local_d8 = 0;
              uStack_d4 = 0xffffffff;
              local_d0 = 0xffffffff;
              uStack_cc = 0xffffffff;
              FUN_1800ebf34(param_2,param_3,*(uint *)(&DAT_180100d68 + lVar11 * 4),&local_108);
              if (*(int *)(&DAT_180100d58 + lVar11 * 4) != -1) {
                local_c8 = param_2[0xc3];
                local_res10[0] = param_2[0x13c] >> 0x10;
                if (local_c8 == 0) {
                  local_c8 = FUN_1800eaac0((longlong)param_2,4,'\x01');
                  param_2[0xc3] = local_c8;
                }
                local_c4 = FUN_1800ec424((byte)local_res10[0],(byte)param_2[0xd1]);
                local_b8 = 0xffffffff;
                uStack_b4 = 0xffffffff;
                uStack_b0 = 0xffffffff;
                uStack_ac = 0xffffffff;
                FUN_1800ebf34(param_2,param_3,*(uint *)(&DAT_180100d58 + lVar11 * 4),&local_108);
              }
              bVar3 = (byte)param_2[0xd1];
              uVar4 = 0;
              if (bVar3 != 0) {
                for (; (bVar3 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
                }
              }
              uVar5 = 0;
              local_res10[0] = (uint)bVar3;
              if (local_res10[0] != 0) {
                for (; (bVar3 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
                }
              }
              if (local_res10[0] != 0) {
                pbVar1 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar5 >> 3));
                *pbVar1 = *pbVar1 & ~('\x01' << (uVar5 & 7));
                while( true ) {
                  if ((uVar5 & 0xff) != uVar4) {
                    FUN_1800ebf34(param_2,param_3,*(uint *)(&DAT_180100d48 + lVar11 * 4),
                                  (ulonglong)(byte)('\x01' << ((byte)uVar4 & 0x1f)) | 0x100);
                  }
                  uVar5 = 0;
                  if (local_res10[0] != 0) {
                    for (; (local_res10[0] >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
                    }
                  }
                  param_4 = local_res20;
                  if (local_res10[0] == 0) break;
                  pbVar1 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar5 >> 3));
                  *pbVar1 = *pbVar1 & ~('\x01' << (uVar5 & 7));
                }
              }
              local_108 = (uint *)((ulonglong)local_108 | 0x10000000);
              FUN_1800ebf34(param_2,param_3,
                            (*(uint *)(&DAT_180100d38 + lVar11 * 4) & 1) << 0x12 | 0xd,
                            param_2 + 0x134);
            }
            goto LAB_180072b6a;
          }
          if (*(char *)((ulonglong)(byte)param_2[0x14c] + 0x510 + (longlong)param_2) == '\0') {
            FUN_1800ebe00(param_2,param_3,0x15,0);
          }
          bVar3 = (char)param_2[0x14c] - 1;
          *(byte *)(param_2 + 0x14c) = bVar3;
          cVar13 = *(char *)((ulonglong)bVar3 + 0x510 + (longlong)param_2);
        }
        *(bool *)(param_3 + 3) = cVar13 != '\x02';
        param_4 = puVar17;
        goto LAB_180071ace;
      }
      if (uVar16 == 0x28) {
        uVar4 = *puVar17;
        cVar13 = *(char *)((ulonglong)(byte)param_2[0x14c] + 0x510 + (longlong)param_2);
        uVar5 = (uVar4 >> 0x14 & 0x700 | uVar4 & 0x1800) >> 8;
        if (uVar5 == 0xe) {
          if (((char)param_2[0x3e] == '\0') ||
             (*(char *)(*(longlong *)(param_2 + 0x40) + 0x2a0 + (ulonglong)(uVar4 & 0x7ff)) == '\0')
             ) {
            uVar5 = 0x1f;
            if ((uVar4 & 0xf000000) != 0xd000000) {
              uVar5 = 0x4001f;
            }
            FUN_1800ebe00(param_2,param_3,uVar5,0xffffffff);
            bVar3 = (char)param_2[0x14c] + 1;
            *(byte *)(param_2 + 0x14c) = bVar3;
            *(char *)((ulonglong)bVar3 + 0x510 + (longlong)param_2) = cVar13;
          }
          else {
            if (cVar13 != '\x02') {
              cVar13 = '\x02' - (*(int *)(*(longlong *)(param_2 + 0x40) + 0x2b0 +
                                         (ulonglong)(uVar4 & 0x7ff) * 4) != 0);
            }
            bVar3 = (byte)param_2[0x14c] + 1;
            *(byte *)(param_2 + 0x14c) = bVar3;
            *(char *)((ulonglong)bVar3 + 0x510 + (longlong)param_2) = cVar13;
            *(bool *)(param_3 + 3) = cVar13 != '\x02';
          }
        }
        else if (uVar5 == 0x13) {
          if (param_2[0xc3] == 0) {
            uVar5 = FUN_1800eaac0((longlong)param_2,4,'\x01');
            param_2[0xc3] = uVar5;
          }
          uVar5 = 0x1f;
          if ((uVar4 & 0xf000000) != 0xd000000) {
            uVar5 = 0x4001f;
          }
          FUN_1800ebe00(param_2,param_3,uVar5,0xffffffff);
          bVar3 = (char)param_2[0x14c] + 1;
          *(byte *)(param_2 + 0x14c) = bVar3;
          *(byte *)((ulonglong)bVar3 + 0x510 + (longlong)param_2) = (cVar13 != '\x02') - 1U & 2;
        }
        goto LAB_180073a1b;
      }
      if (uVar6 == 0x20) {
        param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\x01');
        local_e4 = 0xe4;
        local_d8 = 0;
        local_e8 = param_2[0x2a];
        uStack_d4 = 0xffffffff;
        local_d0 = 0xffffffff;
        uStack_cc = 0xffffffff;
        uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
        local_108._0_5_ = CONCAT14(1,uVar4);
        local_f8 = 0xffffffffffffffff;
        uStack_f0 = 0xffffffffffffffff;
        FUN_1800ebf34(param_2,param_3,0x2f,&local_108);
        FUN_1800ebf34(param_2,param_3,0x38,&local_108);
        FUN_1800ebf34(param_2,param_3,0x39,0x102);
        FUN_1800ebf34(param_2,param_3,0x37,&local_108);
        FUN_1800ebf34(param_2,param_3,param_2[0xcc] | 0x19,puVar12);
        goto LAB_180071ace;
      }
      if (uVar6 == 0x21) {
        param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,2,0,param_2,param_3,'\0','\0');
        uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
        local_108._0_5_ = CONCAT14(7,uVar4);
        local_f8 = 0xffffffffffffffff;
        uStack_f0 = 0xffffffffffffffff;
        FUN_1800ebf34(param_2,param_3,0x38,&local_108);
        local_108 = (uint *)((ulonglong)local_108 ^ 0x80000000);
        FUN_1800ebf34(param_2,param_3,param_2[0xcc] | 0x32,puVar12);
        goto LAB_180071ace;
      }
      if (uVar6 == 0x23) goto LAB_180072a3e;
      if (uVar6 == 0x24) {
        param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,1,0,param_2,param_3,'\0','\0');
        uVar4 = FUN_1800eaac0((longlong)param_2,4,'\0');
        local_e8 = param_2[0x2a];
        local_f8 = 0xffffffffffffffff;
        uStack_f0 = 0xffffffffffffffff;
        uStack_d4 = 0xffffffff;
        local_d0 = 0xffffffff;
        uStack_cc = 0xffffffff;
        local_108._0_5_ = CONCAT14(1,uVar4);
        local_e4 = 0xe4;
        local_d8 = 0x7f800000;
        FUN_1800ebf34(param_2,param_3,0x10,&local_108);
        FUN_1800ebf34(param_2,param_3,0x44,&local_108);
        FUN_1800ebf34(param_2,param_3,0x27,0x102);
        FUN_1800ebf34(param_2,param_3,1,&local_108);
        uVar4 = param_2[0xcc] | 0x38;
        goto LAB_180071d7b;
      }
      if (uVar6 != 0x25) {
        if (uVar6 == 0x26) goto LAB_18007257f;
        if (uVar6 != 0x27) goto LAB_180071ace;
        goto LAB_18007246c;
      }
      uVar4 = 3;
      if (*(char *)(*(longlong *)(param_2 + 0x40) + 0x126d) == '\x03') {
        uVar4 = 1;
      }
      param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,uVar4,0,param_2,param_3,'\0','\0');
      uVar4 = param_2[0xcc] | 0x4d;
      if ((*puVar17 & 0xf0000) == 0x10000) {
        local_e8 = param_2[0x2c];
        puVar12 = &local_e8;
        local_e4 = 0;
        local_d8 = 0xffffffff;
        uStack_d4 = 0xffffffff;
        local_d0 = 0xffffffff;
        uStack_cc = 0xffffffff;
      }
      else {
        if ((*puVar17 & 0xf0000) != 0x20000) {
          puVar12 = (uint *)0x102;
          goto LAB_180071ea8;
        }
        local_e8 = param_2[0x2c];
        local_e4 = 0;
        local_d8 = 0xffffffff;
        uStack_d4 = 0xffffffff;
        local_d0 = 0xffffffff;
        uStack_cc = 0xffffffff;
      }
LAB_1800717e6:
      FUN_1800ebf34(param_2,param_3,uVar4,puVar12);
      goto LAB_180071ace;
    }
    param_4 = (uint *)FUN_180070074(4,puVar17,0xf0000,3,0,param_2,param_3,'\0','\0');
    if ((param_2[0xfc] & 0x88000000) == 0x8000000) {
      uVar4 = param_2[0xcc] | 0x36;
      goto LAB_180073947;
    }
    uVar4 = param_2[0xd1];
    uVar5 = FUN_1800eaac0((longlong)param_2,4,'\0');
    uVar7 = 0xffffffff;
    local_108._0_5_ = CONCAT14((char)uVar4,uVar5);
    local_f8 = 0xffffffffffffffff;
    uStack_f0 = 0xffffffffffffffff;
    if ((byte)param_2[0xd1] < 9) {
      uVar7 = 0x116;
      cVar13 = '\x01';
      if ((0x116U >> ((byte)param_2[0xd1] & 0x1f) & 1) == 0) goto LAB_1800738a1;
    }
    else {
LAB_1800738a1:
      cVar13 = '\0';
    }
    FUN_180064bf0(uVar7,(undefined8 *)&local_e8,(longlong)param_2,0,cVar13);
    FUN_1800ebf34(param_2,param_3,0x1d,&local_108);
    FUN_1800ec424(0xe4,(byte)param_2[0xd1]);
    uVar4 = param_2[0xcc] | 0x37;
LAB_180071ea8:
    FUN_1800ebf34(param_2,param_3,uVar4,puVar12);
  }
LAB_180071ace:
  uVar4 = param_2[0x13c];
  if (uVar4 != 0xffffffff) {
    uVar5 = param_2[0xc3];
    if (uVar5 == 0) {
      uVar5 = FUN_1800eaac0((longlong)param_2,4,'\x01');
      param_2[0xc3] = uVar5;
    }
    local_e4 = (byte)(uVar4 >> 0x10);
    local_d8 = 0xffffffff;
    uStack_d4 = 0xffffffff;
    local_d0 = 0xffffffff;
    uStack_cc = 0xffffffff;
    local_e8 = uVar5;
    FUN_1800ebf34(param_2,param_3,0x37,param_2 + 0xdc);
    FUN_1800eab60((longlong)param_2,param_2[0xd0]);
    param_2[0xd0] = 0;
  }
  return param_4;
}

