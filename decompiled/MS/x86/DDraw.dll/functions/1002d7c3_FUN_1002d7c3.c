/*
 * FUN_1002d7c3 at 1002d7c3
 * undefined __stdcall FUN_1002d7c3(int * param_1, undefined4 param_2, undefined4 param_3, uint * param_4, int param_5, int param_6, int param_7)
 * Address ranges: 1002d7c3-1002d9ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d7c3(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5,
                 int param_6,int param_7)

{
  uint *puVar1;
  uint *puVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int local_1c;
  int local_18;
  int local_14;
  
  sVar3 = (short)*param_4;
  uVar10 = param_1[2] - *param_1;
  local_14 = param_1[1];
  if ((char)param_4[1] == '\0') {
    if (local_14 < param_1[3]) {
      iVar5 = (uVar10 & 0xfffffff8) * 2;
      local_1c = param_7;
      local_18 = param_5;
      do {
        if (uVar10 >> 3 != 0) {
          uVar11 = 0;
          do {
            uVar12 = uVar11 + 1;
            auVar14 = *(undefined1 (*) [16])(local_18 + uVar11 * 0x10);
            uVar15 = CONCAT22(-(ushort)(auVar14._2_2_ == sVar3),-(ushort)(auVar14._0_2_ == sVar3));
            uVar16 = CONCAT22(-(ushort)(auVar14._6_2_ == sVar3),-(ushort)(auVar14._4_2_ == sVar3));
            uVar17 = CONCAT22(-(ushort)(auVar14._10_2_ == sVar3),-(ushort)(auVar14._8_2_ == sVar3));
            uVar18 = CONCAT22(-(ushort)(auVar14._14_2_ == sVar3),-(ushort)(auVar14._12_2_ == sVar3))
            ;
            puVar1 = (uint *)(local_1c + uVar11 * 0x10);
            uVar6 = puVar1[1];
            uVar7 = puVar1[2];
            uVar8 = puVar1[3];
            puVar2 = (uint *)(local_1c + uVar11 * 0x10);
            *puVar2 = *puVar1 & uVar15 | ~uVar15 & auVar14._0_4_;
            puVar2[1] = uVar6 & uVar16 | ~uVar16 & auVar14._4_4_;
            puVar2[2] = uVar7 & uVar17 | ~uVar17 & auVar14._8_4_;
            puVar2[3] = uVar8 & uVar18 | ~uVar18 & auVar14._12_4_;
            uVar11 = uVar12;
          } while (uVar12 < uVar10 >> 3);
        }
        uVar11 = 0;
        if ((uVar10 & 7) != 0) {
          do {
            uVar4 = *(ushort *)(local_18 + iVar5 + uVar11 * 2);
            if ((uint)uVar4 != *param_4) {
              *(ushort *)(local_1c + iVar5 + uVar11 * 2) = uVar4;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uVar10 & 7));
        }
        local_1c = local_1c + param_4[5];
        local_18 = local_18 + param_6;
        local_14 = local_14 + 1;
      } while (local_14 < param_1[3]);
    }
  }
  else if (local_14 < param_1[3]) {
    local_1c = param_5;
    do {
      if (uVar10 >> 3 != 0) {
        uVar11 = 0;
        do {
          iVar9 = uVar11 * 0x10;
          iVar5 = uVar11 * -0x10;
          uVar11 = uVar11 + 1;
          auVar14 = *(undefined1 (*) [16])(local_1c + iVar5 + -0x10);
          auVar13._0_8_ = auVar14._8_8_;
          auVar13._8_4_ = auVar14._0_4_;
          auVar13._12_4_ = auVar14._4_4_;
          auVar14 = pshufhw(auVar13,auVar13,0x1b);
          auVar14 = pshuflw(auVar14,auVar14,0x1b);
          uVar12 = CONCAT22(-(ushort)(auVar14._2_2_ == sVar3),-(ushort)(auVar14._0_2_ == sVar3));
          uVar15 = CONCAT22(-(ushort)(auVar14._6_2_ == sVar3),-(ushort)(auVar14._4_2_ == sVar3));
          uVar16 = CONCAT22(-(ushort)(auVar14._10_2_ == sVar3),-(ushort)(auVar14._8_2_ == sVar3));
          uVar17 = CONCAT22(-(ushort)(auVar14._14_2_ == sVar3),-(ushort)(auVar14._12_2_ == sVar3));
          puVar1 = (uint *)(iVar9 + param_7);
          uVar6 = puVar1[1];
          uVar7 = puVar1[2];
          uVar8 = puVar1[3];
          puVar2 = (uint *)(iVar9 + param_7);
          *puVar2 = *puVar1 & uVar12 | ~uVar12 & auVar14._0_4_;
          puVar2[1] = uVar6 & uVar15 | ~uVar15 & auVar14._4_4_;
          puVar2[2] = uVar7 & uVar16 | ~uVar16 & auVar14._8_4_;
          puVar2[3] = uVar8 & uVar17 | ~uVar17 & auVar14._12_4_;
        } while (uVar11 < uVar10 >> 3);
      }
      uVar11 = 0;
      if ((uVar10 & 7) != 0) {
        do {
          uVar4 = *(ushort *)(local_1c + (uVar10 & 0xfffffff8) * -2 + uVar11 * -2 + -2);
          if ((uint)uVar4 != *param_4) {
            *(ushort *)((uVar10 & 0xfffffff8) * 2 + param_7 + uVar11 * 2) = uVar4;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uVar10 & 7));
      }
      param_7 = param_7 + param_4[5];
      local_1c = local_1c + param_6;
      local_14 = local_14 + 1;
    } while (local_14 < param_1[3]);
  }
  return;
}

