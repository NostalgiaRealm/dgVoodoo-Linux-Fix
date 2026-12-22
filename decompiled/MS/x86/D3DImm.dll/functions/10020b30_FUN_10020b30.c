/*
 * FUN_10020b30 at 10020b30
 * undefined __thiscall FUN_10020b30(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, uint param_7, undefined4 * param_8, byte param_9)
 * Address ranges: 10020b30-100217bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_10020b30(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
            uint param_7,undefined4 *param_8,byte param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  void *pvVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  char cVar23;
  uint uVar24;
  void *this_00;
  void *this_01;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 *local_130;
  uint local_12c;
  undefined *local_128;
  undefined *local_124;
  void *local_120;
  char local_105;
  undefined *local_104;
  uint local_100;
  uint local_fc;
  int local_f8;
  undefined1 local_f4;
  uint local_f0 [7];
  undefined4 *puStack_d4;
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
  int iStack_84;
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
  
  if (*(char *)(param_2 + 0x1c) == -1) {
    uVar18 = 0;
  }
  else {
    uVar18 = (uint)*(byte *)(param_2 + 0x1d);
  }
  local_105 = *(char *)(param_2 + 0x2c);
  uVar24 = *(uint *)((int)this + 0x18f0);
  if (uVar18 <= *(uint *)((int)this + 0x18f0)) {
    uVar24 = uVar18;
  }
  uVar19 = (uint)(*(char *)(param_2 + 0x3c) != -1);
  uVar18 = uVar19 | 2;
  if (*(char *)(param_2 + 0x44) == -1) {
    uVar18 = uVar19;
  }
  uVar19 = uVar18 | 4;
  if (local_105 == -1) {
    uVar19 = uVar18;
  }
  uVar18 = uVar19 | 8;
  if (*(char *)(param_2 + 0x4c) == -1) {
    uVar18 = uVar19;
  }
  uVar19 = uVar18 | 0x10;
  if (*(char *)(param_2 + 0x54) == -1) {
    uVar19 = uVar18;
  }
  uVar18 = uVar19 | 0x20;
  if (*(char *)(param_2 + 0x5c) == -1) {
    uVar18 = uVar19;
  }
  uVar19 = uVar18 | 0x40;
  if (*(char *)(param_2 + 100) == -1) {
    uVar19 = uVar18;
  }
  uVar18 = uVar19 | 0x80;
  if (*(char *)(param_2 + 0x6c) == -1) {
    uVar18 = uVar19;
  }
  uVar19 = uVar18 | 0x100;
  if (*(char *)(param_2 + 0x74) == -1) {
    uVar19 = uVar18;
  }
  uVar18 = uVar19 | 0x200;
  if (*(char *)(param_2 + 0x7c) == -1) {
    uVar18 = uVar19;
  }
  local_100 = uVar18 | 0x400;
  if (*(char *)(param_2 + 0x84) == -1) {
    local_100 = uVar18;
  }
  if (*(char *)(param_2 + 0x1c) != -1) {
    local_100 = local_100 | *(uint *)(&DAT_1005f8f8 + uVar24 * 4);
  }
  bVar15 = false;
  uVar18 = 0;
  do {
    if (*(uint *)((int)this + uVar18 * 0x10 + 0xf24) != (uint)*(byte *)(param_2 + 0x4d + uVar18 * 8)
       ) {
      bVar15 = true;
      break;
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 < 8);
  if (*(int *)(param_2 + 4) == 0) {
    local_12c = 6;
    if (*(char *)((int)this + 0x1907) == '\0') {
      local_12c = 0;
    }
  }
  else {
    if (((*(byte *)((int)this + 0x18f8) & 4) == 0) || (*(int *)((int)this + 0x18f4) == 0)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 2;
    }
    local_12c = uVar18 + 2;
    uVar18 = uVar18 | 1;
    if ((*(char *)((int)this + 0x78) != '\0') && (*(char *)((int)this + 0x1903) == '\0')) {
      uVar24 = 0;
      if (*(uint *)((int)this + 0x444) != 0) {
        for (; (*(uint *)((int)this + 0x444) >> uVar24 & 1) == 0; uVar24 = uVar24 + 1) {
        }
      }
      local_f8 = 0;
      if (uVar24 < 5) {
        local_12c = 5;
      }
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      if (param_9 != 0) {
        uVar18 = local_12c;
      }
LAB_10020cbc:
      local_12c = uVar18;
    }
    else if ((local_105 == -1) || (param_9 == 0)) goto LAB_10020cbc;
    if (((local_100 & 0x7800) != 0) || (*(char *)((int)this + 0x1907) != '\0')) {
      local_12c = local_12c + 6;
    }
  }
  local_120 = this;
  if (*(char *)((int)this + 0x1d4a) != '\0') {
    FUN_10029520((int)this);
  }
  FUN_1005cdfc(&local_b0,0,0x58);
  if (bVar15) {
    *(uint *)((int)this + 0x44c) =
         (((((((uint)*(byte *)(param_2 + 0x85) << 3 | (uint)*(byte *)(param_2 + 0x7d)) << 3 |
             (uint)*(byte *)(param_2 + 0x75)) << 3 | (uint)*(byte *)(param_2 + 0x6d)) << 3 |
           (uint)*(byte *)(param_2 + 0x65)) << 3 | (uint)*(byte *)(param_2 + 0x5d)) << 3 |
         (uint)*(byte *)(param_2 + 0x55)) << 3 | (uint)*(byte *)(param_2 + 0x4d);
  }
  this_01 = this;
  if (*(int *)(*(int *)((int)this + 0x1d60) + 0x7c + local_12c * 4) != 0) goto LAB_10021245;
  local_104 = (undefined *)0;
  if ((*(byte *)((int)this + 0x18f8) & 4) != 0) {
    local_104 = (undefined *)*(uint *)((int)this + 0x18f4);
  }
  bVar17 = FUN_10029370((int)this);
  uVar18 = *(uint *)((int)this + 0x48c) & 0x7fd00000 | (uint)param_9 << 0x1f | local_100 & 0xfffff;
  *(uint *)((int)this + 0x48c) = uVar18;
  if ((local_100 & 1) == 0) {
    local_124 = (undefined *)*(uint *)((int)this + 0x484);
  }
  else {
    local_124 = (undefined *)0xffffffff;
  }
  if ((local_100 & 2) == 0) {
    local_128 = (undefined *)*(uint *)((int)this + 0x488);
  }
  else {
    local_128 = (undefined *)0xffffffff;
  }
  uVar18 = (int)uVar18 >> 0x1f;
  local_130 = (undefined4 *)(uint)bVar17;
  uVar24 = (&DAT_1006c7d0)[(int)local_130];
  *(uint *)((int)this + 0x464) = (int)local_130 << 0x18 | uVar24;
  *(uint *)((int)this + 0x45c) = uVar24;
  *(uint *)((int)this + 0x468) = uVar24;
  uVar24 = 0;
  if (local_130 != (undefined4 *)0x0) {
    for (; (bVar17 >> uVar24 & 1) == 0; uVar24 = uVar24 + 1) {
    }
  }
  local_fc = 0;
  if (local_130 != (undefined4 *)0x0) {
    uVar19 = *(uint *)((int)this + 0x448);
    pbVar11 = (byte *)((int)&local_130 + ((int)uVar24 >> 3));
    *pbVar11 = *pbVar11 & ~('\x01' << (uVar24 & 7));
    while( true ) {
                    /* WARNING: Ignoring partial resolution of indirect */
      local_fc._0_1_ = (byte)local_fc | '\x01' << (uVar19 >> ((char)uVar24 * '\x03' & 0x1fU) & 7);
      uVar24 = 0;
      if (local_130 != (undefined4 *)0x0) {
        for (; ((uint)local_130 >> uVar24 & 1) == 0; uVar24 = uVar24 + 1) {
        }
      }
      if (local_130 == (undefined4 *)0x0) break;
      pbVar11 = (byte *)((int)&local_130 + ((int)uVar24 >> 3));
      *pbVar11 = *pbVar11 & ~('\x01' << (uVar24 & 7));
    }
  }
  this_01 = local_120;
  local_f0[1] = (&DAT_1006c7d0)[local_fc];
  *(uint *)((int)this + 0x460) = local_f0[1];
  local_130 = (undefined4 *)((local_fc << 3 | 0xfffff807) & *(uint *)((int)this + 0x48c));
  *(undefined4 **)((int)this + 0x48c) = local_130;
  local_fc = *(uint *)((int)this + 0x470) & uVar18;
  *(uint *)((int)this + 0x478) = local_fc;
  local_f0[5] = uVar18 & (uint)local_128 & (uint)local_124;
  local_f0[0] = *(uint *)((int)local_120 + 0x45c) & *(uint *)((int)local_120 + 0x458) &
                *(uint *)((int)local_120 + 0x448);
  *(uint *)((int)local_120 + 0x480) = uVar18;
  *(uint *)((int)local_120 + 0x47c) = local_f0[5];
  local_f0[1] = *(uint *)((int)local_120 + 0x44c) & local_f0[1];
  local_f0[3] = *(uint *)((int)local_120 + 0x468) & *(uint *)((int)local_120 + 0x454);
  local_f0[2] = *(uint *)((int)local_120 + 0x464) & *(uint *)((int)local_120 + 0x450);
  local_f0[5] = *(uint *)((int)local_120 + 0x474) & local_f0[5];
  local_f0[4] = *(uint *)((int)local_120 + 0x46c) & local_fc;
  local_f0[6] = *(uint *)((int)local_120 + 0x470) & (uVar18 | 0xc0000000);
  puStack_d4 = local_130;
  uVar18 = FUN_1001a52d((void *)((int)local_120 + 0x1dc0),(int)local_f0);
  if (uVar18 == *(uint *)((int)this_01 + 0x1dc8)) {
LAB_10020fa9:
    local_130 = (undefined4 *)FUN_1005cb85(0x124);
    pvVar16 = local_120;
    if (local_130 == (undefined4 *)0x0) goto LAB_10021245;
    uVar6 = *(undefined1 *)((int)this_01 + 0x1dbc);
    uVar8 = *(undefined4 *)((int)this_01 + 0x1db8);
    uVar9 = *(undefined4 *)((int)this_01 + 0x1db4);
    *local_130 = &PTR_LAB_1005fb30;
    local_130[1] = 0;
    local_130[2] = 0;
    local_130[3] = 0;
    local_130[4] = &PTR_FUN_1005fff4;
    uVar12 = *(undefined4 *)((int)this_01 + 0x44c);
    uVar13 = *(undefined4 *)((int)this_01 + 0x450);
    uVar14 = *(undefined4 *)((int)this_01 + 0x454);
    local_130[6] = *(undefined4 *)((int)this_01 + 0x448);
    local_130[7] = uVar12;
    local_130[8] = uVar13;
    local_130[9] = uVar14;
    uVar12 = *(undefined4 *)((int)this_01 + 0x45c);
    uVar13 = *(undefined4 *)((int)this_01 + 0x460);
    uVar14 = *(undefined4 *)((int)this_01 + 0x464);
    local_130[10] = *(undefined4 *)((int)this_01 + 0x458);
    local_130[0xb] = uVar12;
    local_130[0xc] = uVar13;
    local_130[0xd] = uVar14;
    uVar12 = *(undefined4 *)((int)this_01 + 0x46c);
    uVar13 = *(undefined4 *)((int)this_01 + 0x470);
    uVar14 = *(undefined4 *)((int)this_01 + 0x474);
    local_130[0xe] = *(undefined4 *)((int)this_01 + 0x468);
    local_130[0xf] = uVar12;
    local_130[0x10] = uVar13;
    local_130[0x11] = uVar14;
    uVar12 = *(undefined4 *)((int)this_01 + 0x47c);
    uVar13 = *(undefined4 *)((int)this_01 + 0x480);
    uVar14 = *(undefined4 *)((int)this_01 + 0x484);
    local_130[0x12] = *(undefined4 *)((int)this_01 + 0x478);
    local_130[0x13] = uVar12;
    local_130[0x14] = uVar13;
    local_130[0x15] = uVar14;
    *(undefined8 *)(local_130 + 0x16) = *(undefined8 *)((int)this_01 + 0x488);
    *local_130 = &PTR_FUN_1005fd70;
    *(undefined1 *)(local_130 + 0x48) = uVar6;
    local_130[0x18] = 0;
    local_130[0x19] = 0;
    local_130[0x1a] = 0;
    local_130[0x1b] = 0;
    local_130[1] = uVar9;
    local_130[2] = uVar8;
    this_00 = (void *)((int)local_120 + 0x1dc0);
    local_130[3] = local_130 + 0x18;
    local_128 = (undefined *)FUN_1001a52d(this_00,(int)local_f0);
    this_01 = pvVar16;
    if (local_128 == (undefined *)*(uint *)((int)pvVar16 + 0x1dc8)) {
LAB_100210d4:
      iVar22 = *(int *)((int)pvVar16 + 0x1dcc);
      if (iVar22 == *(int *)((int)pvVar16 + 0x1dc8)) {
        iVar20 = iVar22 * 2;
        if (iVar22 == 0) {
          iVar20 = 0x10;
        }
        iVar22 = FUN_1005cbb9(iVar20 * 0x28);
        if (iVar22 == 0) {
          this_00 = (void *)((int)this_01 + 0x1dc0);
        }
        else {
          uVar18 = 0;
          if (*(int *)((int)this_01 + 0x1dc8) != 0) {
            do {
              iVar10 = *(int *)((int)this_01 + 0x1dc4);
              uVar24 = uVar18 + 1;
              puVar1 = (undefined4 *)(iVar10 + uVar18 * 0x28);
              uVar8 = puVar1[1];
              uVar9 = puVar1[2];
              uVar12 = puVar1[3];
              puVar2 = (undefined4 *)(iVar22 + uVar18 * 0x28);
              *puVar2 = *puVar1;
              puVar2[1] = uVar8;
              puVar2[2] = uVar9;
              puVar2[3] = uVar12;
              puVar1 = (undefined4 *)(iVar10 + 0x10 + uVar18 * 0x28);
              uVar8 = puVar1[1];
              uVar9 = puVar1[2];
              uVar12 = puVar1[3];
              puVar2 = (undefined4 *)(iVar22 + 0x10 + uVar18 * 0x28);
              *puVar2 = *puVar1;
              puVar2[1] = uVar8;
              puVar2[2] = uVar9;
              puVar2[3] = uVar12;
              *(undefined8 *)(iVar22 + 0x20 + uVar18 * 0x28) =
                   *(undefined8 *)(iVar10 + 0x20 + uVar18 * 0x28);
              uVar18 = uVar24;
            } while (uVar24 < *(uint *)((int)this_01 + 0x1dc8));
          }
          thunk_FUN_1005cb9c(*(LPVOID *)((int)this_01 + 0x1dc0));
          *(int *)((int)this_01 + 0x1dc0) = iVar22;
          *(int *)((int)this_01 + 0x1dc4) = iVar22;
          this_00 = (void *)((int)this_01 + 0x1dc0);
          *(int *)((int)this_01 + 0x1dcc) = iVar20;
        }
      }
      uVar18 = *(uint *)((int)this_00 + 8);
      if (*(uint *)((int)this_00 + 0xc) != uVar18) {
        for (; local_128 < uVar18; uVar18 = uVar18 - 1) {
          iVar22 = *(int *)((int)this_01 + 0x1dc4);
          puVar2 = (undefined4 *)(iVar22 + -0x28 + uVar18 * 0x28);
          uVar8 = puVar2[1];
          uVar9 = puVar2[2];
          uVar12 = puVar2[3];
          puVar1 = (undefined4 *)(iVar22 + uVar18 * 0x28);
          *puVar1 = *puVar2;
          puVar1[1] = uVar8;
          puVar1[2] = uVar9;
          puVar1[3] = uVar12;
          puVar1 = (undefined4 *)(iVar22 + -0x18 + uVar18 * 0x28);
          uVar8 = puVar1[1];
          uVar9 = puVar1[2];
          uVar12 = puVar1[3];
          puVar2 = (undefined4 *)(iVar22 + 0x10 + uVar18 * 0x28);
          *puVar2 = *puVar1;
          puVar2[1] = uVar8;
          puVar2[2] = uVar9;
          puVar2[3] = uVar12;
          *(undefined8 *)(iVar22 + 0x20 + uVar18 * 0x28) =
               *(undefined8 *)(iVar22 + -8 + uVar18 * 0x28);
        }
        *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
        iVar22 = *(int *)((int)this_00 + 4);
        puVar3 = (uint *)(iVar22 + (int)local_128 * 0x28);
        *puVar3 = local_f0[0];
        puVar3[1] = local_f0[1];
        puVar3[2] = local_f0[2];
        puVar3[3] = local_f0[3];
        puVar3 = (uint *)(iVar22 + 0x10 + (int)local_128 * 0x28);
        *puVar3 = local_f0[4];
        puVar3[1] = local_f0[5];
        puVar3[2] = local_f0[6];
        puVar3[3] = (uint)puStack_d4;
        *(undefined4 **)(*(int *)((int)this_00 + 4) + 0x20 + (int)local_128 * 0x28) = local_130;
      }
    }
    else {
      uVar18 = 0;
      iVar22 = *(int *)((int)pvVar16 + 0x1dc4) + (int)local_128 * 0x28;
      do {
        this_01 = local_120;
        if ((*(uint *)(iVar22 + uVar18 * 8) != local_f0[uVar18 * 2]) ||
           (*(uint *)(iVar22 + 4 + uVar18 * 8) != local_f0[uVar18 * 2 + 1])) goto LAB_100210d4;
        uVar18 = uVar18 + 1;
      } while (uVar18 < 4);
      *(undefined4 **)(*(int *)((int)pvVar16 + 0x1dc4) + 0x20 + (int)local_128 * 0x28) = local_130;
    }
  }
  else {
    uVar24 = 0;
    iVar22 = *(int *)((int)this_01 + 0x1dc4) + uVar18 * 0x28;
    do {
      if ((*(uint *)(iVar22 + uVar24 * 8) != local_f0[uVar24 * 2]) ||
         (*(uint *)(iVar22 + 4 + uVar24 * 8) != local_f0[uVar24 * 2 + 1])) goto LAB_10020fa9;
      uVar24 = uVar24 + 1;
    } while (uVar24 < 4);
    puVar1 = (undefined4 *)(*(int *)((int)this_01 + 0x1dc4) + (uVar18 * 5 + 4) * 8);
    if (puVar1 == (undefined4 *)0x0) goto LAB_10020fa9;
    local_130 = (undefined4 *)*puVar1;
  }
  piVar21 = (int *)FUN_10028589(local_130,(uint)local_104,0);
  if (piVar21 != (int *)0x0) {
    local_b0 = *piVar21;
    iStack_ac = piVar21[1];
    iStack_a8 = piVar21[2];
    iStack_a4 = piVar21[3];
    local_a0 = piVar21[4];
    uStack_9c = piVar21[5];
    iStack_98 = piVar21[6];
    iStack_94 = piVar21[7];
    local_90 = piVar21[8];
    iStack_8c = piVar21[9];
    iStack_88 = piVar21[10];
    iStack_84 = piVar21[0xb];
    local_80 = piVar21[0xc];
    iStack_7c = piVar21[0xd];
    iStack_78 = piVar21[0xe];
    iStack_74 = piVar21[0xf];
    local_70 = piVar21[0x10];
    iStack_6c = piVar21[0x11];
    iStack_68 = piVar21[0x12];
    iStack_64 = piVar21[0x13];
    local_60 = *(undefined8 *)(piVar21 + 0x14);
  }
LAB_10021245:
  local_120 = (void *)local_b0;
  if (local_b0 == 0) {
    local_120 = *(void **)(*(int *)((int)this_01 + 0x1d60) + 0x7c + local_12c * 4);
    iVar22 = local_12c * 0x28;
    local_f0[0] = *(uint *)(&UNK_1005e400 + iVar22);
    local_f0[1] = *(uint *)(&UNK_1005e404 + iVar22);
    local_f0[2] = *(uint *)(&UNK_1005e408 + iVar22);
    local_f0[3] = *(uint *)(&UNK_1005e40c + iVar22);
    iVar22 = local_12c * 0x28;
    local_c8 = *(undefined8 *)(&UNK_1005e410 + local_12c * 0x28);
    local_c0 = *(int *)(&UNK_1005e3f0 + iVar22);
    iStack_bc = *(int *)(&UNK_1005e3f4 + iVar22);
    iStack_b8 = *(int *)(&UNK_1005e3f8 + iVar22);
    iStack_b4 = *(int *)(&UNK_1005e3fc + iVar22);
  }
  else {
    local_c8 = CONCAT44(iStack_88,iStack_8c);
    local_f0[0] = uStack_9c;
    local_f0[1] = iStack_98;
    local_f0[2] = iStack_94;
    local_f0[3] = local_90;
    local_c0 = iStack_ac;
    iStack_bc = iStack_a8;
    iStack_b8 = iStack_a4;
    iStack_b4 = local_a0;
  }
  if (((*(byte *)((int)this_01 + 0x18f8) & 4) != 0) &&
     (((local_12c == 0 || (local_12c == 6)) && (*(char *)((int)this_01 + 0x1d43) != '\0')))) {
    FUN_10013708((int)this_01 + 0x1844,(int)this_01 + 0x1884,(int)local_50);
    FUN_10013761(local_50,(undefined4 *)((int)this_01 + 0xbf0),'\0');
    *(undefined1 *)((int)this_01 + 0x1d43) = 0;
    *(undefined1 *)((int)this_01 + 0x1d41) = 1;
  }
  if ((local_12c == 5) || (local_12c == 0xb)) {
    cVar23 = '\x01';
  }
  else {
    cVar23 = '\0';
  }
  cVar7 = *(char *)((int)this_01 + 0x191b);
  *(char *)((int)this_01 + 0x191b) = cVar23;
  local_f8 = param_2;
  *(byte *)((int)this_01 + 0x1d38) = *(byte *)((int)this_01 + 0x1d38) | cVar23 != cVar7;
  local_f4 = 0;
  iVar22 = FUN_10023a40((void *)((int)this_01 + 0x1da4),&local_f8);
  local_fc = (0x1000 - *(int *)((int)this_01 + 0x54)) - *(int *)((int)this_01 + 0x50);
  local_f8 = CONCAT31(local_f8._1_3_,local_fc < param_7);
  local_130 = (undefined4 *)
              ((0x1000 - *(int *)((int)this_01 + 0x6c)) - *(int *)((int)this_01 + 0x68));
  local_12c = CONCAT31(local_12c._1_3_,local_130 < param_8);
  bVar25 = *(char *)((int)this_01 + 0x1904) == '\0';
  local_124 = &DAT_10062224;
  if (bVar25) {
    local_124 = &DAT_10062240;
  }
  local_104 = &DAT_10062208;
  local_128 = &DAT_100621ec;
  if (bVar25) {
    local_128 = &DAT_10062208;
  }
  if (((((*(char *)((int)this_01 + 0x1905) != '\0') ||
        (*(uint *)((int)this_01 + 0x990) != local_100)) ||
       ((bVar15 ||
        ((((*(int *)((int)this_01 + 0x4f4) != param_5 ||
           (*(uint *)((int)this_01 + 0x4b0) != param_6)) ||
          (*(int *)((int)this_01 + 0x2064) != param_4)) ||
         ((*(int *)((int)this_01 + 0x2024) != param_3 ||
          ((void *)*(int *)((int)this_01 + 0x1dfc) != local_120)))))))) ||
      (*(int *)((int)this_01 + 0x18e0) != *(int *)(param_2 + 4))) ||
     (((*(int *)((int)this_01 + 0x1e2c) != *(int *)(local_128 + param_1 * 4) ||
       (*(int *)((int)this_01 + 0x206c) != *(int *)(local_124 + param_1 * 4))) ||
      (((*(int *)((int)this_01 + 0x6c) != 0) != (param_8 != (undefined4 *)0x0) ||
       (((local_fc < param_7 || (local_130 < param_8)) ||
        (*(int *)((int)this_01 + 0x1e24) != iVar22)))))))) {
    uVar18 = 0;
    if (param_3 == *(int *)((int)this_01 + 0x1d70)) {
      uVar18 = param_6;
    }
    FUN_10021b90(this_01,local_fc < param_7,local_130 < param_8,uVar18);
    if (param_3 == *(int *)((int)this_01 + 0x1d70)) {
      param_5 = *(int *)((int)this_01 + 0x5c);
    }
    if (*(char *)((int)this_01 + 0x1905) != '\0') {
      *(undefined1 *)((int)this_01 + 0x1d39) = 1;
      *(uint *)((int)this_01 + 0x1d34) = *(uint *)((int)this_01 + 0x1d34) | 1;
    }
    if (bVar15) {
      *(uint *)((int)this_01 + 0xf24) = (uint)*(byte *)(param_2 + 0x4d);
      *(uint *)((int)this_01 + 0xf34) = (uint)*(byte *)(param_2 + 0x55);
      *(uint *)((int)this_01 + 0xf44) = (uint)*(byte *)(param_2 + 0x5d);
      *(uint *)((int)this_01 + 0xf54) = (uint)*(byte *)(param_2 + 0x65);
      *(uint *)((int)this_01 + 0xf64) = (uint)*(byte *)(param_2 + 0x6d);
      *(uint *)((int)this_01 + 0xf74) = (uint)*(byte *)(param_2 + 0x75);
      *(uint *)((int)this_01 + 0xf84) = (uint)*(byte *)(param_2 + 0x7d);
      *(uint *)((int)this_01 + 0xf94) = (uint)*(byte *)(param_2 + 0x85);
      *(undefined1 *)((int)this_01 + 0x1d41) = 1;
    }
    if (*(uint *)((int)this_01 + 0x990) != local_100) {
      *(uint *)((int)this_01 + 0x990) = local_100;
      *(undefined1 *)((int)this_01 + 0x1d41) = 1;
    }
    if (*(uint *)((int)this_01 + 0x4b0) != param_6) {
      *(uint *)((int)this_01 + 0x4b0) = param_6;
      *(undefined1 *)((int)this_01 + 0x1d3f) = 1;
    }
    if (*(int *)((int)this_01 + 0x2024) != param_3) {
      *(int *)((int)this_01 + 0x2024) = param_3;
      *(undefined1 *)((int)this_01 + 0x1d3f) = 1;
    }
    if (*(int *)((int)this_01 + 0x4f4) != param_5) {
      *(int *)((int)this_01 + 0x4f4) = param_5;
      *(undefined1 *)((int)this_01 + 0x1d3f) = 1;
    }
    if (*(int *)((int)this_01 + 0x2064) != param_4) {
      *(int *)((int)this_01 + 0x2064) = param_4;
      *(undefined1 *)((int)this_01 + 0x1d40) = 1;
    }
    if (*(int *)((int)this_01 + 0x1e24) != iVar22) {
      *(int *)((int)this_01 + 0x1e24) = iVar22;
      *(undefined1 *)((int)this_01 + 0x21d1) = 1;
    }
    if (*(int *)((int)this_01 + 0x1e0c) != iStack_84) {
      *(int *)((int)this_01 + 0x1e0c) = iStack_84;
      *(undefined1 *)((int)this_01 + 0x21d1) = 1;
    }
    if ((void *)*(int *)((int)this_01 + 0x1dfc) != local_120) {
      *(void **)((int)this_01 + 0x1dfc) = local_120;
      *(undefined1 *)((int)this_01 + 0x21d1) = 1;
      *(int *)((int)this_01 + 0x2150) = local_c0;
      *(int *)((int)this_01 + 0x2154) = iStack_bc;
      *(int *)((int)this_01 + 0x2158) = iStack_b8;
      *(int *)((int)this_01 + 0x215c) = iStack_b4;
      *(uint *)((int)this_01 + 0x2160) = local_f0[0];
      *(uint *)((int)this_01 + 0x2164) = local_f0[1];
      *(uint *)((int)this_01 + 0x2168) = local_f0[2];
      *(uint *)((int)this_01 + 0x216c) = local_f0[3];
      *(undefined8 *)((int)this_01 + 0x2170) = local_c8;
    }
    if ((*(int *)((int)this_01 + 0x18e0) != *(int *)(param_2 + 4)) ||
       (*(char *)((int)this_01 + 0x1905) != '\0')) {
      *(int *)((int)this_01 + 0x18e0) = *(int *)(param_2 + 4);
      *(undefined1 *)((int)this_01 + 0x1d3e) = 1;
    }
    if (*(int *)((int)this_01 + 0x206c) != *(int *)(local_124 + param_1 * 4)) {
      *(int *)((int)this_01 + 0x206c) = *(int *)(local_124 + param_1 * 4);
      *(undefined1 *)((int)this_01 + 0x21d0) = 1;
    }
    if (*(int *)((int)this_01 + 0x1e2c) != *(int *)(local_128 + param_1 * 4)) {
      *(int *)((int)this_01 + 0x1e2c) = *(int *)(local_128 + param_1 * 4);
      *(undefined1 *)((int)this_01 + 0x21d1) = 1;
    }
    bVar17 = *(byte *)((int)this_01 + 0x1905);
    *(byte *)((int)this_01 + 0x1d3c) = *(byte *)((int)this_01 + 0x1d3c) | bVar17;
    *(byte *)((int)this_01 + 0x1d3b) = *(byte *)((int)this_01 + 0x1d3b) | bVar17;
    *(byte *)((int)this_01 + 0x1d3d) = *(byte *)((int)this_01 + 0x1d3d) | bVar17;
    *(byte *)((int)this_01 + 0x1d38) = *(byte *)((int)this_01 + 0x1d38) | bVar17;
    if (bVar17 != 0) {
      iVar22 = 900;
      if ((*(byte *)((int)this_01 + 0x18f8) & 1) == 0) {
        iVar22 = 0x39c;
      }
      *(undefined1 *)((int)this_01 + 0x1905) = 0;
      fVar26 = *(float *)(iVar22 + 8 + (int)this_01);
      fVar4 = *(float *)(iVar22 + 0xc + (int)this_01);
      fVar28 = 2.0 / fVar26;
      fVar5 = *(float *)(iVar22 + 4 + (int)this_01);
      fVar29 = -2.0 / fVar4;
      fVar27 = (*(float *)(iVar22 + (int)this_01) * -2.0) / fVar26 - 1.0;
      fVar26 = (fVar5 + fVar5) / fVar4 + 1.0;
      if (((fVar28 != *(float *)((int)this_01 + 0x9a0)) ||
          (fVar29 != *(float *)((int)this_01 + 0x9a4))) ||
         ((fVar27 != *(float *)((int)this_01 + 0x9a8) ||
          (fVar26 != *(float *)((int)this_01 + 0x9ac))))) {
        *(float *)((int)this_01 + 0x9a0) = fVar28;
        *(float *)((int)this_01 + 0x9a4) = fVar29;
        *(float *)((int)this_01 + 0x9a8) = fVar27;
        *(float *)((int)this_01 + 0x9ac) = fVar26;
        *(undefined1 *)((int)this_01 + 0x1d41) = 1;
      }
    }
  }
  return;
}

