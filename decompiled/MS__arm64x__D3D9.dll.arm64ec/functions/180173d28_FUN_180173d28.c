/*
 * FUN_180173d28 at 180173d28
 * undefined FUN_180173d28(void)
 * Address ranges: 180173d28-18017419f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180173d28(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
             ulonglong param_5)

{
  longlong lVar1;
  longlong lVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined4 local_f0 [2];
  undefined4 local_e8;
  uint local_e0;
  undefined8 local_d8;
  uint local_c0;
  undefined4 local_80;
  byte local_7c;
  undefined4 local_60 [8];
  
  uVar19 = 0;
  uVar12 = param_1;
  do {
    lVar1 = param_3 + uVar19 * 0x10;
    uVar7 = *(ushort *)(lVar1 + 0x100);
    uVar18 = (uint)uVar19;
    if ((uVar7 != 0) || (*(short *)(param_3 + uVar19 * 0x10 + 0x180) != 0)) {
      uVar8 = *(ushort *)(lVar1 + 0x180);
      lVar17 = param_3 + uVar19 * 0x10;
      if ((uVar8 & 0xfeff) == uVar7) {
        lVar17 = param_3 + uVar19 * 0x10;
        uVar16 = 1;
        if (*(ushort *)(lVar17 + 0x102) != (*(ushort *)(lVar17 + 0x182) & 0xfeff))
        goto LAB_180173da8;
      }
      else {
LAB_180173da8:
        uVar16 = 0;
      }
      puVar3 = (ushort *)(lVar17 + 0x186);
      uVar4 = *(ushort *)(lVar1 + 0x184) & 0xfeff;
      if ((*(ushort *)(lVar1 + 0x104) == uVar4) &&
         (*(ushort *)(lVar17 + 0x106) == (*(ushort *)(lVar17 + 0x186) & 0xfeff))) {
        uVar13 = 1;
        uVar15 = 1;
      }
      else {
        uVar13 = 0;
        uVar15 = 0;
      }
      uVar6 = *(uint *)(param_2 + uVar19 * 4);
      uVar5 = uVar6 & 0x1f;
      if ((uVar5 < 0x1b) && ((&DAT_180225340)[uVar5] != '\0')) {
        if ((*(ushort *)(lVar1 + 0x104) != (*puVar3 & 0xfeff)) ||
           (uVar13 = 1, *(ushort *)(lVar1 + 0x106) != uVar4)) {
          uVar13 = 0;
        }
        uVar13 = uVar13 | uVar15;
      }
      if (uVar5 != (uVar6 >> 5 & 0x1f)) {
        uVar16 = 0;
      }
      bVar9 = false;
      uVar14 = 0;
      do {
        bVar10 = true;
        if (bVar9) break;
        lVar2 = lVar17 + uVar14 * 2;
        if (((*(ushort *)(lVar2 + 0x102) & 0xf0) == 0x70 && uVar7 != 0) ||
           (bVar9 = false, (*(ushort *)(lVar2 + 0x182) & 0xf0) == 0x70 && uVar8 != 0)) {
          bVar9 = true;
        }
        uVar15 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar15;
        bVar10 = bVar9;
      } while (uVar15 < 3);
      uVar14 = 0;
      if (bVar10) {
        if (((uint)((param_5 & 0xffffffffffff) >> ((ulonglong)(uVar18 * 3) & 0x3f)) & 7) - 5 < 2) {
          local_c0 = 0;
          if (((uint)(param_5 >> 0x32) & 1) != 0) {
            local_c0 = FUN_18020bf88(param_3,4,1);
          }
        }
        else {
          local_c0 = 0;
        }
        uVar11 = FUN_18020bf88(param_3,4,1);
        uVar14 = uVar11 & 0xffffffff;
        local_e8 = CONCAT31(local_e8._1_3_,*(short *)(lVar17 + 0x10a) != 0);
        local_f0[0] = CONCAT31(local_f0[0]._1_3_,*(short *)(lVar17 + 0x108) != 0);
        FUN_18016fa40(uVar11,param_3,uVar19,uVar18 + 5 | 0x410100,uVar14,local_c0,param_4,param_5);
        uVar12 = FUN_18020c028(param_3,local_c0);
      }
      local_c0 = 0;
      uVar15 = *(uint *)(param_2 + uVar19 * 4);
      if ((((uVar15 & 0x1f) != 0x18) && ((uVar15 & 0x3e0) == 0x300)) &&
         ((*(ushort *)(lVar1 + 0x100) == (*(ushort *)(lVar1 + 0x184) & 0xf0) ||
          (*(ushort *)(lVar1 + 0x100) == (*puVar3 & 0xf0))))) {
        uVar12 = FUN_18020bf88(param_3,4,1);
        local_c0 = ((uint)uVar12 & 0x3f) << 10 | 0xb0;
      }
      if (uVar7 != 0) {
        uVar15 = local_c0;
        if (local_c0 == 0) {
          uVar15 = (uint)*(ushort *)(lVar1 + 0x100);
        }
        local_d8 = CONCAT62(local_d8._2_6_,*(undefined2 *)(lVar1 + 0x106));
        local_e0 = CONCAT22(local_e0._2_2_,*(undefined2 *)(lVar1 + 0x104));
        local_e8 = CONCAT22(local_e8._2_2_,*(undefined2 *)(lVar17 + 0x102));
        local_f0[0] = CONCAT22(local_f0[0]._2_2_,*(undefined2 *)(lVar17 + 0x10c));
        uVar12 = FUN_1801702a8(param_1,param_3,param_4,uVar19,*(uint *)(param_2 + uVar19 * 4) & 0x1f
                               ,uVar14,(uVar16 & uVar13) << 3 | 7,uVar15);
      }
      if (((uVar16 & uVar13) == 0) && (uVar8 != 0)) {
        local_d8 = CONCAT62(local_d8._2_6_,*puVar3);
        local_e0 = CONCAT22(local_e0._2_2_,*(undefined2 *)(lVar1 + 0x184));
        local_e8 = CONCAT22(local_e8._2_2_,*(undefined2 *)(lVar17 + 0x182));
        local_f0[0] = CONCAT22(local_f0[0]._2_2_,*(undefined2 *)(lVar17 + 0x18c));
        uVar12 = FUN_1801702a8(param_1,param_3,param_4,uVar19,
                               *(uint *)(param_2 + uVar19 * 4) >> 5 & 0x1f,uVar14,8,
                               *(undefined2 *)(lVar1 + 0x180));
      }
      if (local_c0 != 0) {
        uVar12 = FUN_18016fe40(uVar12,local_60,param_3,param_4,*(undefined2 *)(lVar1 + 0x100));
        FUN_18016ff30(uVar12,&local_80,param_3,param_4,0xffffffff,0xffffffff,local_c0,0);
        local_d8 = 0;
        local_e0 = (uint)local_7c;
        local_e8 = local_80;
        local_f0[0] = 7;
        FUN_18020d408(param_3,param_4,0x36,local_60[0],local_f0,0x20);
        FUN_18020c028(param_3,0);
      }
      uVar16 = *(uint *)(param_3 + 0x210) & (0x1010101 << (ulonglong)(uVar18 & 0x1f) ^ 0xffffffffU);
      *(uint *)(param_3 + 0x210) = uVar16;
      if (((uVar16 & 0xff) == 0) && ((*(uint *)(param_3 + 0x224) & 0x3f00) == 0)) {
        FUN_18020c028(param_3);
        *(undefined4 *)(param_3 + 0x224) = 0;
      }
      if ((*(uint *)(param_3 + 0x210) & 0xff0000) == 0) {
        FUN_18020c028(param_3,*(undefined4 *)(param_3 + 0x220));
        *(undefined4 *)(param_3 + 0x220) = 0;
      }
      if ((*(uint *)(param_3 + 0x210) & 0xff000000) == 0) {
        FUN_18020c028(param_3,*(undefined4 *)(param_3 + 0x21c));
        *(undefined4 *)(param_3 + 0x21c) = 0;
      }
      uVar12 = FUN_18020c028(param_3,uVar14);
    }
    uVar19 = (ulonglong)(uVar18 + 1);
    if (7 < uVar18 + 1) {
      return 1;
    }
  } while( true );
}

