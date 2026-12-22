/*
 * FUN_1001c080 at 1001c080
 * undefined FUN_1001c080(void)
 * Address ranges: 1001c080-1001c55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001c080(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined1 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  uint *puVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  undefined8 *local_260;
  undefined8 *puStack_25c;
  uint local_258;
  undefined8 local_250;
  undefined4 local_248;
  uint local_240 [2];
  undefined8 local_238;
  undefined4 local_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 local_218;
  uint local_190;
  uint uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined2 local_178;
  undefined8 local_174;
  undefined8 local_16c;
  undefined1 auStack_164 [96];
  undefined1 auStack_104 [192];
  undefined8 uStack_44;
  undefined1 local_3c;
  
  local_258 = 0x100;
  local_260 = (undefined8 *)FUN_10156250(0x100);
  local_174 = 0;
  puVar20 = auStack_164;
  iVar22 = 4;
  local_16c = 0;
  do {
    *(undefined8 *)(puVar20 + 0xc) = 0;
    *(undefined4 *)(puVar20 + 0x14) = 0;
    iVar22 = iVar22 + -1;
    puVar20 = puVar20 + 0x18;
  } while (iVar22 != 0);
  uStack_44 = 0;
  local_3c = 0;
  local_228 = 0x200000001;
  local_220 = 0xff1700000000;
  local_218 = 0xff0000000000;
  local_178 = 0xffff;
  local_188 = 0;
  uStack_180 = 0xffffffffffffffff;
  puStack_25c = local_260;
  FUN_1001c008(&local_228);
  local_238 = 0;
  local_230 = 0x80;
  uVar17 = FUN_10156250(0x80);
  local_250 = 0;
  local_238 = CONCAT44(uVar17,uVar17);
  local_248 = 0x80;
  uVar17 = FUN_10156250(0x80);
  iVar22 = 0;
  local_250 = CONCAT44(uVar17,uVar17);
  while( true ) {
    pbVar3 = (byte *)(param_1 + iVar22 * 0x14);
    bVar7 = *pbVar3;
    if (bVar7 == 0xff) goto LAB_1001c1d8;
    if ((bVar7 & 0x7f) == 0x1e) break;
    if ((char)bVar7 < '\0') {
      FUN_1001ba80();
    }
    else {
      FUN_1001b060(&local_228,&local_238,pbVar3);
    }
    iVar22 = iVar22 + 1;
  }
  local_3c = 1;
  do {
    pcVar4 = (char *)(param_1 + iVar22 * 0x14);
    if (*pcVar4 < '\0') {
      FUN_1001ba80();
    }
    else {
      FUN_1001b060(&local_228,&local_250,pcVar4);
    }
    iVar22 = iVar22 + 1;
  } while (*(char *)(param_1 + iVar22 * 0x14) != -1);
LAB_1001c1d8:
  FUN_1001bee0(&local_228,&local_238,1);
  iVar22 = 0;
  uVar23 = 0;
  local_190 = local_190 | (uint)local_188;
  local_188 = CONCAT44(uStack_18c | local_188._4_4_,local_190);
  do {
    local_240[0] = local_190;
    if (((*(byte *)((int)local_240 + ((int)uVar23 >> 3)) >> (ulonglong)(uVar23 & 7) & 1) != 0) &&
       ((&DAT_10185ae0)[uVar23] != '\0')) {
      FUN_100024a0(&local_260,0x30ff0200000000,uVar23,0xffffffff,0,0);
      iVar22 = iVar22 + 1;
      local_190 = (uint)local_188;
    }
    uVar23 = uVar23 + 1;
  } while (uVar23 < 0x10);
  iVar22 = iVar22 * 4;
  FUN_100024a0(&local_260,0x890200000210,local_228 & 0xffffffff,0x80000004,iVar22 + 4,0);
  FUN_100024a0(&local_260,0x890200000210,local_228._4_4_,0x80000004,iVar22 + 8,0);
  FUN_100024a0(&local_260,0x890200000210,local_220 & 0xffffffff,0x80000004,iVar22 + 0xc,0);
  puVar13 = puStack_25c;
  puVar10 = local_260;
  FUN_100023d0(&local_260,local_238 & 0xffffffff,local_238._4_4_ - (int)local_238);
  iVar22 = 0x10;
  uVar23 = (uint)local_188;
  do {
    local_240[0] = uVar23;
    if (((*(byte *)((int)local_240 + ((int)(iVar22 - 1U) >> 3)) >> (ulonglong)(iVar22 - 1U & 7) & 1)
         != 0) && (*(char *)(iVar22 + 0x10185adf) != '\0')) {
      FUN_100024a0(&local_260,0x8f0200000000,iVar22 + -1,0xffffffff,0,0);
      uVar23 = (uint)local_188;
    }
    iVar22 = iVar22 + -1;
  } while (iVar22 != 0);
  FUN_100024a0(&local_260,0xc30100000000,0xffffffff,0xffffffff,0,0);
  puVar14 = puStack_25c;
  puVar11 = local_260;
  puVar16 = (undefined8 *)local_250;
  uVar23 = local_250._4_4_ - (int)(undefined8 *)local_250;
  puVar18 = (undefined8 *)local_250;
  if (local_258 < (int)puStack_25c + (uVar23 - (int)local_260)) {
    FUN_10002348(&local_260,uVar23);
    puVar18 = (undefined8 *)local_250;
  }
  puVar15 = puStack_25c;
  puVar12 = local_260;
  puVar1 = puVar16;
  puVar2 = puStack_25c;
  for (uVar21 = uVar23 >> 3; uVar21 != 0; uVar21 = uVar21 - 1) {
    uVar25 = *puVar1;
    puVar1 = puVar1 + 1;
    *puVar2 = uVar25;
    puVar2 = puVar2 + 1;
    puVar18 = (undefined8 *)local_250;
  }
  if ((uVar23 >> 2 & 1) != 0) {
    *(undefined4 *)puVar2 = *(undefined4 *)puVar1;
    puVar18 = (undefined8 *)local_250;
  }
  puVar20 = (undefined1 *)((uVar23 & 0xfffffffc) + (int)puVar16);
  puVar5 = (undefined1 *)((uVar23 & 0xfffffffc) + (int)puStack_25c);
  for (uVar21 = uVar23 & 3; uVar21 != 0; uVar21 = uVar21 - 1) {
    uVar8 = *puVar20;
    puVar20 = puVar20 + 1;
    *puVar5 = uVar8;
    puVar5 = puVar5 + 1;
    puVar18 = (undefined8 *)local_250;
  }
  uVar21 = 0;
  if ((uint)local_16c != 0) {
    if ((uint)local_16c == 0) {
      puVar26 = (uint *)&DAT_0000000c;
      piVar28 = (int *)&DAT_00000008;
      piVar27 = (int *)&DAT_00000004;
      goto LAB_1001c44c;
    }
    do {
      iVar22 = local_174._4_4_ + uVar21 * 0x20;
      puVar26 = (uint *)(iVar22 + 0x14);
      piVar28 = (int *)(iVar22 + 0x10);
      piVar27 = (int *)(iVar22 + 0xc);
LAB_1001c44c:
      uVar24 = 0;
      if (*puVar26 != 0) {
        do {
          iVar22 = uVar24 * 4;
          uVar24 = uVar24 + 1;
          uVar6 = *(uint *)(*piVar28 + iVar22);
          iVar22 = (int)puVar13 + (uVar6 - (int)puVar10);
          if ((int)uVar6 < 0) {
            iVar22 = (int)puVar14 + ((uVar6 & 0x7fffffff) - (int)puVar11);
          }
          *(int *)((int)local_260 + iVar22 + -4) =
               (int)puVar14 + ((*piVar27 - iVar22) - (int)puVar11);
        } while (uVar24 < *puVar26);
      }
      uVar21 = uVar21 + 1;
      puVar18 = (undefined8 *)local_250;
    } while (uVar21 < (uint)local_16c);
  }
  FUN_10156270(puVar18);
  FUN_10156270(local_238 & 0xffffffff);
  iVar22 = 4;
  puVar20 = auStack_104;
  do {
    puVar9 = (undefined4 *)(puVar20 + -0xc);
    iVar22 = iVar22 + -1;
    puVar20 = puVar20 + -0x18;
    FUN_10156270(*puVar9);
  } while (iVar22 != 0);
  FUN_1001c580(&local_174);
  iVar22 = (int)puVar15 + (uVar23 - (int)puVar12);
  iVar19 = (*(code *)PTR_FUN_1019112c)(0,iVar22,0x1000,0x40);
  iVar29 = 0;
  if (iVar19 != 0) {
    FUN_10156540(iVar19,puVar12,iVar22);
    iVar29 = iVar19;
  }
  FUN_10156270(puVar12);
  return iVar29;
}

