/*
 * FUN_10035db0 at 10035db0
 * undefined __thiscall FUN_10035db0(void * this, int param_1, undefined4 * param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 10035db0-10036e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_10035db0(void *this,int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
            uint param_6,uint param_7,uint param_8,byte param_9)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  byte bVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  void *pvVar20;
  int iVar21;
  void *pvVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  char local_15d;
  undefined4 *local_15c;
  byte local_156;
  char local_155;
  undefined *local_154;
  void *local_150;
  undefined *local_140;
  undefined4 *local_13c;
  undefined1 local_138;
  undefined4 *local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  undefined8 local_120;
  uint local_110 [7];
  undefined4 *puStack_f4;
  int local_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined8 local_c8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int local_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 local_60;
  float local_50 [19];
  
  if (*(char *)(param_2 + 7) == -1) {
    puVar14 = (undefined4 *)0x0;
  }
  else {
    puVar14 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0x1d);
  }
  local_15c = *(undefined4 **)((int)this + 0x5940);
  local_13c = local_15c;
  if (puVar14 <= local_15c) {
    local_13c = puVar14;
  }
  uVar17 = *(char *)(param_2 + 0xf) != -1 | 2;
  if (*(char *)(param_2 + 0x11) == -1) {
    uVar17 = (uint)(*(char *)(param_2 + 0xf) != -1);
  }
  uVar15 = uVar17 | 4;
  if (*(char *)(param_2 + 0xb) == -1) {
    uVar15 = uVar17;
  }
  uVar17 = uVar15 | 8;
  if (*(char *)(param_2 + 0x13) == -1) {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 | 0x10;
  if (*(char *)(param_2 + 0x15) == -1) {
    uVar15 = uVar17;
  }
  uVar17 = uVar15 | 0x20;
  if (*(char *)(param_2 + 0x17) == -1) {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 | 0x40;
  if (*(char *)(param_2 + 0x19) == -1) {
    uVar15 = uVar17;
  }
  uVar17 = uVar15 | 0x80;
  if (*(char *)(param_2 + 0x1b) == -1) {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 | 0x100;
  if (*(char *)(param_2 + 0x1d) == -1) {
    uVar15 = uVar17;
  }
  uVar17 = uVar15 | 0x200;
  if (*(char *)(param_2 + 0x1f) == -1) {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 | 0x400;
  if (*(char *)(param_2 + 0x21) == -1) {
    uVar15 = uVar17;
  }
  if (*(char *)(param_2 + 7) != -1) {
    uVar15 = uVar15 | *(uint *)(&DAT_100b337c + (int)local_13c * 4);
  }
  uVar17 = uVar15 | 0x10000;
  if (*(char *)(param_2 + 0x23) == -1) {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 | 0x20000;
  if (*(char *)(param_2 + 0x25) == -1) {
    uVar15 = uVar17;
  }
  if ((*(int *)((int)this + 0x5290) == 0) || (local_15c == (undefined4 *)0x0)) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0x8000;
  }
  if (*(char *)(param_2 + 9) != -1) {
    uVar15 = uVar15 | uVar17;
  }
  uVar17 = uVar15 | 0x80000;
  if (*(char *)(param_2 + 0xd) == -1) {
    uVar17 = uVar15;
  }
  local_124 = -(uint)(param_2[1] != 0) & 0x40000 | uVar17;
  local_156 = local_15c == (undefined4 *)0xff;
  if ((((param_1 != 4) && (param_1 != 5)) && (param_1 != 6)) ||
     (bVar23 = true, *(float *)((int)this + 0x570) < 2.0)) {
    bVar23 = false;
  }
  local_154 = *(undefined **)((int)this + 0x4cd8);
  uVar15 = 0;
  local_155 = '\0';
  do {
    if (*(uint *)((int)this + uVar15 * 0x10 + 0x5214) !=
        (uint)*(byte *)((int)param_2 + uVar15 * 8 + 0x4d)) {
      local_155 = '\x01';
      break;
    }
    uVar15 = uVar15 + 1;
  } while (uVar15 < 8);
  if (param_2[1] == 0) {
    local_134 = (undefined4 *)&DAT_00000008;
    if (*(char *)((int)this + 0x5957) == '\0') {
      local_134 = (undefined4 *)0x0;
    }
  }
  else {
    if (((*(byte *)((int)this + 0x5948) & 4) == 0) || (*(int *)((int)this + 0x5944) == 0)) {
      uVar15 = 0;
    }
    else {
      uVar15 = 2;
    }
    local_13c = (undefined4 *)(uVar15 + 2);
    puVar18 = (undefined4 *)(uVar15 | 1);
    puVar14 = local_13c;
    if (((*(int *)((int)this + 0xda50) == 0) && (*(char *)((int)this + 0x80) != '\0')) &&
       (*(char *)((int)this + 0x5953) == '\0')) {
      uVar15 = 0;
      if (*(uint *)((int)this + 0x638) != 0) {
        for (; (*(uint *)((int)this + 0x638) >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      local_140 = (undefined *)0x0;
      puVar14 = (undefined4 *)0x5;
      if (4 < uVar15) {
        puVar14 = local_13c;
      }
    }
    if (bVar23) {
      puVar18 = (undefined4 *)&DAT_00000006;
    }
    puVar19 = (undefined4 *)0x7;
    if (!bVar23) {
      puVar19 = puVar14;
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      local_134 = puVar18;
      if (param_9 != 0) {
        local_134 = puVar19;
      }
    }
    else if ((*(char *)(param_2 + 0xb) == -1) || (local_134 = puVar19, param_9 == 0)) {
      local_134 = puVar18;
    }
    if (((uVar17 & 0xf800) == 0) && (*(char *)((int)this + 0x5957) == '\0')) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if (bVar12 || (bool)local_156) {
      local_134 = local_134 + 2;
    }
  }
  *(uint *)((int)this + 0x6a0) = *(uint *)((int)this + 0x6a0) & 0xfbffffff;
  *(undefined4 *)((int)this + 0x6a4) = *(undefined4 *)((int)this + 0x6a4);
  local_150 = this;
  if (*(char *)((int)this + 0xd9aa) != '\0') {
    FUN_10042370((int)this);
  }
  FUN_100aedcc(&local_b0,0,0x58);
  if (local_155 != '\0') {
    *(uint *)((int)this + 0x640) =
         (((((((uint)*(byte *)((int)param_2 + 0x85) << 3 | (uint)*(byte *)((int)param_2 + 0x7d)) <<
              3 | (uint)*(byte *)((int)param_2 + 0x75)) << 3 | (uint)*(byte *)((int)param_2 + 0x6d))
            << 3 | (uint)*(byte *)((int)param_2 + 0x65)) << 3 | (uint)*(byte *)((int)param_2 + 0x5d)
          ) << 3 | (uint)*(byte *)((int)param_2 + 0x55)) << 3 | (uint)*(byte *)((int)param_2 + 0x4d)
    ;
  }
  pvVar20 = this;
  if (*(int *)(*(int *)((int)this + 0xd9c4) + 0x4c + (int)local_134 * 4) == 0) {
    uVar17 = *(uint *)((int)this + 0x4cdc);
    if (((uVar17 & 1) == 0) || (bVar12 = true, *(char *)((int)this + 0x574) != '\0')) {
      bVar12 = false;
    }
    local_13c = (undefined4 *)0x0;
    if ((*(byte *)((int)this + 0x5948) & 4) != 0) {
      local_13c = *(undefined4 **)((int)this + 0x5944);
    }
    local_140 = (undefined *)0x0;
    if (bVar23) {
      uVar15 = (uint)local_13c | 0x100;
      if ((uVar17 & 2) != 0) {
        uVar15 = (uint)local_13c | 0x300;
      }
      if ((uVar17 & 4) != 0) {
        uVar15 = uVar15 | 0x400;
      }
      if (bVar12) {
        uVar15 = uVar15 | 0x800;
      }
      local_13c = (undefined4 *)(uVar15 | (int)local_154 << 0xc);
      local_140 = (undefined *)((uint)local_154 >> 0x14);
    }
    if (*(int *)((int)this + 0xda50) == 0) {
      bVar13 = FUN_100421c0((int)this);
    }
    else {
      bVar13 = *(byte *)(*(int *)(*(int *)((int)this + 0xda50) + 4) + 0x124);
    }
    uVar17 = 0;
    if (local_15c == (undefined4 *)0xff) {
      uVar17 = 0x200000;
    }
    uVar17 = *(uint *)((int)this + 0x680) & 0x7fd00000 | uVar17 | (uint)param_9 << 0x1f |
             local_124 & 0xfffff;
    *(uint *)((int)this + 0x680) = uVar17;
    if ((local_124 & 1) == 0) {
      local_128 = *(uint *)((int)this + 0x678);
    }
    else {
      local_128 = 0xffffffff;
    }
    if ((local_124 & 2) == 0) {
      local_12c = *(uint *)((int)this + 0x67c);
    }
    else {
      local_12c = 0xffffffff;
    }
    local_154 = (undefined *)((int)uVar17 >> 0x1f);
    local_15c = (undefined4 *)(uint)bVar13;
    uVar17 = (&DAT_100bc2e8)[(int)local_15c];
    *(uint *)((int)this + 0x658) = (int)local_15c << 0x18 | uVar17;
    *(uint *)((int)this + 0x650) = uVar17;
    *(uint *)((int)this + 0x65c) = uVar17;
    uVar17 = 0;
    if (local_15c != (undefined4 *)0x0) {
      for (; (bVar13 >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
      }
    }
    local_130 = 0;
    if (local_15c != (undefined4 *)0x0) {
      uVar15 = *(uint *)((int)this + 0x63c);
      pbVar8 = (byte *)((int)&local_15c + ((int)uVar17 >> 3));
      *pbVar8 = *pbVar8 & ~('\x01' << (uVar17 & 7));
      while( true ) {
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
        local_130._0_1_ =
             (byte)local_130 | '\x01' << (uVar15 >> ((char)uVar17 * '\x03' & 0x1fU) & 7);
        uVar17 = 0;
        if (local_15c != (undefined4 *)0x0) {
          for (; ((uint)local_15c >> uVar17 & 1) == 0; uVar17 = uVar17 + 1) {
          }
        }
        if (local_15c == (undefined4 *)0x0) break;
        pbVar8 = (byte *)((int)&local_15c + ((int)uVar17 >> 3));
        *pbVar8 = *pbVar8 & ~('\x01' << (uVar17 & 7));
      }
    }
    pvVar20 = local_150;
    local_110[1] = (&DAT_100bc2e8)[local_130];
    *(uint *)((int)this + 0x654) = local_110[1];
    local_15c = (undefined4 *)((local_130 << 3 | 0xfffff807) & *(uint *)((int)this + 0x680));
    *(undefined4 **)((int)this + 0x680) = local_15c;
    local_130 = *(uint *)((int)this + 0x664) & (uint)local_154;
    *(uint *)((int)this + 0x66c) = local_130;
    local_110[5] = (uint)local_154 & local_12c & local_128;
    local_110[0] = *(uint *)((int)local_150 + 0x650) & *(uint *)((int)local_150 + 0x64c) &
                   *(uint *)((int)local_150 + 0x63c);
    *(undefined **)((int)local_150 + 0x674) = local_154;
    *(uint *)((int)local_150 + 0x670) = local_110[5];
    local_110[1] = *(uint *)((int)local_150 + 0x640) & local_110[1];
    local_110[3] = *(uint *)((int)local_150 + 0x65c) & *(uint *)((int)local_150 + 0x648);
    local_110[2] = *(uint *)((int)local_150 + 0x658) & *(uint *)((int)local_150 + 0x644);
    local_110[5] = *(uint *)((int)local_150 + 0x668) & local_110[5];
    local_110[4] = *(uint *)((int)local_150 + 0x660) & local_130;
    local_110[6] = *(uint *)((int)local_150 + 0x664) & ((uint)local_154 | 0xc0000000);
    puStack_f4 = local_15c;
    local_154 = (undefined *)FUN_1002ecb6((void *)((int)local_150 + 0xda24),(int)local_110);
    if (local_154 == (undefined *)*(uint *)((int)pvVar20 + 0xda2c)) {
LAB_100363b1:
      local_15c = (undefined4 *)FUN_100ae355(0x124);
      pvVar22 = local_150;
      if (local_15c == (undefined4 *)0x0) goto LAB_1003662f;
      uVar4 = *(undefined1 *)((int)pvVar20 + 0xda20);
      uVar5 = *(undefined4 *)((int)pvVar20 + 0xda1c);
      uVar6 = *(undefined4 *)((int)pvVar20 + 0xda18);
      *local_15c = &PTR_LAB_100b3618;
      local_15c[1] = 0;
      local_15c[2] = 0;
      local_15c[3] = 0;
      local_15c[4] = &PTR_FUN_100b3c0c;
      uVar9 = *(undefined4 *)((int)pvVar20 + 0x640);
      uVar10 = *(undefined4 *)((int)pvVar20 + 0x644);
      uVar11 = *(undefined4 *)((int)pvVar20 + 0x648);
      local_15c[6] = *(undefined4 *)((int)pvVar20 + 0x63c);
      local_15c[7] = uVar9;
      local_15c[8] = uVar10;
      local_15c[9] = uVar11;
      uVar9 = *(undefined4 *)((int)pvVar20 + 0x650);
      uVar10 = *(undefined4 *)((int)pvVar20 + 0x654);
      uVar11 = *(undefined4 *)((int)pvVar20 + 0x658);
      local_15c[10] = *(undefined4 *)((int)pvVar20 + 0x64c);
      local_15c[0xb] = uVar9;
      local_15c[0xc] = uVar10;
      local_15c[0xd] = uVar11;
      uVar9 = *(undefined4 *)((int)pvVar20 + 0x660);
      uVar10 = *(undefined4 *)((int)pvVar20 + 0x664);
      uVar11 = *(undefined4 *)((int)pvVar20 + 0x668);
      local_15c[0xe] = *(undefined4 *)((int)pvVar20 + 0x65c);
      local_15c[0xf] = uVar9;
      local_15c[0x10] = uVar10;
      local_15c[0x11] = uVar11;
      uVar9 = *(undefined4 *)((int)pvVar20 + 0x670);
      uVar10 = *(undefined4 *)((int)pvVar20 + 0x674);
      uVar11 = *(undefined4 *)((int)pvVar20 + 0x678);
      local_15c[0x12] = *(undefined4 *)((int)pvVar20 + 0x66c);
      local_15c[0x13] = uVar9;
      local_15c[0x14] = uVar10;
      local_15c[0x15] = uVar11;
      *(undefined8 *)(local_15c + 0x16) = *(undefined8 *)((int)pvVar20 + 0x67c);
      *local_15c = &PTR_FUN_100b38a0;
      *(undefined1 *)(local_15c + 0x48) = uVar4;
      local_15c[0x18] = 0;
      local_15c[0x19] = 0;
      local_15c[0x1a] = 0;
      local_15c[0x1b] = 0;
      local_15c[1] = uVar6;
      local_15c[2] = uVar5;
      local_15c[3] = local_15c + 0x18;
      local_150 = (void *)FUN_1002ecb6((void *)((int)local_150 + 0xda24),(int)local_110);
      if (local_150 == *(void **)((int)pvVar22 + 0xda2c)) {
LAB_100364d0:
        iVar21 = *(int *)((int)pvVar22 + 0xda30);
        if (iVar21 == *(int *)((int)pvVar22 + 0xda2c)) {
          local_154 = (undefined *)(iVar21 * 2);
          if (iVar21 == 0) {
            local_154 = (undefined *)0x10;
          }
          iVar21 = FUN_100ae389((int)local_154 * 0x28);
          if (iVar21 != 0) {
            uVar17 = 0;
            if (*(int *)((int)pvVar22 + 0xda2c) != 0) {
              do {
                iVar7 = *(int *)((int)pvVar22 + 0xda28);
                uVar15 = uVar17 + 1;
                puVar14 = (undefined4 *)(iVar7 + uVar17 * 0x28);
                uVar5 = puVar14[1];
                uVar6 = puVar14[2];
                uVar9 = puVar14[3];
                puVar18 = (undefined4 *)(iVar21 + uVar17 * 0x28);
                *puVar18 = *puVar14;
                puVar18[1] = uVar5;
                puVar18[2] = uVar6;
                puVar18[3] = uVar9;
                puVar14 = (undefined4 *)(iVar7 + 0x10 + uVar17 * 0x28);
                uVar5 = puVar14[1];
                uVar6 = puVar14[2];
                uVar9 = puVar14[3];
                puVar18 = (undefined4 *)(iVar21 + 0x10 + uVar17 * 0x28);
                *puVar18 = *puVar14;
                puVar18[1] = uVar5;
                puVar18[2] = uVar6;
                puVar18[3] = uVar9;
                *(undefined8 *)(iVar21 + 0x20 + uVar17 * 0x28) =
                     *(undefined8 *)(iVar7 + 0x20 + uVar17 * 0x28);
                uVar17 = uVar15;
              } while (uVar15 < *(uint *)((int)pvVar22 + 0xda2c));
            }
            thunk_FUN_100ae36c(*(LPVOID *)((int)pvVar22 + 0xda24));
            *(int *)((int)pvVar22 + 0xda24) = iVar21;
            *(int *)((int)pvVar22 + 0xda28) = iVar21;
            *(undefined **)((int)pvVar22 + 0xda30) = local_154;
          }
        }
        pvVar20 = *(void **)((int)pvVar22 + 0xda2c);
        puVar14 = local_15c;
        if (*(void **)((int)pvVar22 + 0xda30) != pvVar20) {
          for (; local_150 < pvVar20; pvVar20 = (void *)((int)pvVar20 - 1)) {
            iVar21 = *(int *)((int)pvVar22 + 0xda28);
            puVar19 = (undefined4 *)(iVar21 + -0x28 + (int)pvVar20 * 0x28);
            uVar5 = puVar19[1];
            uVar6 = puVar19[2];
            uVar9 = puVar19[3];
            puVar18 = (undefined4 *)(iVar21 + (int)pvVar20 * 0x28);
            *puVar18 = *puVar19;
            puVar18[1] = uVar5;
            puVar18[2] = uVar6;
            puVar18[3] = uVar9;
            puVar18 = (undefined4 *)(iVar21 + -0x18 + (int)pvVar20 * 0x28);
            uVar5 = puVar18[1];
            uVar6 = puVar18[2];
            uVar9 = puVar18[3];
            puVar19 = (undefined4 *)(iVar21 + 0x10 + (int)pvVar20 * 0x28);
            *puVar19 = *puVar18;
            puVar19[1] = uVar5;
            puVar19[2] = uVar6;
            puVar19[3] = uVar9;
            *(undefined8 *)(iVar21 + 0x20 + (int)pvVar20 * 0x28) =
                 *(undefined8 *)(iVar21 + -8 + (int)pvVar20 * 0x28);
          }
          *(int *)((int)pvVar22 + 0xda2cU) = *(int *)((int)pvVar22 + 0xda2cU) + 1;
          iVar21 = *(int *)((int)pvVar22 + 0xda28);
          puVar1 = (uint *)(iVar21 + (int)local_150 * 0x28);
          *puVar1 = local_110[0];
          puVar1[1] = local_110[1];
          puVar1[2] = local_110[2];
          puVar1[3] = local_110[3];
          puVar1 = (uint *)(iVar21 + 0x10 + (int)local_150 * 0x28);
          *puVar1 = local_110[4];
          puVar1[1] = local_110[5];
          puVar1[2] = local_110[6];
          puVar1[3] = (uint)puStack_f4;
          *(undefined4 **)(*(int *)((int)pvVar22 + 0xda28) + 0x20 + (int)local_150 * 0x28) =
               local_15c;
        }
      }
      else {
        uVar17 = 0;
        iVar21 = *(int *)((int)pvVar22 + 0xda28) + (int)local_150 * 0x28;
        do {
          if ((*(uint *)(iVar21 + uVar17 * 8) != local_110[uVar17 * 2]) ||
             (*(uint *)(iVar21 + 4 + uVar17 * 8) != local_110[uVar17 * 2 + 1])) goto LAB_100364d0;
          uVar17 = uVar17 + 1;
        } while (uVar17 < 4);
        *(undefined4 **)(*(int *)((int)pvVar22 + 0xda28) + 0x20 + (int)local_150 * 0x28) = local_15c
        ;
        puVar14 = local_15c;
      }
    }
    else {
      uVar17 = 0;
      iVar21 = *(int *)((int)pvVar20 + 0xda28) + (int)local_154 * 0x28;
      do {
        if ((*(uint *)(iVar21 + uVar17 * 8) != local_110[uVar17 * 2]) ||
           (*(uint *)(iVar21 + 4 + uVar17 * 8) != local_110[uVar17 * 2 + 1])) goto LAB_100363b1;
        uVar17 = uVar17 + 1;
      } while (uVar17 < 4);
      puVar14 = (undefined4 *)(*(int *)((int)pvVar20 + 0xda28) + ((int)local_154 * 5 + 4) * 8);
      if (puVar14 == (undefined4 *)0x0) goto LAB_100363b1;
      puVar14 = (undefined4 *)*puVar14;
      pvVar22 = pvVar20;
    }
    piVar16 = (int *)FUN_10040e5d(puVar14,(uint)local_13c,(uint)local_140);
    pvVar20 = pvVar22;
    if (piVar16 == (int *)0x0) goto LAB_1003662f;
    local_b0 = *piVar16;
    iStack_ac = piVar16[1];
    iStack_a8 = piVar16[2];
    iStack_a4 = piVar16[3];
    local_e0 = piVar16[0x10];
    iStack_dc = piVar16[0x11];
    iStack_d8 = piVar16[0x12];
    iStack_d4 = piVar16[0x13];
    local_a0 = piVar16[4];
    uStack_9c = piVar16[5];
    iStack_98 = piVar16[6];
    iStack_94 = piVar16[7];
    local_120 = *(undefined8 *)(piVar16 + 0x14);
    local_90 = piVar16[8];
    iStack_8c = piVar16[9];
    iStack_88 = piVar16[10];
    puStack_84 = (undefined4 *)piVar16[0xb];
    local_80 = piVar16[0xc];
    iStack_7c = piVar16[0xd];
    iStack_78 = piVar16[0xe];
    iStack_74 = piVar16[0xf];
  }
  else {
LAB_1003662f:
    local_120 = local_60;
    local_e0 = local_70;
    iStack_dc = iStack_6c;
    iStack_d8 = iStack_68;
    iStack_d4 = iStack_64;
  }
  puVar14 = local_134;
  local_150 = (void *)local_b0;
  if (local_b0 == 0) {
    local_150 = *(void **)(*(int *)((int)pvVar20 + 0xd9c4) + 0x4c + (int)local_134 * 4);
    iVar21 = (int)local_134 * 0x28;
    local_110[0] = *(uint *)(&UNK_100b0888 + iVar21);
    local_110[1] = *(uint *)(&UNK_100b088c + iVar21);
    local_110[2] = *(uint *)(&UNK_100b0890 + iVar21);
    local_110[3] = *(uint *)(&UNK_100b0894 + iVar21);
    iVar21 = (int)local_134 * 0x28;
    local_c8 = *(undefined8 *)(&UNK_100b0898 + (int)local_134 * 0x28);
    local_c0 = *(int *)(&UNK_100b0878 + iVar21);
    iStack_bc = *(int *)(&UNK_100b087c + iVar21);
    iStack_b8 = *(int *)(&UNK_100b0880 + iVar21);
    iStack_b4 = *(int *)(&UNK_100b0884 + iVar21);
  }
  else {
    local_c8 = CONCAT44(iStack_88,iStack_8c);
    local_110[0] = uStack_9c;
    local_110[1] = iStack_98;
    local_110[2] = iStack_94;
    local_110[3] = local_90;
    local_c0 = iStack_ac;
    iStack_bc = iStack_a8;
    iStack_b8 = iStack_a4;
    iStack_b4 = local_a0;
  }
  local_f0 = local_80;
  iStack_ec = iStack_7c;
  iStack_e8 = iStack_78;
  iStack_e4 = iStack_74;
  if (((*(byte *)((int)pvVar20 + 0x5948) & 4) != 0) &&
     (((local_134 == (undefined4 *)0x0 || (local_134 == (undefined4 *)&DAT_00000008)) &&
      (*(char *)((int)pvVar20 + 0xd983) != '\0')))) {
    FUN_10021372((int)pvVar20 + 0x5894,(int)pvVar20 + 0x58d4,(int)local_50);
    FUN_100213cb(local_50,(undefined4 *)((int)pvVar20 + 0x4f10),'\0');
    *(undefined1 *)((int)pvVar20 + 0xd983) = 0;
    *(undefined1 *)((int)pvVar20 + 0xd981) = 1;
  }
  if ((puVar14 == (undefined4 *)0x5) || (puVar14 == (undefined4 *)0xd)) {
    bVar13 = 1;
  }
  else {
    bVar13 = 0;
  }
  *(byte *)((int)pvVar20 + 0xd978) =
       *(byte *)((int)pvVar20 + 0xd978) | bVar13 != *(byte *)((int)pvVar20 + 0x595f);
  local_138 = local_156;
  *(byte *)((int)pvVar20 + 0x595f) = bVar13;
  local_13c = param_2;
  local_13c = (undefined4 *)FUN_100394e0((void *)((int)pvVar20 + 0xda08),(int *)&local_13c);
  if ((param_1 == 1) &&
     (((*(char *)((int)pvVar20 + 0x5959) != '\0' && (param_2[1] != 0)) ||
      (*(char *)((int)pvVar20 + 0x595a) != '\0')))) {
    iVar21 = 0x595c;
    local_15d = '\x01';
    local_15c = *(undefined4 **)(*(int *)((int)pvVar20 + 0xd9c4) + 0x90 + (uint)bVar13 * 4);
  }
  else {
    iVar21 = 0x52ac;
    local_15d = '\0';
    local_15c = puStack_84;
    if (puStack_84 != (undefined4 *)0x0) goto LAB_10036905;
    local_15c = (undefined4 *)0x0;
    local_15d = '\0';
  }
  switch(local_134) {
  case (undefined4 *)0x6:
    local_f0 = 1;
    iStack_ec = 0;
    iStack_e8 = 0;
    iStack_e4 = 0;
    local_15c = *(undefined4 **)(*(int *)((int)pvVar20 + 0xd9c4) + 0x98);
    local_e0 = 0;
    iStack_dc = 0;
    iStack_d8 = 0x3f;
    iStack_d4 = 0;
    local_120 = 0;
    break;
  case (undefined4 *)0x7:
    local_f0 = 1;
    iStack_ec = 0;
    iStack_e8 = 0;
    iStack_e4 = 0;
    local_15c = *(undefined4 **)(*(int *)((int)pvVar20 + 0xd9c4) + 0x9c);
    local_e0 = 0;
    iStack_dc = 0;
    iStack_d8 = 0x3f;
    iStack_d4 = 0;
    local_120 = 0;
    break;
  default:
    break;
  case (undefined4 *)0xe:
    local_f0 = 7;
    iStack_ec = 0;
    iStack_e8 = 0;
    iStack_e4 = 0;
    local_15c = *(undefined4 **)(*(int *)((int)pvVar20 + 0xd9c4) + 0xa0);
    local_e0 = 0;
    iStack_dc = 0;
    iStack_d8 = 0x3f;
    iStack_d4 = 0;
    local_120 = 0;
    break;
  case (undefined4 *)0xf:
    local_f0 = 7;
    iStack_ec = 0;
    iStack_e8 = 0;
    iStack_e4 = 0;
    local_15c = *(undefined4 **)(*(int *)((int)pvVar20 + 0xd9c4) + 0xa4);
    local_e0 = 0;
    iStack_dc = 0;
    iStack_d8 = 0x3f;
    iStack_d4 = 0;
    local_120 = 0;
  }
LAB_10036905:
  local_156 = *(byte *)((int)pvVar20 + iVar21);
  local_128 = (0x1000 - *(int *)((int)pvVar20 + 0x54)) - *(int *)((int)pvVar20 + 0x50);
  local_130 = CONCAT31(local_130._1_3_,local_128 < param_7);
  uVar17 = (0x1000 - *(int *)((int)pvVar20 + 0x6c)) - *(int *)((int)pvVar20 + 0x68);
  local_12c = CONCAT31(local_12c._1_3_,uVar17 < param_8);
  bVar23 = *(char *)((int)pvVar20 + 0x5954) == '\0';
  local_140 = &DAT_100b9f34;
  if (bVar23) {
    local_140 = &DAT_100b9f50;
  }
  local_154 = &DAT_100b9efc;
  if (bVar23) {
    local_154 = &DAT_100b9f18;
  }
  if ((((((*(char *)((int)pvVar20 + 0x5955) != '\0') ||
         (*(uint *)((int)pvVar20 + 0x4cb0) != local_124)) || (local_155 != '\0')) ||
       ((*(int *)((int)pvVar20 + 0x6ec) != param_5 || (*(uint *)((int)pvVar20 + 0x6a8) != param_6)))
       ) || (*(int *)((int)pvVar20 + 0xdcd8) != param_4)) ||
     ((((*(int *)((int)pvVar20 + 0xdc98) != param_3 ||
        ((void *)*(int *)((int)pvVar20 + 0xda74) != local_150)) ||
       ((((*(undefined4 **)((int)pvVar20 + 0xda84) != local_15c ||
          (((*(char *)((int)pvVar20 + 0x595b) != local_15d ||
            (*(uint *)((int)pvVar20 + 0x52ac) != (uint)local_156)) ||
           (*(int *)((int)pvVar20 + 0x5930) != param_2[1])))) ||
         ((*(int *)((int)pvVar20 + 0xdaa4) != *(int *)(local_154 + param_1 * 4) ||
          (*(int *)((int)pvVar20 + 0xdce0) != *(int *)(local_140 + param_1 * 4))))) ||
        ((*(int *)((int)pvVar20 + 0x6c) != 0) != (param_8 != 0))))) ||
      (((local_128 < param_7 || (uVar17 < param_8)) ||
       (*(undefined4 **)((int)pvVar20 + 0xda9c) != local_13c)))))) {
    uVar15 = 0;
    if (param_3 == *(int *)((int)pvVar20 + 0xd9d4)) {
      uVar15 = param_6;
    }
    FUN_100372c0(pvVar20,local_128 < param_7,uVar17 < param_8,uVar15);
    if (param_3 == *(int *)((int)pvVar20 + 0xd9d4)) {
      param_5 = *(int *)((int)pvVar20 + 0x5c);
    }
    if (*(char *)((int)pvVar20 + 0x5955) != '\0') {
      *(undefined1 *)((int)pvVar20 + 0xd979) = 1;
      *(uint *)((int)pvVar20 + 0xd974) = *(uint *)((int)pvVar20 + 0xd974) | 1;
    }
    if (local_155 != '\0') {
      *(uint *)((int)pvVar20 + 0x5214) = (uint)*(byte *)((int)param_2 + 0x4d);
      *(uint *)((int)pvVar20 + 0x5224) = (uint)*(byte *)((int)param_2 + 0x55);
      *(uint *)((int)pvVar20 + 0x5234) = (uint)*(byte *)((int)param_2 + 0x5d);
      *(uint *)((int)pvVar20 + 0x5244) = (uint)*(byte *)((int)param_2 + 0x65);
      *(uint *)((int)pvVar20 + 0x5254) = (uint)*(byte *)((int)param_2 + 0x6d);
      *(uint *)((int)pvVar20 + 0x5264) = (uint)*(byte *)((int)param_2 + 0x75);
      *(uint *)((int)pvVar20 + 0x5274) = (uint)*(byte *)((int)param_2 + 0x7d);
      *(uint *)((int)pvVar20 + 0x5284) = (uint)*(byte *)((int)param_2 + 0x85);
      *(undefined1 *)((int)pvVar20 + 0xd981) = 1;
    }
    if (*(uint *)((int)pvVar20 + 0x4cb0) != local_124) {
      *(uint *)((int)pvVar20 + 0x4cb0) = local_124;
      *(undefined1 *)((int)pvVar20 + 0xd981) = 1;
    }
    if (*(uint *)((int)pvVar20 + 0x6a8) != param_6) {
      *(uint *)((int)pvVar20 + 0x6a8) = param_6;
      *(undefined1 *)((int)pvVar20 + 0xd97f) = 1;
    }
    if (*(int *)((int)pvVar20 + 0xdc98) != param_3) {
      *(int *)((int)pvVar20 + 0xdc98) = param_3;
      *(undefined1 *)((int)pvVar20 + 0xd97f) = 1;
    }
    if (*(int *)((int)pvVar20 + 0x6ec) != param_5) {
      *(int *)((int)pvVar20 + 0x6ec) = param_5;
      *(undefined1 *)((int)pvVar20 + 0xd97f) = 1;
    }
    if (*(int *)((int)pvVar20 + 0xdcd8) != param_4) {
      *(int *)((int)pvVar20 + 0xdcd8) = param_4;
      *(undefined1 *)((int)pvVar20 + 0xd980) = 1;
    }
    if (*(undefined4 **)((int)pvVar20 + 0xda9c) != local_13c) {
      *(undefined4 **)((int)pvVar20 + 0xda9c) = local_13c;
      *(undefined1 *)((int)pvVar20 + 0xde59) = 1;
    }
    if (*(undefined4 **)((int)pvVar20 + 0xda84) != local_15c) {
      *(undefined4 **)((int)pvVar20 + 0xda84) = local_15c;
      if (local_15c == (undefined4 *)0x0) {
        local_120 = 0;
        *(undefined4 *)((int)pvVar20 + 0xde00) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde04) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde08) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde0c) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde10) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde14) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde18) = 0;
        *(undefined4 *)((int)pvVar20 + 0xde1c) = 0;
      }
      else {
        *(int *)((int)pvVar20 + 0xde00) = local_f0;
        *(int *)((int)pvVar20 + 0xde04) = iStack_ec;
        *(int *)((int)pvVar20 + 0xde08) = iStack_e8;
        *(int *)((int)pvVar20 + 0xde0c) = iStack_e4;
        *(int *)((int)pvVar20 + 0xde10) = local_e0;
        *(int *)((int)pvVar20 + 0xde14) = iStack_dc;
        *(int *)((int)pvVar20 + 0xde18) = iStack_d8;
        *(int *)((int)pvVar20 + 0xde1c) = iStack_d4;
      }
      *(undefined8 *)((int)pvVar20 + 0xde20) = local_120;
      *(undefined1 *)((int)pvVar20 + 0xde59) = 1;
    }
    if ((void *)*(int *)((int)pvVar20 + 0xda74) != local_150) {
      *(void **)((int)pvVar20 + 0xda74) = local_150;
      *(undefined1 *)((int)pvVar20 + 0xde59) = 1;
      *(int *)((int)pvVar20 + 0xddd8) = local_c0;
      *(int *)((int)pvVar20 + 0xdddc) = iStack_bc;
      *(int *)((int)pvVar20 + 0xdde0) = iStack_b8;
      *(int *)((int)pvVar20 + 0xdde4) = iStack_b4;
      *(uint *)((int)pvVar20 + 0xdde8) = local_110[0];
      *(uint *)((int)pvVar20 + 0xddec) = local_110[1];
      *(uint *)((int)pvVar20 + 0xddf0) = local_110[2];
      *(uint *)((int)pvVar20 + 0xddf4) = local_110[3];
      *(undefined8 *)((int)pvVar20 + 0xddf8) = local_c8;
    }
    if ((*(int *)((int)pvVar20 + 0x5930) != param_2[1]) ||
       (*(char *)((int)pvVar20 + 0x5955) != '\0')) {
      *(undefined4 *)((int)pvVar20 + 0x5930) = param_2[1];
      *(undefined1 *)((int)pvVar20 + 0xd97e) = 1;
    }
    if (*(int *)((int)pvVar20 + 0xdce0) != *(int *)(local_140 + param_1 * 4)) {
      *(int *)((int)pvVar20 + 0xdce0) = *(int *)(local_140 + param_1 * 4);
      *(undefined1 *)((int)pvVar20 + 0xde58) = 1;
    }
    if (*(int *)((int)pvVar20 + 0xdaa4) != *(int *)(local_154 + param_1 * 4)) {
      *(int *)((int)pvVar20 + 0xdaa4) = *(int *)(local_154 + param_1 * 4);
      *(undefined1 *)((int)pvVar20 + 0xde59) = 1;
    }
    if (*(char *)((int)pvVar20 + 0x595b) != local_15d) {
      *(undefined1 *)((int)pvVar20 + 0xd97d) = 1;
      *(char *)((int)pvVar20 + 0x595b) = local_15d;
    }
    if (*(uint *)((int)pvVar20 + 0x52ac) != (uint)local_156) {
      *(uint *)((int)pvVar20 + 0x52ac) = (uint)local_156;
      *(undefined1 *)((int)pvVar20 + 0xd981) = 1;
    }
    bVar13 = *(byte *)((int)pvVar20 + 0x5955);
    *(byte *)((int)pvVar20 + 0xd97c) = *(byte *)((int)pvVar20 + 0xd97c) | bVar13;
    *(byte *)((int)pvVar20 + 0xd97b) = *(byte *)((int)pvVar20 + 0xd97b) | bVar13;
    *(byte *)((int)pvVar20 + 0xd97d) = *(byte *)((int)pvVar20 + 0xd97d) | bVar13;
    *(byte *)((int)pvVar20 + 0xd978) = *(byte *)((int)pvVar20 + 0xd978) | bVar13;
    if (bVar13 != 0) {
      iVar21 = 0x578;
      if ((*(byte *)((int)pvVar20 + 0x5948) & 1) == 0) {
        iVar21 = 0x590;
      }
      *(undefined1 *)((int)pvVar20 + 0x5955) = 0;
      fVar24 = *(float *)(iVar21 + 8 + (int)pvVar20);
      fVar2 = *(float *)(iVar21 + 0xc + (int)pvVar20);
      fVar27 = 2.0 / fVar24;
      fVar3 = *(float *)(iVar21 + 4 + (int)pvVar20);
      fVar26 = -2.0 / fVar2;
      fVar25 = (*(float *)(iVar21 + (int)pvVar20) * -2.0) / fVar24 - 1.0;
      fVar24 = (fVar3 + fVar3) / fVar2 + 1.0;
      if ((((fVar27 != *(float *)((int)pvVar20 + 0x4cc0)) ||
           (fVar26 != *(float *)((int)pvVar20 + 0x4cc4))) ||
          (fVar25 != *(float *)((int)pvVar20 + 0x4cc8))) ||
         (fVar24 != *(float *)((int)pvVar20 + 0x4ccc))) {
        *(float *)((int)pvVar20 + 0x4cc0) = fVar27;
        *(float *)((int)pvVar20 + 0x4cc4) = fVar26;
        *(float *)((int)pvVar20 + 0x4cc8) = fVar25;
        *(float *)((int)pvVar20 + 0x4ccc) = fVar24;
        *(undefined1 *)((int)pvVar20 + 0xd981) = 1;
      }
    }
  }
  return;
}

