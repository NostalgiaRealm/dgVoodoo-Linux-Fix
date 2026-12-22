/*
 * FUN_1800709e0 at 1800709e0
 * undefined __fastcall FUN_1800709e0(undefined8 param_1, uint * param_2, longlong * param_3, uint param_4, ulonglong param_5, uint * param_6)
 * Address ranges: 1800709e0-18007124d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800709e0(undefined8 param_1,uint *param_2,longlong *param_3,uint param_4,ulonglong param_5
                  ,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  sbyte sVar9;
  uint *puVar10;
  uint uVar11;
  char cVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 local_c8;
  uint uStack_c0;
  uint uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  uint *local_a0;
  longlong *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_68;
  byte local_64;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  bVar1 = (byte)param_2[0x108];
  uVar6 = (uint)((param_5 & 0xffffffffffff) >> (bVar1 * '\x03' & 0x3f)) & 7;
  if ((&DAT_180100d80)[uVar6] != *(char *)(*(longlong *)(param_2 + 0x40) + 0x14f + (ulonglong)bVar1)
     ) {
    uVar6 = -(uint)(*(char *)((longlong)param_2 + 0xfa) != '\0') & uVar6;
  }
  if (param_6 == (uint *)0x0) {
    local_88 = 0;
    uVar11 = 0xffffffff;
    uVar14 = 0xffffffff;
    uVar15 = 0xffffffff;
    uVar16 = 0xffffffff;
    uStack_84 = uStack_84 & 0xffffff00;
    uVar7 = 0;
    uVar17 = uStack_84;
  }
  else {
    uVar7 = *param_6;
    uStack_80 = param_6[2];
    uStack_7c = param_6[3];
    uVar11 = param_6[4];
    uVar14 = param_6[5];
    uVar15 = param_6[6];
    uVar16 = param_6[7];
    uVar17 = param_6[1];
  }
  local_c8 = CONCAT44(uVar17,uVar7);
  _uStack_c0 = CONCAT44(uStack_7c,uStack_80);
  local_b8 = CONCAT44(uVar14,uVar11);
  uStack_b0 = CONCAT44(uVar16,uVar15);
  param_6._0_4_ = 0;
  if (((3 < uVar6 - 1) && (uVar6 != 7)) || (cVar12 = '\x01', 0x50 < *param_2)) {
    cVar12 = '\0';
  }
  bVar5 = (byte)param_2[0xfd];
  bVar13 = (byte)param_2[0x109];
  *(undefined1 *)(param_2 + 0x109) = 0;
  bVar2 = (&DAT_180100d78)[uVar6];
  *(byte *)(param_2 + 0xfd) =
       ((bVar5 >> (bVar2 >> 4 & 3) * '\x02' & 3 | (bVar5 >> (bVar2 >> 6) * '\x02') << 2) << 2 |
       bVar5 >> (bVar2 >> 2 & 3) * '\x02' & 3) << 2 | bVar5 >> (bVar2 & 3) * '\x02' & 3;
  local_a0 = param_2;
  if (uVar6 == 0) {
    local_a8._5_3_ = (undefined3)((ulonglong)param_1 >> 0x28);
    local_a8._0_5_ = CONCAT14(0xe4,param_2[0x2b]);
    local_98 = (longlong *)0x0;
    local_90 = 0;
    local_8c = 0x3f800000;
    FUN_1800ebf34(param_2,param_3,0x36,param_2 + 0xd0);
    goto LAB_180071218;
  }
  uVar11 = (uint)bVar1;
  local_a8 = param_1;
  local_98 = param_3;
  if (uVar6 == 1) goto LAB_180070b88;
  if (uVar6 == 2) {
    puVar10 = param_2 + 0xd0;
    if ((cVar12 != '\0') && ((*puVar10 & 0x3f00) != 0)) {
      uVar6 = param_2[0xd1];
      if (uVar7 == 0) {
        uVar7 = FUN_1800eaac0((longlong)param_2,4,'\x01');
        local_c8 = CONCAT44(local_c8._4_4_,uVar7);
        uStack_b0 = 0xffffffffffffffff;
        local_b8 = 0xffffffffffffffff;
      }
      local_c8._0_5_ = CONCAT14((char)uVar6,(uint)local_c8);
      puVar10 = (uint *)&local_c8;
    }
    uVar8 = FUN_1800eaa30((int *)param_2,bVar1 + 0x10,1,bVar1 + 0x10);
    local_88 = (uint)uVar8;
    uStack_84 = CONCAT31(uStack_84._1_3_,bVar13);
    local_78 = 0xffffffff;
    uStack_74 = 0xffffffff;
    uStack_70 = 0xffffffff;
    uStack_6c = 0xffffffff;
    FUN_1800ebf34(param_2,param_3,param_4 | param_2[0xcc],puVar10);
  }
  else {
    if (uVar6 == 3) {
      if (*(char *)(*(longlong *)(param_2 + 0x40) + 0x14f + (ulonglong)bVar1) != '\x02')
      goto LAB_180070b88;
      if (uVar7 == 0) {
        uVar7 = FUN_1800eaac0((longlong)param_2,4,'\x01');
        local_c8 = CONCAT44(local_c8._4_4_,uVar7);
        uStack_b0 = 0xffffffffffffffff;
        local_b8 = 0xffffffffffffffff;
      }
      local_c8._0_5_ = CONCAT14(0xb,(uint)local_c8);
      if (param_2[0xfc] != uVar7) {
        FUN_1800ec424((byte)param_2[0xfd],0xb);
        FUN_1800ebf34(param_2,param_3,0x36,&local_c8);
      }
      local_88 = param_2[0x2a];
      uStack_84 = CONCAT31(uStack_84._1_3_,0xe4);
      local_78 = 0xffffffff;
      uStack_74 = 0xffffffff;
      uStack_70 = 0xffffffff;
      uStack_6c = 0xffffffff;
      FUN_1800ebf34(param_2,param_3,0x36,0x104);
      param_2[0xfc] = (uint)local_c8;
      param_2[0xfd] = local_c8._4_4_;
      param_2[0xfe] = uStack_c0;
      param_2[0xff] = uStack_bc;
      *(undefined8 *)(param_2 + 0x100) = local_b8;
      *(undefined8 *)(param_2 + 0x102) = uStack_b0;
      uVar7 = (uint)local_c8;
    }
    else {
      if (uVar6 != 4) {
        if ((uVar6 == 5) || (uVar6 == 6)) {
          uVar11 = (uint)(uVar6 == 6) * 0x10 + uVar11;
          uVar8 = FUN_1800eaa30((int *)param_2,uVar11,(uint)(uVar6 == 6),uVar11);
          local_88 = (uint)uVar8;
          sVar9 = 4;
          uStack_84 = CONCAT31(uStack_84._1_3_,bVar13);
          local_68 = param_2[0xfc] | 0x10000000;
          if (uVar6 == 6) {
            sVar9 = 6;
          }
          local_64 = (byte)param_2[0xfd] >> sVar9 & 3;
          uVar6 = (uint)(param_5 >> 0x32) & 1 | (ushort)(param_5 >> 0x30) & 2;
          local_78 = 0xffffffff;
          uStack_74 = 0xffffffff;
          uStack_70 = 0xffffffff;
          uStack_6c = 0xffffffff;
          local_58 = 0xffffffff;
          uStack_54 = 0xffffffff;
          uStack_50 = 0xffffffff;
          uStack_4c = 0xffffffff;
          if ((uVar6 < 2) && (((byte)param_2[0xd1] & 8) != 0)) {
            bVar4 = true;
            *(byte *)(param_2 + 0xd1) = (byte)param_2[0xd1] & 7;
          }
          else {
            bVar4 = false;
          }
          if (uVar6 == 0) {
LAB_180070e4d:
            if ((uVar6 == 2) || ((param_2[0xd1] & 7) != 0)) {
              FUN_1800ebf34(param_2,param_3,param_2[0xcc] | 0x46,param_2 + 0xd0);
LAB_180070ea4:
              pbVar3 = (byte *)((longlong)param_2 + ((longlong)(int)(uint)bVar1 >> 3) + 0xb4);
              *pbVar3 = *pbVar3 | '\x01' << (bVar1 & 7);
            }
          }
          else if (uVar6 == 1) {
LAB_180070c82:
            if ((uVar6 == 3) || ((param_2[0xd1] & 7) != 0)) {
              uVar6 = uVar7;
              if (param_2[0xfc] == uVar7) {
                uVar6 = 0;
                local_c8 = local_c8 & 0xffffffff00000000;
                param_6._0_4_ = uVar7;
              }
              if (uVar6 == 0) {
                uVar6 = FUN_1800eaac0((longlong)param_2,4,'\x01');
                local_c8 = CONCAT44(local_c8._4_4_,uVar6);
                uStack_b0 = 0xffffffffffffffff;
                local_b8 = 0xffffffffffffffff;
              }
              local_c8._0_5_ = CONCAT14(0xe4,(uint)local_c8);
              uVar8 = 0;
              do {
                FUN_1800ebf34(param_2,param_3,0x80000046,(ulonglong)(uint)(&DAT_180100ba8)[uVar8]);
                uVar6 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar6;
              } while (uVar6 < 4);
              local_a8._0_5_ = CONCAT14(0xe4,param_2[0x2a]);
              local_98 = (longlong *)0xffffffff3e4ccccd;
              local_90 = 0xffffffff;
              local_8c = 0xffffffff;
              FUN_1800ebf34(param_2,param_3,0x11,0x101);
              FUN_1800ebf34(param_2,param_3,0x46,0x102);
              FUN_1800ebf34(param_2,param_3,0x32,param_2 + 0xd0);
              goto LAB_180070ea4;
            }
          }
          else {
            if (uVar6 == 2) goto LAB_180070e4d;
            if (uVar6 == 3) goto LAB_180070c82;
          }
          if (bVar4) {
            local_a8._0_5_ = CONCAT14(0xe4,param_2[0x2a]);
            local_98 = (longlong *)0xffffffff3f800000;
            local_90 = 0xffffffff;
            local_8c = 0xffffffff;
            FUN_1800ebf34(param_2,param_3,0x36,0x108);
          }
          goto LAB_180071218;
        }
        if (uVar6 != 7) goto LAB_180071218;
      }
LAB_180070b88:
      if (uVar6 == 4) {
        bVar5 = bVar13 & 3;
        bVar13 = ((bVar13 << 2 | bVar5) << 2 | bVar5) << 2 | bVar5;
      }
      else if (uVar6 == 7) {
        bVar13 = bVar13 >> 2 & 3 | (bVar13 & 3) << 2 | bVar13 & 0xf0;
      }
    }
    puVar10 = param_2 + 0xd0;
    if ((cVar12 != '\0') && ((*puVar10 & 0x3f00) != 0)) {
      uVar14 = param_2[0xd1];
      if (uVar7 == 0) {
        uVar7 = FUN_1800eaac0((longlong)param_2,4,'\x01');
        local_c8 = CONCAT44(local_c8._4_4_,uVar7);
        uStack_b0 = 0xffffffffffffffff;
        local_b8 = 0xffffffffffffffff;
      }
      local_c8._0_5_ = CONCAT14((char)uVar14,(uint)local_c8);
      puVar10 = (uint *)&local_c8;
    }
    uVar7 = (uint)(uVar6 == 3) * 0x20 + (uint)bVar1;
    uVar8 = FUN_1800eaa30((int *)param_2,uVar7,(uint)(uVar6 == 3) * 2,uVar7);
    local_88 = (uint)uVar8;
    uStack_84 = CONCAT31(uStack_84._1_3_,bVar13);
    local_78 = 0xffffffff;
    uStack_74 = 0xffffffff;
    uStack_70 = 0xffffffff;
    uStack_6c = 0xffffffff;
    FUN_1800ebf34(param_2,param_3,param_4 | param_2[0xcc],puVar10);
  }
  FUN_180071250((longlong)&local_a8,(longlong)puVar10,(ulonglong)uVar11,cVar12);
  pbVar3 = (byte *)((longlong)param_2 + ((longlong)(int)uVar11 >> 3) + 0xb4);
  *pbVar3 = *pbVar3 | '\x01' << (uVar11 & 7);
LAB_180071218:
  FUN_1800eab60((longlong)param_2,(uint)local_c8);
  FUN_1800eab60((longlong)param_2,(uint)param_6);
  return;
}

