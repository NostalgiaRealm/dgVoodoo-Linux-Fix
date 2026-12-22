/*
 * FUN_180064bd8 at 180064bd8
 * undefined FUN_180064bd8(void)
 * Address ranges: 180064bd8-180065017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180064bd8(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
             ulonglong param_5)

{
  longlong lVar1;
  longlong lVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined2 in_stack_ffffffffffffff10;
  undefined1 uVar21;
  undefined2 in_stack_ffffffffffffff18;
  undefined1 uVar22;
  undefined4 local_90;
  undefined1 local_8c;
  undefined4 local_70 [8];
  
  uVar19 = 0;
  uVar12 = param_1;
  do {
    uVar21 = (undefined1)((ushort)in_stack_ffffffffffffff10 >> 8);
    uVar22 = (undefined1)((ushort)in_stack_ffffffffffffff18 >> 8);
    lVar1 = param_3 + uVar19 * 0x10;
    uVar6 = *(ushort *)(lVar1 + 0x100);
    uVar18 = (uint)uVar19;
    if ((uVar6 != 0) || (*(short *)(param_3 + uVar19 * 0x10 + 0x180) != 0)) {
      uVar7 = *(ushort *)(lVar1 + 0x180);
      lVar17 = param_3 + uVar19 * 0x10;
      if ((uVar7 & 0xfeff) == uVar6) {
        lVar17 = param_3 + uVar19 * 0x10;
        uVar15 = 1;
        if (*(ushort *)(lVar17 + 0x102) != (*(ushort *)(lVar17 + 0x182) & 0xfeff))
        goto LAB_180064c58;
      }
      else {
LAB_180064c58:
        uVar15 = 0;
      }
      puVar3 = (ushort *)(lVar17 + 0x186);
      uVar4 = *(ushort *)(lVar1 + 0x184) & 0xfeff;
      if ((*(ushort *)(lVar1 + 0x104) == uVar4) &&
         (*(ushort *)(lVar17 + 0x106) == (*(ushort *)(lVar17 + 0x186) & 0xfeff))) {
        uVar13 = 1;
        uVar16 = 1;
      }
      else {
        uVar13 = 0;
        uVar16 = 0;
      }
      uVar5 = *(uint *)(param_2 + uVar19 * 4);
      uVar20 = uVar5 & 0x1f;
      if ((uVar20 < 0x1b) && ((&DAT_180225340)[uVar20] != '\0')) {
        if ((*(ushort *)(lVar1 + 0x104) != (*puVar3 & 0xfeff)) ||
           (uVar13 = 1, *(ushort *)(lVar1 + 0x106) != uVar4)) {
          uVar13 = 0;
        }
        uVar13 = uVar13 | uVar16;
      }
      if (uVar20 != (uVar5 >> 5 & 0x1f)) {
        uVar15 = 0;
      }
      bVar8 = false;
      uVar14 = 0;
      do {
        bVar9 = true;
        if (bVar8) break;
        lVar2 = lVar17 + uVar14 * 2;
        if (((*(ushort *)(lVar2 + 0x102) & 0xf0) == 0x70 && uVar6 != 0) ||
           (bVar8 = false, (*(ushort *)(lVar2 + 0x182) & 0xf0) == 0x70 && uVar7 != 0)) {
          bVar8 = true;
        }
        uVar16 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar16;
        bVar9 = bVar8;
      } while (uVar16 < 3);
      uVar14 = 0;
      if (bVar9) {
        uVar10 = 0;
        if ((((uint)((param_5 & 0xffffffffffff) >> ((ulonglong)(uVar18 * 3) & 0x3f)) & 7) - 5 < 2)
           && (((uint)(param_5 >> 0x32) & 1) != 0)) {
          uVar10 = FUN_1800eff78(param_3,4,1);
        }
        uVar11 = FUN_1800eff78(param_3,4,1);
        uVar14 = uVar11 & 0xffffffff;
        in_stack_ffffffffffffff18 = CONCAT11(uVar22,*(short *)(lVar17 + 0x10a) != 0);
        in_stack_ffffffffffffff10 = CONCAT11(uVar21,*(short *)(lVar17 + 0x108) != 0);
        FUN_180061050(uVar11,param_3,uVar19,uVar18 + 5 | 0x410100,uVar14,uVar10,param_4,param_5,
                      in_stack_ffffffffffffff10,in_stack_ffffffffffffff18);
        uVar12 = func_0x00018020c028(param_3,uVar10);
      }
      uVar16 = *(uint *)(param_2 + uVar19 * 4);
      uVar20 = 0;
      if ((((uVar16 & 0x1f) != 0x18) && ((uVar16 & 0x3e0) == 0x300)) &&
         ((*(ushort *)(lVar1 + 0x100) == (*(ushort *)(lVar1 + 0x184) & 0xf0) ||
          (*(ushort *)(lVar1 + 0x100) == (*puVar3 & 0xf0))))) {
        uVar12 = FUN_1800eff78(param_3,4,1);
        uVar20 = ((uint)uVar12 & 0x3f) << 10 | 0xb0;
      }
      if (uVar6 != 0) {
        uVar16 = uVar20;
        if (uVar20 == 0) {
          uVar16 = (uint)*(ushort *)(lVar1 + 0x100);
        }
        in_stack_ffffffffffffff18 = *(undefined2 *)(lVar17 + 0x102);
        in_stack_ffffffffffffff10 = *(undefined2 *)(lVar17 + 0x10c);
        uVar12 = FUN_180061778(param_1,param_3,param_4,uVar19,*(uint *)(param_2 + uVar19 * 4) & 0x1f
                               ,uVar14,(uVar15 & uVar13) << 3 | 7,uVar16,in_stack_ffffffffffffff10,
                               in_stack_ffffffffffffff18,*(undefined2 *)(lVar1 + 0x104),
                               *(undefined2 *)(lVar1 + 0x106));
      }
      if (((uVar15 & uVar13) == 0) && (uVar7 != 0)) {
        in_stack_ffffffffffffff18 = *(undefined2 *)(lVar17 + 0x182);
        in_stack_ffffffffffffff10 = *(undefined2 *)(lVar17 + 0x18c);
        uVar12 = FUN_180061778(param_1,param_3,param_4,uVar19,
                               *(uint *)(param_2 + uVar19 * 4) >> 5 & 0x1f,uVar14,8,
                               *(undefined2 *)(lVar1 + 0x180),in_stack_ffffffffffffff10,
                               in_stack_ffffffffffffff18,*(undefined2 *)(lVar1 + 0x184),*puVar3);
      }
      if (uVar20 != 0) {
        uVar12 = FUN_180061350(uVar12,local_70,param_3,param_4,*(undefined2 *)(lVar1 + 0x100));
        FUN_180061440(uVar12,&local_90,param_3,param_4,0xffffffff,0xffffffff,uVar20,0);
        FUN_1800f1318(param_3,param_4,0x36,local_70[0],7,local_90,local_8c,0);
        func_0x00018020c028(param_3,0);
      }
      uVar15 = *(uint *)(param_3 + 0x210) & (0x1010101 << (ulonglong)(uVar18 & 0x1f) ^ 0xffffffffU);
      *(uint *)(param_3 + 0x210) = uVar15;
      if (((uVar15 & 0xff) == 0) && ((*(uint *)(param_3 + 0x224) & 0x3f00) == 0)) {
        func_0x00018020c028(param_3);
        *(undefined4 *)(param_3 + 0x224) = 0;
      }
      if ((*(uint *)(param_3 + 0x210) & 0xff0000) == 0) {
        func_0x00018020c028(param_3,*(undefined4 *)(param_3 + 0x220));
        *(undefined4 *)(param_3 + 0x220) = 0;
      }
      if ((*(uint *)(param_3 + 0x210) & 0xff000000) == 0) {
        func_0x00018020c028(param_3,*(undefined4 *)(param_3 + 0x21c));
        *(undefined4 *)(param_3 + 0x21c) = 0;
      }
      uVar12 = func_0x00018020c028(param_3,uVar14);
    }
    uVar19 = (ulonglong)(uVar18 + 1);
    if (7 < uVar18 + 1) {
      return 1;
    }
  } while( true );
}

