/*
 * FUN_100178c0 at 100178c0
 * undefined __thiscall FUN_100178c0(void * this, int param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, uint param_7, uint param_8, byte param_9)
 * Address ranges: 100178c0-10018471
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_100178c0(void *this,int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
            uint param_7,uint param_8,byte param_9)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  char cVar23;
  uint uVar24;
  void *pvVar25;
  void *pvVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint local_8c;
  uint local_88;
  undefined4 *local_84;
  int local_80;
  void *local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined *local_6c;
  uint local_68;
  uint uStack_64;
  undefined1 local_60;
  int local_58;
  undefined4 local_54;
  float local_50 [4];
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  
  if (*(char *)(param_2 + 0x1c) == -1) {
    uVar18 = 0;
  }
  else {
    uVar18 = (uint)*(byte *)(param_2 + 0x1d);
  }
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
  if (*(char *)(param_2 + 0x2c) == -1) {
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
  local_88 = uVar18 | 0x400;
  if (*(char *)(param_2 + 0x84) == -1) {
    local_88 = uVar18;
  }
  if (*(char *)(param_2 + 0x1c) != -1) {
    local_88 = local_88 | *(uint *)(&DAT_1005f8f8 + uVar24 * 4);
  }
  bVar16 = false;
  uVar18 = 0;
  do {
    if (*(uint *)((int)this + uVar18 * 0x10 + 0xf24) != (uint)*(byte *)(param_2 + 0x4d + uVar18 * 8)
       ) {
      bVar16 = true;
      break;
    }
    uVar18 = uVar18 + 1;
  } while (uVar18 < 8);
  if (*(int *)(param_2 + 4) == 0) {
    local_8c = 6;
    if (*(char *)((int)this + 0x1907) == '\0') {
      local_8c = 0;
    }
  }
  else {
    if (((*(byte *)((int)this + 0x18f8) & 4) == 0) || (*(int *)((int)this + 0x18f4) == 0)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 2;
    }
    local_8c = uVar18 + 2;
    uVar18 = uVar18 | 1;
    if ((*(char *)((int)this + 0x78) != '\0') && (*(char *)((int)this + 0x1903) == '\0')) {
      uVar24 = 0;
      if (*(uint *)((int)this + 0x444) != 0) {
        for (; (*(uint *)((int)this + 0x444) >> uVar24 & 1) == 0; uVar24 = uVar24 + 1) {
        }
      }
      local_54 = 0;
      if (uVar24 < 5) {
        local_8c = 5;
      }
    }
    if (*(char *)((int)this + 0xc) == '\0') {
      if (param_9 != 0) {
        uVar18 = local_8c;
      }
LAB_10017a4c:
      local_8c = uVar18;
    }
    else if ((*(char *)(param_2 + 0x2c) == -1) || (param_9 == 0)) goto LAB_10017a4c;
    if (((local_88 & 0x7800) != 0) || (*(char *)((int)this + 0x1907) != '\0')) {
      local_8c = local_8c + 6;
    }
  }
  local_7c = this;
  if (*(char *)((int)this + 0x1d4a) != '\0') {
    FUN_10029520((int)this);
  }
  local_80 = 0;
  local_58 = 0;
  local_68 = 0;
  uStack_64 = 0;
  if (bVar16) {
    *(uint *)((int)this + 0x44c) =
         (((((((uint)*(byte *)(param_2 + 0x85) << 3 | (uint)*(byte *)(param_2 + 0x7d)) << 3 |
             (uint)*(byte *)(param_2 + 0x75)) << 3 | (uint)*(byte *)(param_2 + 0x6d)) << 3 |
           (uint)*(byte *)(param_2 + 0x65)) << 3 | (uint)*(byte *)(param_2 + 0x5d)) << 3 |
         (uint)*(byte *)(param_2 + 0x55)) << 3 | (uint)*(byte *)(param_2 + 0x4d);
  }
  if (*(int *)(*(int *)((int)this + 0x1d58) + 0xe4 + local_8c * 4) != 0) {
    local_78 = 0;
    pvVar25 = this;
    goto LAB_10017f91;
  }
  local_78 = 0;
  if ((*(byte *)((int)this + 0x18f8) & 4) != 0) {
    local_78 = *(uint *)((int)this + 0x18f4);
  }
  bVar17 = FUN_10029370((int)this);
  uVar18 = *(uint *)((int)this + 0x48c) & 0x7fd00000 | (uint)param_9 << 0x1f | local_88 & 0xfffff;
  *(uint *)((int)this + 0x48c) = uVar18;
  if ((local_88 & 1) == 0) {
    local_6c = (undefined *)*(uint *)((int)this + 0x484);
  }
  else {
    local_6c = (undefined *)0xffffffff;
  }
  if ((local_88 & 2) == 0) {
    local_70 = *(uint *)((int)this + 0x488);
  }
  else {
    local_70 = 0xffffffff;
  }
  local_84 = (undefined4 *)(uint)bVar17;
  local_68 = (int)uVar18 >> 0x1f;
  uVar18 = (&DAT_1006c7d0)[(int)local_84];
  *(uint *)((int)this + 0x464) = (int)local_84 << 0x18 | uVar18;
  *(uint *)((int)this + 0x45c) = uVar18;
  *(uint *)((int)this + 0x468) = uVar18;
  uVar18 = 0;
  if (local_84 != (undefined4 *)0x0) {
    for (; (bVar17 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
    }
  }
  local_74 = 0;
  if (local_84 != (undefined4 *)0x0) {
    uVar24 = *(uint *)((int)this + 0x448);
    pbVar12 = (byte *)((int)&local_84 + ((int)uVar18 >> 3));
    *pbVar12 = *pbVar12 & ~('\x01' << (uVar18 & 7));
    while( true ) {
                    /* WARNING: Ignoring partial resolution of indirect */
      local_74._0_1_ = (byte)local_74 | '\x01' << (uVar24 >> ((char)uVar18 * '\x03' & 0x1fU) & 7);
      uVar18 = 0;
      if (local_84 != (undefined4 *)0x0) {
        for (; ((uint)local_84 >> uVar18 & 1) == 0; uVar18 = uVar18 + 1) {
        }
      }
      if (local_84 == (undefined4 *)0x0) break;
      pbVar12 = (byte *)((int)&local_84 + ((int)uVar18 >> 3));
      *pbVar12 = *pbVar12 & ~('\x01' << (uVar18 & 7));
    }
  }
  pvVar25 = local_7c;
  uVar18 = (&DAT_1006c7d0)[local_74];
  *(uint *)((int)this + 0x460) = uVar18;
  local_84 = (undefined4 *)((local_74 << 3 | 0xfffff807) & *(uint *)((int)this + 0x48c));
  *(undefined4 **)((int)this + 0x48c) = local_84;
  local_74 = *(uint *)((int)this + 0x470) & local_68;
  *(uint *)((int)this + 0x478) = local_74;
  uStack_3c = local_68 & local_70 & (uint)local_6c;
  local_50[0] = (float)(*(uint *)((int)local_7c + 0x45c) & *(uint *)((int)local_7c + 0x458) &
                       *(uint *)((int)local_7c + 0x448));
  *(uint *)((int)local_7c + 0x480) = local_68;
  *(uint *)((int)local_7c + 0x47c) = uStack_3c;
  local_50[1] = (float)(*(uint *)((int)local_7c + 0x44c) & uVar18);
  local_50[3] = (float)(*(uint *)((int)local_7c + 0x468) & *(uint *)((int)local_7c + 0x454));
  local_50[2] = (float)(*(uint *)((int)local_7c + 0x464) & *(uint *)((int)local_7c + 0x450));
  uStack_3c = *(uint *)((int)local_7c + 0x474) & uStack_3c;
  local_40 = *(uint *)((int)local_7c + 0x46c) & local_74;
  uStack_38 = *(uint *)((int)local_7c + 0x470) & (local_68 | 0xc0000000);
  puStack_34 = local_84;
  local_68 = FUN_1001a52d((void *)((int)local_7c + 0x1dbc),(int)local_50);
  if (local_68 == *(uint *)((int)pvVar25 + 0x1dc4)) {
LAB_10017d35:
    local_84 = (undefined4 *)FUN_1005cb85(0x124);
    pvVar26 = local_7c;
    if (local_84 == (undefined4 *)0x0) goto LAB_10017f91;
    uVar7 = *(undefined1 *)((int)pvVar25 + 0x1db8);
    uVar9 = *(undefined4 *)((int)pvVar25 + 0x1db4);
    uVar10 = *(undefined4 *)((int)pvVar25 + 0x1db0);
    *local_84 = &PTR_LAB_1005fb30;
    local_84[1] = 0;
    local_84[2] = 0;
    local_84[3] = 0;
    local_84[4] = &PTR_FUN_1005fff4;
    uVar13 = *(undefined4 *)((int)pvVar25 + 0x44c);
    uVar14 = *(undefined4 *)((int)pvVar25 + 0x450);
    uVar15 = *(undefined4 *)((int)pvVar25 + 0x454);
    local_84[6] = *(undefined4 *)((int)pvVar25 + 0x448);
    local_84[7] = uVar13;
    local_84[8] = uVar14;
    local_84[9] = uVar15;
    uVar13 = *(undefined4 *)((int)pvVar25 + 0x45c);
    uVar14 = *(undefined4 *)((int)pvVar25 + 0x460);
    uVar15 = *(undefined4 *)((int)pvVar25 + 0x464);
    local_84[10] = *(undefined4 *)((int)pvVar25 + 0x458);
    local_84[0xb] = uVar13;
    local_84[0xc] = uVar14;
    local_84[0xd] = uVar15;
    uVar13 = *(undefined4 *)((int)pvVar25 + 0x46c);
    uVar14 = *(undefined4 *)((int)pvVar25 + 0x470);
    uVar15 = *(undefined4 *)((int)pvVar25 + 0x474);
    local_84[0xe] = *(undefined4 *)((int)pvVar25 + 0x468);
    local_84[0xf] = uVar13;
    local_84[0x10] = uVar14;
    local_84[0x11] = uVar15;
    uVar13 = *(undefined4 *)((int)pvVar25 + 0x47c);
    uVar14 = *(undefined4 *)((int)pvVar25 + 0x480);
    uVar15 = *(undefined4 *)((int)pvVar25 + 0x484);
    local_84[0x12] = *(undefined4 *)((int)pvVar25 + 0x478);
    local_84[0x13] = uVar13;
    local_84[0x14] = uVar14;
    local_84[0x15] = uVar15;
    *(undefined8 *)(local_84 + 0x16) = *(undefined8 *)((int)pvVar25 + 0x488);
    *local_84 = &PTR_FUN_1005fb38;
    *(undefined1 *)(local_84 + 0x48) = uVar7;
    local_84[0x18] = 0;
    local_84[0x19] = 0;
    local_84[0x1a] = 0;
    local_84[0x1b] = 0;
    local_84[1] = uVar10;
    local_84[2] = uVar9;
    local_84[3] = local_84 + 0x18;
    local_7c = (void *)FUN_1001a52d((void *)((int)local_7c + 0x1dbc),(int)local_50);
    if (local_7c == *(void **)((int)pvVar26 + 0x1dc4)) {
LAB_10017e50:
      iVar22 = *(int *)((int)pvVar26 + 0x1dc8);
      if (iVar22 == *(int *)((int)pvVar26 + 0x1dc4)) {
        local_68 = iVar22 * 2;
        if (iVar22 == 0) {
          local_68 = 0x10;
        }
        iVar22 = FUN_1005cbb9(local_68 * 0x28);
        if (iVar22 != 0) {
          uVar18 = 0;
          if (*(int *)((int)pvVar26 + 0x1dc4) != 0) {
            do {
              iVar11 = *(int *)((int)pvVar26 + 0x1dc0);
              uVar24 = uVar18 + 1;
              puVar20 = (undefined4 *)(iVar11 + uVar18 * 0x28);
              uVar9 = puVar20[1];
              uVar10 = puVar20[2];
              uVar13 = puVar20[3];
              puVar1 = (undefined4 *)(iVar22 + uVar18 * 0x28);
              *puVar1 = *puVar20;
              puVar1[1] = uVar9;
              puVar1[2] = uVar10;
              puVar1[3] = uVar13;
              puVar20 = (undefined4 *)(iVar11 + 0x10 + uVar18 * 0x28);
              uVar9 = puVar20[1];
              uVar10 = puVar20[2];
              uVar13 = puVar20[3];
              puVar1 = (undefined4 *)(iVar22 + 0x10 + uVar18 * 0x28);
              *puVar1 = *puVar20;
              puVar1[1] = uVar9;
              puVar1[2] = uVar10;
              puVar1[3] = uVar13;
              *(undefined8 *)(iVar22 + 0x20 + uVar18 * 0x28) =
                   *(undefined8 *)(iVar11 + 0x20 + uVar18 * 0x28);
              uVar18 = uVar24;
            } while (uVar24 < *(uint *)((int)pvVar26 + 0x1dc4));
          }
          thunk_FUN_1005cb9c(*(LPVOID *)((int)pvVar26 + 0x1dbc));
          *(int *)((int)pvVar26 + 0x1dbc) = iVar22;
          *(int *)((int)pvVar26 + 0x1dc0) = iVar22;
          *(uint *)((int)pvVar26 + 0x1dc8) = local_68;
        }
      }
      pvVar25 = *(void **)((int)pvVar26 + 0x1dc4);
      puVar20 = local_84;
      if (*(void **)((int)pvVar26 + 0x1dc8) != pvVar25) {
        for (; local_7c < pvVar25; pvVar25 = (void *)((int)pvVar25 - 1)) {
          iVar22 = *(int *)((int)pvVar26 + 0x1dc0);
          puVar3 = (undefined4 *)(iVar22 + -0x28 + (int)pvVar25 * 0x28);
          uVar9 = puVar3[1];
          uVar10 = puVar3[2];
          uVar13 = puVar3[3];
          puVar1 = (undefined4 *)(iVar22 + (int)pvVar25 * 0x28);
          *puVar1 = *puVar3;
          puVar1[1] = uVar9;
          puVar1[2] = uVar10;
          puVar1[3] = uVar13;
          puVar1 = (undefined4 *)(iVar22 + -0x18 + (int)pvVar25 * 0x28);
          uVar9 = puVar1[1];
          uVar10 = puVar1[2];
          uVar13 = puVar1[3];
          puVar3 = (undefined4 *)(iVar22 + 0x10 + (int)pvVar25 * 0x28);
          *puVar3 = *puVar1;
          puVar3[1] = uVar9;
          puVar3[2] = uVar10;
          puVar3[3] = uVar13;
          *(undefined8 *)(iVar22 + 0x20 + (int)pvVar25 * 0x28) =
               *(undefined8 *)(iVar22 + -8 + (int)pvVar25 * 0x28);
        }
        *(int *)((int)pvVar26 + 0x1dc4U) = *(int *)((int)pvVar26 + 0x1dc4U) + 1;
        iVar22 = *(int *)((int)pvVar26 + 0x1dc0);
        pfVar2 = (float *)(iVar22 + (int)local_7c * 0x28);
        *pfVar2 = local_50[0];
        pfVar2[1] = local_50[1];
        pfVar2[2] = local_50[2];
        pfVar2[3] = local_50[3];
        puVar4 = (uint *)(iVar22 + 0x10 + (int)local_7c * 0x28);
        *puVar4 = local_40;
        puVar4[1] = uStack_3c;
        puVar4[2] = uStack_38;
        puVar4[3] = (uint)puStack_34;
        *(undefined4 **)(*(int *)((int)pvVar26 + 0x1dc0) + 0x20 + (int)local_7c * 0x28) = local_84;
      }
    }
    else {
      uVar18 = 0;
      iVar22 = *(int *)((int)pvVar26 + 0x1dc0) + (int)local_7c * 0x28;
      do {
        if ((*(float *)(iVar22 + uVar18 * 8) != local_50[uVar18 * 2]) ||
           (*(float *)(iVar22 + 4 + uVar18 * 8) != local_50[uVar18 * 2 + 1])) goto LAB_10017e50;
        uVar18 = uVar18 + 1;
      } while (uVar18 < 4);
      *(undefined4 **)(*(int *)((int)pvVar26 + 0x1dc0) + 0x20 + (int)local_7c * 0x28) = local_84;
      puVar20 = local_84;
    }
  }
  else {
    uVar18 = 0;
    iVar22 = *(int *)((int)pvVar25 + 0x1dc0) + local_68 * 0x28;
    do {
      if ((*(float *)(iVar22 + uVar18 * 8) != local_50[uVar18 * 2]) ||
         (*(float *)(iVar22 + 4 + uVar18 * 8) != local_50[uVar18 * 2 + 1])) goto LAB_10017d35;
      uVar18 = uVar18 + 1;
    } while (uVar18 < 4);
    puVar20 = (undefined4 *)(*(int *)((int)pvVar25 + 0x1dc0) + (local_68 * 5 + 4) * 8);
    if (puVar20 == (undefined4 *)0x0) goto LAB_10017d35;
    puVar20 = (undefined4 *)*puVar20;
    pvVar26 = pvVar25;
  }
  piVar21 = (int *)FUN_1001a156(puVar20,local_78,0);
  pvVar25 = pvVar26;
  if (piVar21 != (int *)0x0) {
    local_80 = *piVar21;
    local_58 = piVar21[1];
  }
LAB_10017f91:
  if (((*(byte *)((int)pvVar25 + 0x18f8) & 4) != 0) &&
     (((local_8c == 0 || (local_8c == 6)) && (*(char *)((int)pvVar25 + 0x1d43) != '\0')))) {
    FUN_10013708((int)pvVar25 + 0x1844,(int)pvVar25 + 0x1884,(int)local_50);
    FUN_10013761(local_50,(undefined4 *)((int)pvVar25 + 0xbf0),'\0');
    *(undefined1 *)((int)pvVar25 + 0x1d43) = 0;
    *(undefined1 *)((int)pvVar25 + 0x1d41) = 1;
  }
  if (local_80 == 0) {
    local_80 = *(int *)(*(int *)((int)pvVar25 + 0x1d58) + 0xe4 + local_8c * 4);
    uStack_64 = local_8c;
  }
  else {
    uStack_64 = 0xc;
  }
  if ((local_8c == 5) || (local_8c == 0xb)) {
    cVar23 = '\x01';
  }
  else {
    cVar23 = '\0';
  }
  cVar8 = *(char *)((int)pvVar25 + 0x191b);
  *(char *)((int)pvVar25 + 0x191b) = cVar23;
  *(byte *)((int)pvVar25 + 0x1d38) = *(byte *)((int)pvVar25 + 0x1d38) | cVar23 != cVar8;
  local_68 = param_2;
  local_60 = 0;
  local_68 = FUN_10018de0((void *)((int)pvVar25 + 0x1d94),(int *)&local_68);
  local_70 = (0x1000 - *(int *)((int)pvVar25 + 0x54)) - *(int *)((int)pvVar25 + 0x50);
  local_84 = (undefined4 *)CONCAT31(local_84._1_3_,local_70 < param_7);
  local_74 = (0x1000 - *(int *)((int)pvVar25 + 0x6c)) - *(int *)((int)pvVar25 + 0x68);
  local_6c = &DAT_10062158;
  local_7c = (void *)CONCAT31(local_7c._1_3_,local_74 < param_8);
  if (*(char *)((int)pvVar25 + 0x1904) == '\0') {
    local_6c = &DAT_10062174;
  }
  if (((((*(char *)((int)pvVar25 + 0x1905) != '\0') || (*(uint *)((int)pvVar25 + 0x990) != local_88)
        ) || ((bVar16 ||
              ((((*(int *)((int)pvVar25 + 0x4f4) != param_5 ||
                 (*(int *)((int)pvVar25 + 0x4b0) != param_6)) ||
                (*(int *)((int)pvVar25 + 0x1f38) != param_4)) ||
               ((*(int *)((int)pvVar25 + 0x1ef8) != param_3 ||
                (*(int *)((int)pvVar25 + 0x1eec) != local_80)))))))) ||
      (*(int *)((int)pvVar25 + 0x18e0) != *(int *)(param_2 + 4))) ||
     (((*(int *)((int)pvVar25 + 0x1f4c) != *(int *)(local_6c + param_1 * 4) ||
       ((*(int *)((int)pvVar25 + 0x6c) != 0) != (param_8 != 0))) ||
      ((local_70 < param_7 ||
       ((local_74 < param_8 || (*(uint *)((int)pvVar25 + 0x1ee8) != local_68)))))))) {
    iVar22 = 0;
    if (param_3 == *(int *)((int)pvVar25 + 0x1d74)) {
      iVar22 = param_6;
    }
    FUN_10017490(pvVar25,local_70 < param_7,local_74 < param_8,iVar22);
    if (param_3 == *(int *)((int)pvVar25 + 0x1d74)) {
      param_5 = *(int *)((int)pvVar25 + 0x5c);
    }
    if (*(char *)((int)pvVar25 + 0x1905) != '\0') {
      *(undefined1 *)((int)pvVar25 + 0x1d39) = 1;
      *(uint *)((int)pvVar25 + 0x1d34) = *(uint *)((int)pvVar25 + 0x1d34) | 1;
    }
    if (bVar16) {
      *(uint *)((int)pvVar25 + 0xf24) = (uint)*(byte *)(param_2 + 0x4d);
      *(uint *)((int)pvVar25 + 0xf34) = (uint)*(byte *)(param_2 + 0x55);
      *(uint *)((int)pvVar25 + 0xf44) = (uint)*(byte *)(param_2 + 0x5d);
      *(uint *)((int)pvVar25 + 0xf54) = (uint)*(byte *)(param_2 + 0x65);
      *(uint *)((int)pvVar25 + 0xf64) = (uint)*(byte *)(param_2 + 0x6d);
      *(uint *)((int)pvVar25 + 0xf74) = (uint)*(byte *)(param_2 + 0x75);
      *(uint *)((int)pvVar25 + 0xf84) = (uint)*(byte *)(param_2 + 0x7d);
      *(uint *)((int)pvVar25 + 0xf94) = (uint)*(byte *)(param_2 + 0x85);
      *(undefined1 *)((int)pvVar25 + 0x1d41) = 1;
    }
    if (*(uint *)((int)pvVar25 + 0x990) != local_88) {
      *(uint *)((int)pvVar25 + 0x990) = local_88;
      *(undefined1 *)((int)pvVar25 + 0x1d41) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x4b0) != param_6) {
      *(int *)((int)pvVar25 + 0x4b0) = param_6;
      *(undefined1 *)((int)pvVar25 + 0x1d3f) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x1ef8) != param_3) {
      *(int *)((int)pvVar25 + 0x1ef8) = param_3;
      *(undefined1 *)((int)pvVar25 + 0x1d3f) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x4f4) != param_5) {
      *(int *)((int)pvVar25 + 0x4f4) = param_5;
      *(undefined1 *)((int)pvVar25 + 0x1d3f) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x1f38) != param_4) {
      *(int *)((int)pvVar25 + 0x1f38) = param_4;
      *(undefined1 *)((int)pvVar25 + 0x1d40) = 1;
    }
    if (*(uint *)((int)pvVar25 + 0x1ee8) != local_68) {
      *(uint *)((int)pvVar25 + 0x1ee8) = local_68;
      *(undefined1 *)((int)pvVar25 + 0x2270) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x1ef4) != local_58) {
      *(int *)((int)pvVar25 + 0x1ef4) = local_58;
      *(undefined1 *)((int)pvVar25 + 0x2270) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x1eec) != local_80) {
      iVar22 = *(int *)((int)pvVar25 + 0x1d58);
      *(int *)((int)pvVar25 + 0x1eec) = local_80;
      if ((((local_80 == *(int *)(iVar22 + 0xf4)) || (local_80 == *(int *)(iVar22 + 0xf0))) ||
          (local_80 == *(int *)(iVar22 + 0x10c))) || (local_80 == *(int *)(iVar22 + 0x108))) {
        local_78 = local_78 | 0x3f;
      }
      *(undefined1 *)((int)pvVar25 + 0x2270) = 1;
      *(uint *)((int)pvVar25 + 0x1f50) = local_78 & 0x3f;
    }
    if ((*(int *)((int)pvVar25 + 0x18e0) != *(int *)(param_2 + 4)) ||
       (*(char *)((int)pvVar25 + 0x1905) != '\0')) {
      *(int *)((int)pvVar25 + 0x18e0) = *(int *)(param_2 + 4);
      *(undefined1 *)((int)pvVar25 + 0x1d3e) = 1;
    }
    if (*(int *)((int)pvVar25 + 0x1f4c) != *(int *)(local_6c + param_1 * 4)) {
      *(int *)((int)pvVar25 + 0x1f4c) = *(int *)(local_6c + param_1 * 4);
      *(undefined1 *)((int)pvVar25 + 0x2270) = 1;
    }
    bVar17 = *(byte *)((int)pvVar25 + 0x1905);
    *(byte *)((int)pvVar25 + 0x1d3c) = *(byte *)((int)pvVar25 + 0x1d3c) | bVar17;
    *(byte *)((int)pvVar25 + 0x1d3b) = *(byte *)((int)pvVar25 + 0x1d3b) | bVar17;
    *(byte *)((int)pvVar25 + 0x1d3d) = *(byte *)((int)pvVar25 + 0x1d3d) | bVar17;
    *(byte *)((int)pvVar25 + 0x1d38) = *(byte *)((int)pvVar25 + 0x1d38) | bVar17;
    if (bVar17 != 0) {
      iVar22 = 900;
      if ((*(byte *)((int)pvVar25 + 0x18f8) & 1) == 0) {
        iVar22 = 0x39c;
      }
      *(undefined1 *)((int)pvVar25 + 0x1905) = 0;
      fVar27 = *(float *)(iVar22 + 8 + (int)pvVar25);
      fVar5 = *(float *)(iVar22 + 0xc + (int)pvVar25);
      fVar29 = 2.0 / fVar27;
      fVar6 = *(float *)(iVar22 + 4 + (int)pvVar25);
      fVar30 = -2.0 / fVar5;
      fVar28 = (*(float *)(iVar22 + (int)pvVar25) * -2.0) / fVar27 - 1.0;
      fVar27 = (fVar6 + fVar6) / fVar5 + 1.0;
      if (((fVar29 != *(float *)((int)pvVar25 + 0x9a0)) ||
          (fVar30 != *(float *)((int)pvVar25 + 0x9a4))) ||
         ((fVar28 != *(float *)((int)pvVar25 + 0x9a8) ||
          (fVar27 != *(float *)((int)pvVar25 + 0x9ac))))) {
        *(float *)((int)pvVar25 + 0x9a0) = fVar29;
        *(float *)((int)pvVar25 + 0x9a4) = fVar30;
        *(float *)((int)pvVar25 + 0x9a8) = fVar28;
        *(float *)((int)pvVar25 + 0x9ac) = fVar27;
        *(undefined1 *)((int)pvVar25 + 0x1d41) = 1;
      }
    }
  }
  return;
}

