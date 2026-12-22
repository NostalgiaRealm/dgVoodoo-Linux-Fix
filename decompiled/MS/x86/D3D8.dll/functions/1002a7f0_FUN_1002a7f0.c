/*
 * FUN_1002a7f0 at 1002a7f0
 * undefined __thiscall FUN_1002a7f0(void * this, int param_1, undefined1 * param_2, int param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 1002a7f0-1002b6a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_1002a7f0(void *this,int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,
            int param_6,uint param_7,uint param_8,byte param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint *puVar5;
  float fVar6;
  float fVar7;
  undefined1 uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 *puVar27;
  int *piVar28;
  undefined *puVar29;
  int iVar30;
  undefined4 *puVar31;
  void *this_00;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  char local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  undefined1 *local_80;
  uint uStack_7c;
  undefined1 local_78;
  uint local_70;
  int local_6c;
  uint local_68;
  void *local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  float local_50 [4];
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  local_64 = this;
  if (param_2[0x1c] == -1) {
    uVar23 = 0;
  }
  else {
    uVar23 = (uint)(byte)param_2[0x1d];
  }
  uVar10 = *(uint *)((int)this + 0x5940);
  uVar25 = uVar10;
  if (uVar23 <= uVar10) {
    uVar25 = uVar23;
  }
  _local_80 = CONCAT44(uStack_7c,uVar25);
  uVar23 = param_2[0x3c] != -1 | 2;
  if (param_2[0x44] == -1) {
    uVar23 = (uint)(param_2[0x3c] != -1);
  }
  uVar24 = uVar23 | 4;
  if (param_2[0x2c] == -1) {
    uVar24 = uVar23;
  }
  uVar23 = uVar24 | 8;
  if (param_2[0x4c] == -1) {
    uVar23 = uVar24;
  }
  uVar24 = uVar23 | 0x10;
  if (param_2[0x54] == -1) {
    uVar24 = uVar23;
  }
  uVar23 = uVar24 | 0x20;
  if (param_2[0x5c] == -1) {
    uVar23 = uVar24;
  }
  uVar24 = uVar23 | 0x40;
  if (param_2[100] == -1) {
    uVar24 = uVar23;
  }
  uVar23 = uVar24 | 0x80;
  if (param_2[0x6c] == -1) {
    uVar23 = uVar24;
  }
  uVar24 = uVar23 | 0x100;
  if (param_2[0x74] == -1) {
    uVar24 = uVar23;
  }
  uVar23 = uVar24 | 0x200;
  if (param_2[0x7c] == -1) {
    uVar23 = uVar24;
  }
  uVar24 = uVar23 | 0x400;
  if (param_2[0x84] == -1) {
    uVar24 = uVar23;
  }
  if (param_2[0x1c] != -1) {
    uVar24 = uVar24 | *(uint *)(&DAT_100b337c + uVar25 * 4);
  }
  uVar23 = uVar24 | 0x10000;
  if (param_2[0x8c] == -1) {
    uVar23 = uVar24;
  }
  uVar25 = uVar23 | 0x20000;
  if (param_2[0x94] == -1) {
    uVar25 = uVar23;
  }
  if ((*(int *)((int)this + 0x5290) == 0) || (uVar10 == 0)) {
    uVar23 = 0;
  }
  else {
    uVar23 = 0x8000;
  }
  if (param_2[0x24] != -1) {
    uVar25 = uVar25 | uVar23;
  }
  uVar23 = uVar25 | 0x80000;
  if (param_2[0x34] == -1) {
    uVar23 = uVar25;
  }
  local_60 = -(uint)(*(int *)(param_2 + 4) != 0) & 0x40000 | uVar23;
  if (((*(int *)((int)this + 0xda44) < 0xb000) ||
      (((param_1 != 4 && (param_1 != 5)) && (param_1 != 6)))) ||
     (bVar21 = true, *(float *)((int)this + 0x570) < 2.0)) {
    bVar21 = false;
  }
  uVar25 = *(uint *)((int)this + 0x4cd8);
  uVar24 = 0;
  bVar20 = false;
  do {
    if (*(uint *)((int)this + uVar24 * 0x10 + 0x5214) != (uint)(byte)param_2[uVar24 * 8 + 0x4d]) {
      bVar20 = true;
      break;
    }
    uVar24 = uVar24 + 1;
  } while (uVar24 < 8);
  if (*(int *)(param_2 + 4) == 0) {
    local_70 = 8;
    if (*(char *)((int)this + 0x5957) == '\0') {
      local_70 = 0;
    }
LAB_1002aa8b:
  }
  else {
    if (((*(byte *)((int)this + 0x5948) & 4) == 0) || (*(int *)((int)this + 0x5944) == 0)) {
      uVar24 = 0;
    }
    else {
      uVar24 = 2;
    }
    uVar1 = uVar24 + 2;
    uVar24 = uVar24 | 1;
    _local_80 = CONCAT44(uStack_7c,uVar1);
    uVar26 = uVar1;
    if (((*(int *)((int)this + 0xda2c) == 0) && (*(char *)((int)this + 0x80) != '\0')) &&
       (*(char *)((int)this + 0x5953) == '\0')) {
      uVar14 = 0;
      if (*(uint *)((int)this + 0x638) != 0) {
        for (; (*(uint *)((int)this + 0x638) >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
        }
      }
      local_68 = 0;
      uVar26 = 5;
      if (4 < uVar14) {
        uVar26 = uVar1;
      }
    }
    if (bVar21) {
      uVar24 = 6;
    }
    local_70 = 7;
    if (!bVar21) {
      local_70 = uVar26;
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      if (param_9 != 0) {
        uVar24 = local_70;
      }
      local_70 = uVar24;
    }
    else if ((param_2[0x2c] == -1) || (param_9 == 0)) {
      local_70 = uVar24;
    }
    if (((uVar23 & 0xf800) == 0) && (*(char *)((int)this + 0x5957) == '\0')) {
      bVar19 = false;
    }
    else {
      bVar19 = true;
    }
    if (bVar19 || uVar10 == 0xff) {
      local_70 = local_70 + 8;
      goto LAB_1002aa8b;
    }
  }
  *(uint *)((int)this + 0x6a0) = *(uint *)((int)this + 0x6a0) & 0xfbffffff;
  *(undefined4 *)((int)this + 0x6a4) = *(undefined4 *)((int)this + 0x6a4);
  if (*(char *)((int)this + 0xd9aa) != '\0') {
    FUN_10042370((int)this);
  }
  local_80 = (undefined1 *)0x0;
  uStack_7c = 0;
  local_58 = 0;
  local_6c = 0;
  if (bVar20) {
    *(uint *)((int)this + 0x640) =
         (((((((uint)(byte)param_2[0x85] << 3 | (uint)(byte)param_2[0x7d]) << 3 |
             (uint)(byte)param_2[0x75]) << 3 | (uint)(byte)param_2[0x6d]) << 3 |
           (uint)(byte)param_2[0x65]) << 3 | (uint)(byte)param_2[0x5d]) << 3 |
         (uint)(byte)param_2[0x55]) << 3 | (uint)(byte)param_2[0x4d];
  }
  if (*(int *)(*(int *)((int)this + 0xd9b8) + 0xd4 + local_70 * 4) == 0) {
    uVar23 = *(uint *)((int)this + 0x4cdc);
    if (((uVar23 & 1) == 0) || (bVar19 = true, *(char *)((int)this + 0x574) != '\0')) {
      bVar19 = false;
    }
    local_54 = 0;
    if ((*(byte *)((int)this + 0x5948) & 4) != 0) {
      local_54 = *(uint *)((int)this + 0x5944);
    }
    local_5c = 0;
    if (bVar21) {
      uVar24 = local_54 | 0x100;
      if ((uVar23 & 2) != 0) {
        uVar24 = local_54 | 0x300;
      }
      if ((uVar23 & 4) != 0) {
        uVar24 = uVar24 | 0x400;
      }
      if (bVar19) {
        uVar24 = uVar24 | 0x800;
      }
      local_54 = uVar24 | uVar25 << 0xc;
      local_5c = uVar25 >> 0x14;
    }
    if (*(int *)((int)this + 0xda2c) == 0) {
      bVar22 = FUN_100421c0((int)this);
    }
    else {
      bVar22 = *(byte *)(*(int *)(*(int *)((int)this + 0xda2c) + 4) + 0x124);
    }
    uVar23 = 0;
    if (uVar10 == 0xff) {
      uVar23 = 0x200000;
    }
    uVar23 = *(uint *)((int)this + 0x680) & 0x7fd00000 | uVar23 | (uint)param_9 << 0x1f |
             local_60 & 0xfffff;
    *(uint *)((int)this + 0x680) = uVar23;
    if ((local_60 & 1) == 0) {
      local_88 = *(uint *)((int)this + 0x678);
    }
    else {
      local_88 = 0xffffffff;
    }
    if ((local_60 & 2) == 0) {
      local_68 = *(uint *)((int)this + 0x67c);
    }
    else {
      local_68 = 0xffffffff;
    }
    local_80 = (undefined1 *)((int)uVar23 >> 0x1f);
    local_84 = (uint)bVar22;
    uVar23 = (&DAT_100bc2e8)[local_84];
    *(uint *)((int)this + 0x658) = local_84 << 0x18 | uVar23;
    *(uint *)((int)this + 0x650) = uVar23;
    *(uint *)((int)this + 0x65c) = uVar23;
    uVar23 = 0;
    if (local_84 != 0) {
      for (; (bVar22 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
      }
    }
    local_8c = 0;
    if (local_84 != 0) {
      uVar25 = *(uint *)((int)this + 0x63c);
      pbVar15 = (byte *)((int)&local_84 + ((int)uVar23 >> 3));
      *pbVar15 = *pbVar15 & ~('\x01' << (uVar23 & 7));
      while( true ) {
                    /* WARNING (jumptable): Ignoring partial resolution of indirect */
                    /* WARNING: Ignoring partial resolution of indirect */
        local_8c._0_1_ = (byte)local_8c | '\x01' << (uVar25 >> ((char)uVar23 * '\x03' & 0x1fU) & 7);
        uVar23 = 0;
        if (local_84 != 0) {
          for (; (local_84 >> uVar23 & 1) == 0; uVar23 = uVar23 + 1) {
          }
        }
        if (local_84 == 0) break;
        pbVar15 = (byte *)((int)&local_84 + ((int)uVar23 >> 3));
        *pbVar15 = *pbVar15 & ~('\x01' << (uVar23 & 7));
      }
    }
    this_00 = local_64;
    uVar23 = (&DAT_100bc2e8)[local_8c];
    *(uint *)((int)this + 0x654) = uVar23;
    uStack_34 = (local_8c << 3 | 0xfffff807U) & *(uint *)((int)this + 0x680);
    *(uint *)((int)this + 0x680) = uStack_34;
    local_84 = *(uint *)((int)this + 0x664) & (uint)local_80;
    *(uint *)((int)this + 0x66c) = local_84;
    local_88 = (uint)local_80 & local_68 & local_88;
    local_50[0] = (float)(*(uint *)((int)local_64 + 0x650) & *(uint *)((int)local_64 + 0x64c) &
                         *(uint *)((int)local_64 + 0x63c));
    *(undefined1 **)((int)local_64 + 0x674) = local_80;
    *(uint *)((int)local_64 + 0x670) = local_88;
    local_50[1] = (float)(*(uint *)((int)local_64 + 0x640) & uVar23);
    local_50[3] = (float)(*(uint *)((int)local_64 + 0x65c) & *(uint *)((int)local_64 + 0x648));
    local_50[2] = (float)(*(uint *)((int)local_64 + 0x658) & *(uint *)((int)local_64 + 0x644));
    uStack_3c = *(uint *)((int)local_64 + 0x668) & local_88;
    local_40 = *(uint *)((int)local_64 + 0x660) & local_84;
    uStack_38 = *(uint *)((int)local_64 + 0x664) & ((uint)local_80 | 0xc0000000);
    local_80 = (undefined1 *)((int)local_64 + 0xda1c);
    uVar23 = FUN_1002ecb6((undefined1 *)((int)local_64 + 0xda1c),(int)local_50);
    if (uVar23 == *(uint *)((int)this_00 + 0xda24)) {
LAB_1002ae03:
      puVar31 = (undefined4 *)FUN_100ae355(0x124);
      if (puVar31 == (undefined4 *)0x0) goto LAB_1002b07c;
      uVar8 = *(undefined1 *)((int)this_00 + 0xda18);
      uVar11 = *(undefined4 *)((int)this_00 + 0xda14);
      uVar12 = *(undefined4 *)((int)this_00 + 0xda10);
      *puVar31 = &PTR_LAB_100b3618;
      puVar31[1] = 0;
      puVar31[2] = 0;
      puVar31[3] = 0;
      puVar31[4] = &PTR_FUN_100b3c0c;
      uVar16 = *(undefined4 *)((int)this_00 + 0x640);
      uVar17 = *(undefined4 *)((int)this_00 + 0x644);
      uVar18 = *(undefined4 *)((int)this_00 + 0x648);
      puVar31[6] = *(undefined4 *)((int)this_00 + 0x63c);
      puVar31[7] = uVar16;
      puVar31[8] = uVar17;
      puVar31[9] = uVar18;
      uVar16 = *(undefined4 *)((int)this_00 + 0x650);
      uVar17 = *(undefined4 *)((int)this_00 + 0x654);
      uVar18 = *(undefined4 *)((int)this_00 + 0x658);
      puVar31[10] = *(undefined4 *)((int)this_00 + 0x64c);
      puVar31[0xb] = uVar16;
      puVar31[0xc] = uVar17;
      puVar31[0xd] = uVar18;
      uVar16 = *(undefined4 *)((int)this_00 + 0x660);
      uVar17 = *(undefined4 *)((int)this_00 + 0x664);
      uVar18 = *(undefined4 *)((int)this_00 + 0x668);
      puVar31[0xe] = *(undefined4 *)((int)this_00 + 0x65c);
      puVar31[0xf] = uVar16;
      puVar31[0x10] = uVar17;
      puVar31[0x11] = uVar18;
      uVar16 = *(undefined4 *)((int)this_00 + 0x670);
      uVar17 = *(undefined4 *)((int)this_00 + 0x674);
      uVar18 = *(undefined4 *)((int)this_00 + 0x678);
      puVar31[0x12] = *(undefined4 *)((int)this_00 + 0x66c);
      puVar31[0x13] = uVar16;
      puVar31[0x14] = uVar17;
      puVar31[0x15] = uVar18;
      *(undefined8 *)(puVar31 + 0x16) = *(undefined8 *)((int)this_00 + 0x67c);
      *puVar31 = &PTR_FUN_100b3620;
      *(undefined1 *)(puVar31 + 0x48) = uVar8;
      puVar31[0x18] = 0;
      puVar31[0x19] = 0;
      puVar31[2] = uVar11;
      puVar31[0x1a] = 0;
      puVar31[0x1b] = 0;
      puVar31[1] = uVar12;
      puVar31[3] = puVar31 + 0x18;
      local_84 = FUN_1002ecb6(local_80,(int)local_50);
      this_00 = local_64;
      puVar27 = local_80;
      if (local_84 == *(uint *)(local_80 + 8)) {
LAB_1002af33:
        iVar30 = *(int *)(puVar27 + 0xc);
        if (iVar30 == *(int *)(puVar27 + 8)) {
          local_80 = (undefined1 *)(iVar30 * 2);
          if (iVar30 == 0) {
            local_80 = &DAT_00000010;
          }
          iVar30 = FUN_100ae389((int)local_80 * 0x28);
          if (iVar30 != 0) {
            uVar23 = 0;
            if (*(int *)((int)this_00 + 0xda24) != 0) {
              do {
                iVar13 = *(int *)((int)this_00 + 0xda20);
                uVar25 = uVar23 + 1;
                puVar2 = (undefined4 *)(iVar13 + uVar23 * 0x28);
                uVar11 = puVar2[1];
                uVar12 = puVar2[2];
                uVar16 = puVar2[3];
                puVar3 = (undefined4 *)(iVar30 + uVar23 * 0x28);
                *puVar3 = *puVar2;
                puVar3[1] = uVar11;
                puVar3[2] = uVar12;
                puVar3[3] = uVar16;
                puVar2 = (undefined4 *)(iVar13 + 0x10 + uVar23 * 0x28);
                uVar11 = puVar2[1];
                uVar12 = puVar2[2];
                uVar16 = puVar2[3];
                puVar3 = (undefined4 *)(iVar30 + 0x10 + uVar23 * 0x28);
                *puVar3 = *puVar2;
                puVar3[1] = uVar11;
                puVar3[2] = uVar12;
                puVar3[3] = uVar16;
                *(undefined8 *)(iVar30 + 0x20 + uVar23 * 0x28) =
                     *(undefined8 *)(iVar13 + 0x20 + uVar23 * 0x28);
                uVar23 = uVar25;
              } while (uVar25 < *(uint *)((int)this_00 + 0xda24));
            }
            thunk_FUN_100ae36c(*(LPVOID *)((int)this_00 + 0xda1c));
            *(int *)((int)this_00 + 0xda1c) = iVar30;
            *(int *)((int)this_00 + 0xda20) = iVar30;
            *(undefined1 **)((int)this_00 + 0xda28) = local_80;
          }
          puVar27 = (undefined1 *)((int)this_00 + 0xda1c);
        }
        uVar23 = *(uint *)(puVar27 + 8);
        if (*(uint *)(puVar27 + 0xc) != uVar23) {
          if (local_84 < uVar23) {
            do {
              iVar30 = *(int *)((int)this_00 + 0xda20);
              uVar25 = uVar23 - 1;
              puVar3 = (undefined4 *)(iVar30 + -0x28 + uVar23 * 0x28);
              uVar11 = puVar3[1];
              uVar12 = puVar3[2];
              uVar16 = puVar3[3];
              puVar2 = (undefined4 *)(iVar30 + uVar23 * 0x28);
              *puVar2 = *puVar3;
              puVar2[1] = uVar11;
              puVar2[2] = uVar12;
              puVar2[3] = uVar16;
              puVar2 = (undefined4 *)(iVar30 + -0x18 + uVar23 * 0x28);
              uVar11 = puVar2[1];
              uVar12 = puVar2[2];
              uVar16 = puVar2[3];
              puVar3 = (undefined4 *)(iVar30 + 0x10 + uVar23 * 0x28);
              *puVar3 = *puVar2;
              puVar3[1] = uVar11;
              puVar3[2] = uVar12;
              puVar3[3] = uVar16;
              *(undefined8 *)(iVar30 + 0x20 + uVar23 * 0x28) =
                   *(undefined8 *)(iVar30 + -8 + uVar23 * 0x28);
              uVar23 = uVar25;
            } while (local_84 < uVar25);
            puVar27 = (undefined1 *)((int)this_00 + 0xda1c);
          }
          *(int *)(puVar27 + 8) = *(int *)(puVar27 + 8) + 1;
          iVar30 = *(int *)(puVar27 + 4);
          pfVar4 = (float *)(iVar30 + local_84 * 0x28);
          *pfVar4 = local_50[0];
          pfVar4[1] = local_50[1];
          pfVar4[2] = local_50[2];
          pfVar4[3] = local_50[3];
          puVar5 = (uint *)(iVar30 + 0x10 + local_84 * 0x28);
          *puVar5 = local_40;
          puVar5[1] = uStack_3c;
          puVar5[2] = uStack_38;
          puVar5[3] = uStack_34;
          *(undefined4 **)(*(int *)((int)this_00 + 0xda20) + 0x20 + local_84 * 0x28) = puVar31;
        }
      }
      else {
        local_80 = *(undefined1 **)(local_80 + 4);
        uVar23 = 0;
        do {
          if ((*(float *)(local_80 + uVar23 * 8 + local_84 * 0x28) != local_50[uVar23 * 2]) ||
             (*(float *)(local_80 + uVar23 * 8 + local_84 * 0x28 + 4) != local_50[uVar23 * 2 + 1]))
          {
            puVar27 = (undefined1 *)((int)local_64 + 0xda1c);
            goto LAB_1002af33;
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < 4);
        *(undefined4 **)(local_80 + local_84 * 0x28 + 0x20) = puVar31;
      }
    }
    else {
      uVar25 = 0;
      iVar30 = *(int *)((int)this_00 + 0xda20) + uVar23 * 0x28;
      do {
        if ((*(float *)(iVar30 + uVar25 * 8) != local_50[uVar25 * 2]) ||
           (*(float *)(iVar30 + 4 + uVar25 * 8) != local_50[uVar25 * 2 + 1])) goto LAB_1002ae03;
        uVar25 = uVar25 + 1;
      } while (uVar25 < 4);
      puVar31 = (undefined4 *)(*(int *)((int)this_00 + 0xda20) + uVar23 * 0x28 + 0x20);
      if (puVar31 == (undefined4 *)0x0) goto LAB_1002ae03;
      puVar31 = (undefined4 *)*puVar31;
    }
    piVar28 = (int *)FUN_1002e809(puVar31,local_54,local_5c);
    if (piVar28 != (int *)0x0) {
      local_58 = *piVar28;
      local_6c = piVar28[1];
    }
  }
  else {
    local_54 = 0;
    this_00 = this;
  }
LAB_1002b07c:
  if (((*(byte *)((int)this_00 + 0x5948) & 4) != 0) &&
     (((local_70 == 0 || (local_70 == 8)) && (*(char *)((int)this_00 + 0xd983) != '\0')))) {
    FUN_10021372((int)this_00 + 0x5894,(int)this_00 + 0x58d4,(int)local_50);
    FUN_100213cb(local_50,(undefined4 *)((int)this_00 + 0x4f10),'\0');
    *(undefined1 *)((int)this_00 + 0xd983) = 0;
    *(undefined1 *)((int)this_00 + 0xd981) = 1;
  }
  if (local_58 == 0) {
    local_58 = *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0xd4 + local_70 * 4);
    uStack_7c = local_70;
  }
  else {
    uStack_7c = 0x10;
  }
  if ((local_70 == 5) || (local_70 == 0xd)) {
    bVar22 = 1;
  }
  else {
    bVar22 = 0;
  }
  bVar9 = *(byte *)((int)this_00 + 0x595f);
  *(byte *)((int)this_00 + 0x595f) = bVar22;
  *(byte *)((int)this_00 + 0xd978) = *(byte *)((int)this_00 + 0xd978) | bVar22 != bVar9;
  local_80 = param_2;
  local_78 = uVar10 == 0xff;
  local_80 = (undefined1 *)FUN_1002c0e0((void *)((int)this_00 + 0xd9f4),(int *)&local_80);
  if ((param_1 == 1) &&
     (((*(char *)((int)this_00 + 0x5959) != '\0' && (*(int *)(param_2 + 4) != 0)) ||
      (*(char *)((int)this_00 + 0x595a) != '\0')))) {
    local_90 = '\x01';
    local_6c = *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0x118 + (uint)bVar22 * 4);
    iVar30 = 0x595c;
  }
  else {
    iVar30 = 0x52ac;
    local_90 = '\0';
    if (local_6c != 0) goto switchD_1002b1b5_caseD_8;
    local_6c = 0;
    local_90 = '\0';
  }
  switch(local_70) {
  case 6:
    local_6c = *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0x120);
    break;
  case 7:
    local_6c = *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0x124);
    break;
  case 0xe:
    local_6c = *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0x128);
    break;
  case 0xf:
    local_6c = *(int *)(*(int *)((int)this_00 + 0xd9b8) + 300);
  }
switchD_1002b1b5_caseD_8:
  bVar22 = *(byte *)((int)this_00 + iVar30);
  local_68 = (0x1000 - *(int *)((int)this_00 + 0x54)) - *(int *)((int)this_00 + 0x50);
  local_64 = (void *)CONCAT31(local_64._1_3_,local_68 < param_7);
  uVar23 = (0x1000 - *(int *)((int)this_00 + 0x6c)) - *(int *)((int)this_00 + 0x68);
  local_84 = CONCAT31(local_84._1_3_,uVar23 < param_8);
  puVar29 = &DAT_100b9e68;
  if (*(char *)((int)this_00 + 0x5954) == '\0') {
    puVar29 = &DAT_100b9e84;
  }
  if ((((((*(char *)((int)this_00 + 0x5955) != '\0') ||
         (*(uint *)((int)this_00 + 0x4cb0) != local_60)) || (bVar20)) ||
       ((*(int *)((int)this_00 + 0x6ec) != param_5 || (*(int *)((int)this_00 + 0x6a8) != param_6))))
      || ((*(int *)((int)this_00 + 0xdbcc) != param_4 ||
          ((*(int *)((int)this_00 + 0xdb8c) != param_3 ||
           (*(int *)((int)this_00 + 0xdb80) != local_58)))))) ||
     ((*(int *)((int)this_00 + 0xdb88) != local_6c ||
      (((((*(char *)((int)this_00 + 0x595b) != local_90 ||
          (*(uint *)((int)this_00 + 0x52ac) != (uint)bVar22)) ||
         (*(int *)((int)this_00 + 0x5930) != *(int *)(param_2 + 4))) ||
        ((*(int *)((int)this_00 + 0xdbe0) != *(int *)(puVar29 + param_1 * 4) ||
         ((*(int *)((int)this_00 + 0x6c) != 0) != (param_8 != 0))))) ||
       ((local_68 < param_7 ||
        ((uVar23 < param_8 || (*(undefined1 **)((int)this_00 + 0xdb7c) != local_80)))))))))) {
    iVar30 = 0;
    if (param_3 == *(int *)((int)this_00 + 0xd9d4)) {
      iVar30 = param_6;
    }
    FUN_1002a3c0(this_00,local_68 < param_7,uVar23 < param_8,iVar30);
    if (param_3 == *(int *)((int)this_00 + 0xd9d4)) {
      param_5 = *(int *)((int)this_00 + 0x5c);
    }
    if (*(char *)((int)this_00 + 0x5955) != '\0') {
      *(undefined1 *)((int)this_00 + 0xd979) = 1;
      *(uint *)((int)this_00 + 0xd974) = *(uint *)((int)this_00 + 0xd974) | 1;
    }
    if (bVar20) {
      *(uint *)((int)this_00 + 0x5214) = (uint)(byte)param_2[0x4d];
      *(uint *)((int)this_00 + 0x5224) = (uint)(byte)param_2[0x55];
      *(uint *)((int)this_00 + 0x5234) = (uint)(byte)param_2[0x5d];
      *(uint *)((int)this_00 + 0x5244) = (uint)(byte)param_2[0x65];
      *(uint *)((int)this_00 + 0x5254) = (uint)(byte)param_2[0x6d];
      *(uint *)((int)this_00 + 0x5264) = (uint)(byte)param_2[0x75];
      *(uint *)((int)this_00 + 0x5274) = (uint)(byte)param_2[0x7d];
      *(uint *)((int)this_00 + 0x5284) = (uint)(byte)param_2[0x85];
      *(undefined1 *)((int)this_00 + 0xd981) = 1;
    }
    if (*(uint *)((int)this_00 + 0x4cb0) != local_60) {
      *(uint *)((int)this_00 + 0x4cb0) = local_60;
      *(undefined1 *)((int)this_00 + 0xd981) = 1;
    }
    if (*(int *)((int)this_00 + 0x6a8) != param_6) {
      *(int *)((int)this_00 + 0x6a8) = param_6;
      *(undefined1 *)((int)this_00 + 0xd97f) = 1;
    }
    if (*(int *)((int)this_00 + 0xdb8c) != param_3) {
      *(int *)((int)this_00 + 0xdb8c) = param_3;
      *(undefined1 *)((int)this_00 + 0xd97f) = 1;
    }
    if (*(int *)((int)this_00 + 0x6ec) != param_5) {
      *(int *)((int)this_00 + 0x6ec) = param_5;
      *(undefined1 *)((int)this_00 + 0xd97f) = 1;
    }
    if (*(int *)((int)this_00 + 0xdbcc) != param_4) {
      *(int *)((int)this_00 + 0xdbcc) = param_4;
      *(undefined1 *)((int)this_00 + 0xd980) = 1;
    }
    if (*(undefined1 **)((int)this_00 + 0xdb7c) != local_80) {
      *(undefined1 **)((int)this_00 + 0xdb7c) = local_80;
      *(undefined1 *)((int)this_00 + 0xdf04) = 1;
    }
    iVar30 = *(int *)((int)this_00 + 0xdb88);
    if (*(int *)((int)this_00 + 0xdb88) != local_6c) {
      *(int *)((int)this_00 + 0xdb88) = local_6c;
      *(undefined1 *)((int)this_00 + 0xdf04) = 1;
      iVar30 = local_6c;
    }
    if (*(int *)((int)this_00 + 0xdb80) != local_58) {
      *(int *)((int)this_00 + 0xdb80) = local_58;
      if (((iVar30 == 0) || (iVar30 == *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0x118))) ||
         (iVar30 == *(int *)(*(int *)((int)this_00 + 0xd9b8) + 0x11c))) {
        bVar21 = false;
      }
      else {
        bVar21 = true;
      }
      iVar30 = *(int *)((int)this_00 + 0xd9b8);
      if (((local_58 == *(int *)(iVar30 + 0xe4)) || (local_58 == *(int *)(iVar30 + 0xe0))) ||
         ((local_58 == *(int *)(iVar30 + 0x104) ||
          ((local_58 == *(int *)(iVar30 + 0x100) || (bVar21)))))) {
        local_54 = local_54 | 0x3f;
      }
      *(undefined1 *)((int)this_00 + 0xdf04) = 1;
      *(uint *)((int)this_00 + 0xdbe4) = local_54 & 0x3f;
    }
    if ((*(int *)((int)this_00 + 0x5930) != *(int *)(param_2 + 4)) ||
       (*(char *)((int)this_00 + 0x5955) != '\0')) {
      *(int *)((int)this_00 + 0x5930) = *(int *)(param_2 + 4);
      *(undefined1 *)((int)this_00 + 0xd97e) = 1;
    }
    if (*(int *)((int)this_00 + 0xdbe0) != *(int *)(puVar29 + param_1 * 4)) {
      *(int *)((int)this_00 + 0xdbe0) = *(int *)(puVar29 + param_1 * 4);
      *(undefined1 *)((int)this_00 + 0xdf04) = 1;
    }
    if (*(char *)((int)this_00 + 0x595b) != local_90) {
      *(undefined1 *)((int)this_00 + 0xd97d) = 1;
      *(char *)((int)this_00 + 0x595b) = local_90;
    }
    if (*(uint *)((int)this_00 + 0x52ac) != (uint)bVar22) {
      *(uint *)((int)this_00 + 0x52ac) = (uint)bVar22;
      *(undefined1 *)((int)this_00 + 0xd981) = 1;
    }
    bVar22 = *(byte *)((int)this_00 + 0x5955);
    *(byte *)((int)this_00 + 0xd97c) = *(byte *)((int)this_00 + 0xd97c) | bVar22;
    *(byte *)((int)this_00 + 0xd97b) = *(byte *)((int)this_00 + 0xd97b) | bVar22;
    *(byte *)((int)this_00 + 0xd97d) = *(byte *)((int)this_00 + 0xd97d) | bVar22;
    *(byte *)((int)this_00 + 0xd978) = *(byte *)((int)this_00 + 0xd978) | bVar22;
    if (bVar22 != 0) {
      iVar30 = 0x578;
      if ((*(byte *)((int)this_00 + 0x5948) & 1) == 0) {
        iVar30 = 0x590;
      }
      *(undefined1 *)((int)this_00 + 0x5955) = 0;
      fVar32 = *(float *)(iVar30 + 8 + (int)this_00);
      fVar6 = *(float *)(iVar30 + 0xc + (int)this_00);
      fVar35 = 2.0 / fVar32;
      fVar7 = *(float *)(iVar30 + 4 + (int)this_00);
      fVar34 = -2.0 / fVar6;
      fVar33 = (*(float *)(iVar30 + (int)this_00) * -2.0) / fVar32 - 1.0;
      fVar32 = (fVar7 + fVar7) / fVar6 + 1.0;
      if ((((fVar35 != *(float *)((int)this_00 + 0x4cc0)) ||
           (fVar34 != *(float *)((int)this_00 + 0x4cc4))) ||
          (fVar33 != *(float *)((int)this_00 + 0x4cc8))) ||
         (fVar32 != *(float *)((int)this_00 + 0x4ccc))) {
        *(float *)((int)this_00 + 0x4cc0) = fVar35;
        *(float *)((int)this_00 + 0x4cc4) = fVar34;
        *(float *)((int)this_00 + 0x4cc8) = fVar33;
        *(float *)((int)this_00 + 0x4ccc) = fVar32;
        *(undefined1 *)((int)this_00 + 0xd981) = 1;
      }
    }
  }
  return;
}

