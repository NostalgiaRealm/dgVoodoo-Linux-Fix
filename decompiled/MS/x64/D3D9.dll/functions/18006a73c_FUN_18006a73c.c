/*
 * FUN_18006a73c at 18006a73c
 * undefined8 __fastcall FUN_18006a73c(uint * param_1, longlong param_2, uint * param_3, longlong * param_4, ulonglong param_5)
 * Address ranges: 18006a73c-18006aca5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18006a73c(uint *param_1,longlong param_2,uint *param_3,longlong *param_4,ulonglong param_5)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  ushort uVar11;
  longlong lVar12;
  ushort uVar13;
  byte bVar14;
  ulonglong uVar15;
  ushort *puVar16;
  uint uVar17;
  ulonglong uVar18;
  byte bVar19;
  bool bVar20;
  uint in_stack_ffffffffffffff50;
  uint local_78 [8];
  uint local_58 [8];
  
  uVar15 = 0;
  uVar7 = param_5 & 0xffffffffffff;
  uVar18 = uVar15;
  do {
    uVar17 = (uint)uVar18;
    lVar12 = uVar18 * 0x10;
    uVar13 = (ushort)param_3[uVar18 * 4 + 0x40];
    if ((uVar13 != 0) || ((short)param_3[uVar18 * 4 + 0x60] != (short)uVar15)) {
      uVar2 = (ushort)param_3[uVar18 * 4 + 0x60];
      if ((uVar13 != (uVar2 & 0xfeff)) ||
         (bVar19 = 1,
         *(ushort *)((longlong)param_3 + lVar12 + 0x102) !=
         (*(ushort *)((longlong)param_3 + lVar12 + 0x182) & 0xfeff))) {
        bVar19 = (byte)uVar15;
      }
      puVar1 = (ushort *)((longlong)param_3 + lVar12 + 0x186);
      uVar11 = (ushort)param_3[uVar18 * 4 + 0x61] & 0xfeff;
      puVar16 = (ushort *)((longlong)param_3 + lVar12 + 0x106);
      if (((ushort)param_3[uVar18 * 4 + 0x41] == uVar11) && (*puVar16 == (*puVar1 & 0xfeff))) {
        bVar14 = 1;
      }
      else {
        bVar14 = 0;
      }
      uVar8 = *(uint *)(param_2 + uVar18 * 4);
      uVar10 = uVar8 & 0x1f;
      if ((uVar10 < 0x1b) && ((&DAT_180100c70)[uVar10] != '\0')) {
        if (((ushort)param_3[uVar18 * 4 + 0x41] == (*puVar1 & 0xfeff)) && (*puVar16 == uVar11)) {
          bVar5 = 1;
        }
        else {
          bVar5 = 0;
        }
        bVar14 = bVar14 | bVar5;
      }
      uVar7 = 0;
      uVar6 = 0;
      bVar5 = 0;
      if (uVar10 == (uVar8 >> 5 & 0x1f)) {
        bVar5 = bVar14;
      }
      bVar20 = false;
      do {
        bVar4 = true;
        if (bVar20) break;
        if ((((*(byte *)((longlong)param_3 + uVar7 * 2 + lVar12 + 0x102) & 0xf0) == 0x70) &&
            (uVar13 != 0)) ||
           (((*(byte *)((longlong)param_3 + uVar7 * 2 + lVar12 + 0x182) & 0xf0) == 0x70 &&
            (uVar2 != 0)))) {
          bVar20 = true;
        }
        else {
          bVar20 = false;
        }
        uVar8 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar8;
        bVar4 = bVar20;
      } while (uVar8 < 3);
      if (bVar4) {
        uVar8 = 0;
        if ((((uint)((param_5 & 0xffffffffffff) >> ((byte)uVar18 * '\x03' & 0x3f)) & 7) - 5 < 2) &&
           ((param_5 >> 0x32 & 1) != 0)) {
          uVar8 = FUN_1800eaac0((longlong)param_3,4,'\x01');
        }
        puVar9 = param_3;
        uVar6 = FUN_1800eaac0((longlong)param_3,4,'\x01');
        bVar20 = *(short *)((longlong)param_3 + lVar12 + 0x10a) != 0;
        in_stack_ffffffffffffff50 = CONCAT31((int3)(in_stack_ffffffffffffff50 >> 8),bVar20);
        FUN_180066360(CONCAT71((int7)((ulonglong)puVar9 >> 8),bVar20),param_3,uVar17,
                      uVar17 + 5 | 0x410100,uVar6,uVar8,param_4,param_5,
                      (short)param_3[uVar18 * 4 + 0x42] != 0,bVar20);
        FUN_1800eab60((longlong)param_3,uVar8);
      }
      uVar11 = 0;
      uVar8 = *(uint *)(param_2 + uVar18 * 4);
      puVar9 = (uint *)(ulonglong)uVar8;
      if ((((byte)uVar8 & 0x1f) != 0x18) &&
         (puVar9 = (uint *)(ulonglong)(uVar8 & 0x3e0), (uVar8 & 0x3e0) == 0x300)) {
        uVar3 = (ushort)param_3[uVar18 * 4 + 0x40];
        puVar9 = (uint *)(ulonglong)uVar3;
        if ((uVar3 == ((ushort)param_3[uVar18 * 4 + 0x61] & 0xf0)) || (uVar3 == (*puVar1 & 0xf0))) {
          puVar9 = param_3;
          uVar8 = FUN_1800eaac0((longlong)param_3,4,'\x01');
          uVar11 = (short)uVar8 << 10 | 0xb0;
        }
      }
      if (uVar13 != 0) {
        uVar13 = uVar11;
        if (uVar11 == 0) {
          uVar13 = (ushort)param_3[uVar18 * 4 + 0x40];
        }
        in_stack_ffffffffffffff50 =
             CONCAT22((short)(in_stack_ffffffffffffff50 >> 0x10),
                      *(undefined2 *)((longlong)param_3 + lVar12 + 0x102));
        puVar9 = param_1;
        FUN_180066ae0(param_1,param_3,param_4,uVar17,*(uint *)(param_2 + uVar18 * 4) & 0x1f,uVar6,
                      (bVar19 & bVar5) << 3 | 7,uVar13,(short)param_3[uVar18 * 4 + 0x43],
                      in_stack_ffffffffffffff50,(ushort)param_3[uVar18 * 4 + 0x41],*puVar16);
      }
      if (((bVar19 & bVar5) == 0) && (uVar2 != 0)) {
        in_stack_ffffffffffffff50 =
             CONCAT22((short)(in_stack_ffffffffffffff50 >> 0x10),
                      *(undefined2 *)((longlong)param_3 + lVar12 + 0x182));
        puVar9 = param_1;
        FUN_180066ae0(param_1,param_3,param_4,uVar17,*(uint *)(param_2 + uVar18 * 4) >> 5 & 0x1f,
                      uVar6,8,(ushort)param_3[uVar18 * 4 + 0x60],(short)param_3[uVar18 * 4 + 99],
                      in_stack_ffffffffffffff50,(ushort)param_3[uVar18 * 4 + 0x61],*puVar1);
      }
      if (uVar11 != 0) {
        FUN_180066770(puVar9,local_58,param_3,param_4,(ushort)param_3[uVar18 * 4 + 0x40]);
        FUN_18006685c(puVar9,local_78,param_3,param_4,-1,0xffffffff,uVar11,0);
        FUN_1800ebe00(param_3,param_4,0x36,(ulonglong)local_58[0]);
      }
      uVar15 = 0;
      uVar8 = ~(0x1010101 << ((byte)uVar18 & 0x1f)) & param_3[0x84];
      param_3[0x84] = uVar8;
      if (((char)uVar8 == '\0') && ((param_3[0x89] & 0x3f00) == 0)) {
        FUN_1800eab60((longlong)param_3,param_3[0x89]);
        param_3[0x89] = (uint)uVar15;
      }
      if ((param_3[0x84] & 0xff0000) == 0) {
        FUN_1800eab60((longlong)param_3,param_3[0x88]);
        param_3[0x88] = (uint)uVar15;
      }
      if ((param_3[0x84] & 0xff000000) == 0) {
        FUN_1800eab60((longlong)param_3,param_3[0x87]);
        param_3[0x87] = (uint)uVar15;
      }
      uVar7 = FUN_1800eab60((longlong)param_3,uVar6);
    }
    uVar18 = (ulonglong)(uVar17 + 1);
    if (7 < uVar17 + 1) {
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
  } while( true );
}

