/*
 * FUN_180066ae0 at 180066ae0
 * undefined __fastcall FUN_180066ae0(undefined8 param_1, uint * param_2, longlong * param_3, int param_4, uint param_5, uint param_6, byte param_7, ushort param_8, short param_9, uint param_10, ushort param_11, ushort param_12)
 * Address ranges: 180066ae0-18006a73a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180066ae0(undefined8 param_1,uint *param_2,longlong *param_3,int param_4,uint param_5,
                  uint param_6,byte param_7,ushort param_8,short param_9,uint param_10,
                  ushort param_11,ushort param_12)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  byte local_186;
  uint local_158;
  undefined1 local_154;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128 [4];
  uint local_118;
  uint local_114;
  ushort local_108;
  uint local_f8 [8];
  ushort local_d8;
  uint local_d4;
  uint local_c8;
  undefined1 local_c4;
  uint local_a8;
  uint local_a4;
  uint local_98 [22];
  
  local_d8 = param_12 >> 9 & 0xff01;
  local_108 = param_11 >> 9 & 0xff01;
  local_186 = (char)local_d8 * '\x02' | (byte)local_108;
  bVar5 = FUN_1800ec424(0xe4,param_7);
  bVar1 = (&DAT_180100b88)[param_5];
  FUN_180066770(param_1,&local_c8,param_2,param_3,param_8);
  if ((bVar1 & 1) == 0) {
    local_148 = 0xffffffff;
    local_158 = 0;
    puVar8 = &local_158;
    local_154 = 0;
    local_144 = 0xffffffff;
    local_140 = 0xffffffff;
    local_13c = 0xffffffff;
  }
  else {
    puVar8 = FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,param_11,0);
  }
  uVar6 = *puVar8;
  uVar7 = puVar8[4];
  uVar2 = puVar8[5];
  uVar3 = puVar8[6];
  local_d4 = uVar6;
  if ((bVar1 & 2) == 0) {
    local_158 = 0;
    puVar8 = &local_158;
    local_154 = 0;
    local_148 = 0xffffffff;
    local_144 = 0xffffffff;
    local_140 = 0xffffffff;
    local_13c = 0xffffffff;
  }
  else {
    puVar8 = FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,param_12,0);
  }
  local_138 = *puVar8;
  uVar4 = (ushort)param_10;
  if ((bVar1 & 4) == 0) {
    local_158 = 0;
    local_148 = 0xffffffff;
    local_144 = 0xffffffff;
    local_140 = 0xffffffff;
    local_13c = 0xffffffff;
    puVar8 = &local_158;
    local_154 = 0;
  }
  else {
    puVar8 = FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,(ushort)param_10,0);
  }
  fVar12 = 1.0;
  uVar10 = (uint)param_7;
  if (param_5 < 0xe) {
    if (param_5 == 0xd) goto LAB_18006747a;
    if (param_5 < 8) {
      if (param_5 != 7) {
        if (param_5 == 1) {
LAB_18006926d:
          uVar6 = 0x2036;
LAB_18006a705:
          FUN_1800ebe00(param_2,param_3,uVar6,(ulonglong)local_c8);
          return;
        }
        if (param_5 == 2) {
          if ((char)local_108 == '\0') {
            uVar6 = 0x2036;
            goto LAB_18006a705;
          }
          FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
          goto LAB_18006a6a1;
        }
        if (param_5 == 3) goto LAB_18006a618;
        if (((param_5 != 4) && (param_5 != 5)) && (param_5 != 6)) goto LAB_18006926d;
        if (local_186 == 0) {
          uVar6 = 0x38;
          if (param_5 == 4) {
            uVar6 = 0x2038;
          }
          FUN_1800ebe00(param_2,param_3,uVar6,(ulonglong)local_c8);
          goto LAB_180067260;
        }
        if (local_186 == 1) {
          uVar6 = 0x32;
          if (param_5 == 4) {
            uVar6 = 0x2032;
          }
LAB_1800671c1:
          FUN_1800ebe00(param_2,param_3,uVar6,(ulonglong)local_c8);
        }
        else {
          if (local_186 == 2) {
            uVar6 = 0x32;
            if (param_5 == 4) {
              uVar6 = 0x2032;
            }
            goto LAB_1800671c1;
          }
          if (local_186 == 3) {
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)uVar6);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            if ((param_5 == 5) || (param_5 == 6)) {
              if (param_5 == 5) {
                uVar11 = 0x40000000;
              }
              else {
                uVar11 = 0x40800000;
              }
              FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,uVar11,param_7);
              param_5 = 0xffffffff;
              uVar6 = 0x2032;
              goto LAB_1800671c1;
            }
            FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
            param_5 = 0xffffffff;
            FUN_1800ebe00(param_2,param_3,0x2000,(ulonglong)local_c8);
          }
        }
LAB_180067260:
        uVar9 = FUN_180066608(param_1,(longlong)param_2,param_8);
        local_c4 = (undefined1)uVar9;
        if (param_5 != 5) {
          if (param_5 != 6) {
            return;
          }
          FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x40800000,param_7);
          uVar6 = 0x2038;
          uVar9 = (ulonglong)local_c8;
          goto LAB_18006a6b1;
        }
        goto LAB_180067376;
      }
LAB_180067b1b:
      fVar13 = 0.0;
      if ((char)local_108 == '\0') {
        fVar12 = 0.0;
      }
      else {
        fVar12 = 1.0;
      }
      if ((byte)local_d8 != '\0') {
        fVar13 = 1.0;
      }
      fVar13 = fVar13 + fVar12;
      if (param_5 == 8) {
        fVar13 = fVar13 - 0.5;
LAB_180067b79:
        if ((ABS(fVar13) < 0.01 || ABS(fVar13) == 0.01) && (param_5 != 9)) goto LAB_180067b99;
LAB_180067b90:
        param_10 = 0;
      }
      else {
        if (param_5 == 9) {
          fVar13 = (fVar13 + fVar13) - 1.0;
          goto LAB_180067b90;
        }
        if (param_5 == 7) goto LAB_180067b79;
LAB_180067b99:
        param_10 = 0x2000;
      }
      uVar9 = FUN_180066608(param_1,(longlong)param_2,param_8);
      local_c4 = (undefined1)uVar9;
      FUN_1800ebe00(param_2,param_3,param_10,(ulonglong)local_c8);
      if ((param_5 != 7) && (param_5 != 8)) {
        if (param_5 != 9) {
          return;
        }
        FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,fVar13,param_7);
        FUN_180066a74(param_1,(undefined8 *)local_128,(longlong)param_2,0x40000000,param_7);
LAB_180069943:
        FUN_1800ebe00(param_2,param_3,0x2032,(ulonglong)local_c8);
        return;
      }
      if (ABS(fVar13) < 0.01 || ABS(fVar13) == 0.01) {
        return;
      }
    }
    else {
      if ((param_5 == 8) || (param_5 == 9)) goto LAB_180067b1b;
      if (param_5 != 10) {
        if (param_5 == 0xb) {
          if (local_186 == 0) {
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            goto LAB_180069943;
          }
          if ((local_186 != 1) && (local_186 != 2)) {
            if (local_186 != 3) {
              return;
            }
            FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
            goto LAB_180069943;
          }
          FUN_180066a74(param_1,(undefined8 *)local_128,(longlong)param_2,0xbf800000,param_7);
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
          FUN_180063960(&local_158,uVar6,bVar5,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
          FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_158);
          goto LAB_18006a6a1;
        }
        if (param_5 != 0xc) goto LAB_18006926d;
        goto LAB_18006747a;
      }
      if ((char)local_108 == '\0') {
        fVar12 = 0.0;
      }
      if ((byte)local_d8 == '\0') {
        fVar13 = 0.0;
      }
      else {
        fVar13 = -1.0;
      }
      fVar13 = fVar13 + fVar12;
      uVar6 = 0x2000;
      if (0.01 < ABS(fVar13)) {
        uVar6 = 0;
      }
      FUN_1800ebe00(param_2,param_3,uVar6,(ulonglong)local_c8);
      if (ABS(fVar13) < 0.01 || ABS(fVar13) == 0.01) {
        return;
      }
    }
    FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,fVar13,param_7);
    uVar9 = (ulonglong)local_c8;
  }
  else {
    if (param_5 < 0x16) {
      if (param_5 == 0x15) {
        local_d4 = uVar6 ^ 0x80000000;
        local_186 = local_186 ^ 1;
LAB_180068cbf:
        FUN_18006685c(param_1,local_128,param_2,param_3,param_4,param_6,(ushort)param_10,0);
        if (local_186 != 0) {
          if (local_186 == 1) {
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            goto LAB_180069943;
          }
          if (local_186 == 2) {
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            goto LAB_180069943;
          }
          if (local_186 != 3) {
            return;
          }
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\x01');
          FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
          uVar7 = FUN_1800eaac0((longlong)param_2,4,'\0');
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar7);
          FUN_1800ebe00(param_2,param_3,0x2032,(ulonglong)local_c8);
          goto LAB_18006973f;
        }
        goto LAB_180069943;
      }
      if (param_5 != 0xe) {
        if (param_5 == 0xf) {
          if ((local_186 == 0) || (local_186 == 1)) {
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_180063960(&local_158,uVar6,bVar5,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,(ushort)param_10,0);
            FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_158);
            if (local_186 == 1) {
              FUN_180066a74(param_1,(undefined8 *)local_128,(longlong)param_2,0x3f800000,param_7);
              FUN_1800ebe00(param_2,param_3,0,(ulonglong)local_158);
            }
          }
          else {
            if ((local_186 != 2) && (local_186 != 3)) {
              return;
            }
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_180063960(local_128,uVar6,bVar5,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
            FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
            FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,(ushort)param_10,0);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)local_128[0]);
            FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_128[0]);
            if (local_186 == 3) {
              FUN_1800ebe00(param_2,param_3,0,(ulonglong)local_128[0]);
            }
          }
          goto LAB_18006a6a1;
        }
        if (param_5 != 0x10) {
          if (param_5 != 0x12) {
            if (param_5 == 0x13) goto LAB_180068cbf;
            if (param_5 != 0x14) goto LAB_18006926d;
          }
          FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
          FUN_18006685c(param_1,local_128,param_2,param_3,param_4,param_6,(ushort)param_10,
                        param_5 == 0x14);
          if (param_5 == 0x14) {
            local_12c = FUN_1800eaac0((longlong)param_2,4,'\x01');
            local_134 = 0xffffffff;
            local_130 = 0xffffffff;
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)local_12c);
          }
          else {
            local_134 = local_118;
            local_130 = local_114;
            local_12c = local_128[0];
          }
          local_a8 = uVar10;
          if (local_186 == 0) {
            FUN_1800ebe00(param_2,param_3,0x2032,(ulonglong)local_c8);
          }
          else {
            if (local_186 == 1) {
              FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_c8);
            }
            else {
              if ((local_186 != 2) && (local_186 != 3)) goto LAB_18006834f;
              local_a4 = FUN_1800eaac0((longlong)param_2,4,'\0');
              FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_a4);
              if (local_186 == 3) {
                FUN_1800ebe00(param_2,param_3,0,(ulonglong)local_a4);
              }
            }
            FUN_1800ebe00(param_2,param_3,0x2000,(ulonglong)local_c8);
          }
LAB_18006834f:
          uVar6 = local_12c;
          if (param_5 != 0x14) {
            return;
          }
          goto LAB_18006973f;
        }
      }
LAB_18006747a:
      uVar6 = FUN_1800eaac0((longlong)param_2,4,'\x01');
      FUN_18006685c(param_1,local_128,param_2,param_3,param_4,param_6,(ushort)param_10,0);
      if (local_186 == 0) {
        FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
      }
      else if (local_186 == 1) {
        FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
        FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
        FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
      }
      else {
        if (local_186 != 2) {
          if (local_186 == 3) {
            FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)uVar6);
            FUN_1800ebe00(param_2,param_3,0x2000,(ulonglong)local_c8);
          }
          goto LAB_18006973f;
        }
        FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
        uVar7 = FUN_1800eaac0((longlong)param_2,4,'\0');
        FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
        FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar7);
      }
      FUN_1800ebe00(param_2,param_3,0x2032,(ulonglong)local_c8);
LAB_18006973f:
      FUN_1800eab60((longlong)param_2,uVar6);
      return;
    }
    local_130 = *puVar8;
    local_134 = puVar8[4];
    local_12c = puVar8[5];
    local_a4 = puVar8[6];
    local_a8 = puVar8[7];
    param_10._0_1_ = (byte)(param_10 >> 8) >> 1 & 1;
    if ((param_5 == 0x16) || (param_5 == 0x17)) {
      if ((param_7 == 7) && (param_9 != 0)) {
        FUN_180066808(param_1,&local_158,(longlong)param_2);
        if ((char)local_108 != '\0') {
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
          local_12c = 0xffffffff;
          local_134 = 0xffffffff;
          local_130 = 0xffffffff;
          FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,7);
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
          uVar2 = local_134;
          uVar3 = local_130;
          uVar7 = local_12c;
        }
        local_12c = uVar7;
        local_130 = uVar3;
        local_134 = uVar2;
        FUN_1800ebe00(param_2,param_3,0xf,(ulonglong)local_158);
        FUN_1800ebe00(param_2,param_3,0xf,(ulonglong)local_158);
        if (param_5 == 0x17) {
          FUN_1800ebe00(param_2,param_3,0x2032,(ulonglong)local_158);
        }
      }
LAB_18006a618:
      if ((byte)local_d8 == '\0') {
        if (param_12 == param_8) {
          return;
        }
        uVar6 = 0x36;
        goto LAB_18006a705;
      }
      FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
LAB_18006a6a1:
      uVar9 = (ulonglong)local_c8;
    }
    else {
      if (param_5 == 0x18) {
        FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x40000000,7);
        fVar12 = 0.5;
        if ((char)local_108 == '\0') {
          fVar13 = -0.5;
        }
        else {
          fVar13 = 0.5;
        }
        if ((byte)local_d8 == '\0') {
          fVar12 = -0.5;
        }
        FUN_180066a74(param_1,(undefined8 *)local_128,(longlong)param_2,fVar13 + fVar13,7);
        FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,fVar12 + fVar12,7);
        uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
        FUN_18006685c(param_1,local_98,param_2,param_3,param_4,param_6,param_11 & 0xfeff,0);
        FUN_18006685c(param_1,local_98,param_2,param_3,param_4,param_6,param_12 & 0xfeff,0);
        FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)uVar6);
        FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_c8);
        uVar9 = (ulonglong)local_c8;
        uVar6 = 0x2010;
        goto LAB_18006a6b1;
      }
      if (param_5 != 0x19) {
        if (param_5 != 0x1a) goto LAB_18006926d;
        if ((byte)param_10 != 0) {
          puVar8 = FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,param_12,0);
          local_d4 = *puVar8;
          puVar8 = FUN_18006685c(param_1,local_f8,param_2,param_3,param_4,param_6,param_11,0);
          local_138 = *puVar8;
          local_186 = (char)local_108 * '\x02' | (byte)local_d8;
        }
        if (local_186 != 0) {
          if (local_186 == 1) {
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\x01');
            uVar7 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar7);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            FUN_1800ebe00(param_2,param_3,0x2032,(ulonglong)local_c8);
            goto LAB_18006973f;
          }
          if (local_186 != 2) {
            if (local_186 != 3) {
              return;
            }
            uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
            FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
            FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
            FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)uVar6);
            goto LAB_18006a6a1;
          }
        }
        uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
        FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
        if (local_186 == 2) {
          FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
        }
        goto LAB_180069943;
      }
      if (local_186 != 0) {
        if ((local_186 != 1) && (local_186 != 2)) {
          if (local_186 != 3) {
            return;
          }
          uVar6 = FUN_1800eaac0((longlong)param_2,4,'\x01');
          uVar7 = FUN_1800eaac0((longlong)param_2,4,'\0');
          FUN_180066a74(param_1,(undefined8 *)&local_158,(longlong)param_2,0x3f800000,param_7);
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar7);
          uVar7 = local_c8;
          if ((byte)param_10 != 0) {
            uVar7 = uVar6;
          }
          FUN_1800ebe00(param_2,param_3,((byte)param_10 ^ 1) << 0xd | 0x32,(ulonglong)uVar7);
          if ((byte)param_10 != 0) {
            FUN_1800ebe00(param_2,param_3,0x2000,(ulonglong)local_c8);
          }
          goto LAB_18006973f;
        }
        uVar6 = FUN_1800eaac0((longlong)param_2,4,'\0');
        FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)uVar6);
        if ((byte)param_10 != 0) {
          FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
          FUN_1800ebe00(param_2,param_3,0,(ulonglong)uVar6);
        }
        goto LAB_18006a6a1;
      }
      FUN_18006685c(param_1,&local_158,param_2,param_3,param_4,param_6,uVar4,0);
      if ((byte)param_10 == 0) goto LAB_180069943;
      FUN_180066a74(param_1,(undefined8 *)local_f8,(longlong)param_2,0x3f800000,param_7);
      FUN_1800ebe00(param_2,param_3,0x32,(ulonglong)local_c8);
LAB_180067376:
      uVar9 = (ulonglong)local_c8;
    }
  }
  uVar6 = 0x2000;
LAB_18006a6b1:
  FUN_1800ebe00(param_2,param_3,uVar6,uVar9);
  return;
}

