/*
 * FUN_1011b7a8 at 1011b7a8
 * undefined FUN_1011b7a8(void)
 * Address ranges: 1011b7a8-1011bb37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1011b7a8(int *param_1,undefined8 param_2,char *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint local_180;
  char local_160;
  undefined7 uStack_15f;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined1 local_120;
  undefined7 uStack_11f;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 local_e0;
  undefined2 uStack_df;
  undefined1 uStack_dd;
  
  iVar9 = 0;
  iVar8 = (*(code *)PTR_FUN_10154098)(s_user32_dll_1014a998);
  if (iVar8 != 0) {
    uVar14 = 0;
    iVar3 = *(int *)(*(int *)(iVar8 + 0x3c) + iVar8 + 0x78) + iVar8;
    iVar5 = *(int *)(iVar3 + 0x20);
    uVar15 = *(uint *)(iVar3 + 0x18);
    if (uVar15 != 0) {
      while (iVar9 = FUN_1011e530(*(int *)(iVar5 + iVar8 + uVar14 * 4) + iVar8,param_3), iVar9 != 0)
      {
        uVar14 = uVar14 + 1;
        if (uVar15 <= uVar14) {
          return 0;
        }
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x1c) + iVar8 +
                      (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + iVar8 + uVar14 * 2) * 4) + iVar8;
      if (iVar3 == 0) {
        return 0;
      }
      local_160 = *param_3;
      local_180 = 0;
      uStack_157 = 0;
      uStack_150 = 0;
      uStack_15f = 0;
      uStack_158 = 0;
      uStack_147 = 0;
      local_140 = 0;
      uStack_14f = 0;
      uStack_148 = 0;
      uStack_137 = 0;
      uStack_130 = 0;
      uStack_13f = 0;
      uStack_138 = 0;
      uStack_127 = 0;
      local_120 = 0;
      uStack_12f = 0;
      uStack_128 = 0;
      uStack_117 = 0;
      uStack_110 = 0;
      uStack_11f = 0;
      uStack_118 = 0;
      uStack_107 = 0;
      local_100 = 0;
      uStack_10f = 0;
      uStack_108 = 0;
      uStack_f7 = 0;
      uStack_f0 = 0;
      uStack_ff = 0;
      uStack_f8 = 0;
      uStack_e7 = 0;
      local_e0 = 0;
      uStack_ef = 0;
      uStack_e8 = 0;
      uStack_df = 0;
      uStack_dd = 0;
      pcVar13 = &local_160;
      pcVar12 = param_3;
      cVar6 = local_160;
      while (cVar6 != '\0') {
        pcVar12 = pcVar12 + 1;
        cVar6 = *pcVar12;
        pcVar13 = pcVar13 + 1;
        *pcVar13 = cVar6;
      }
      pcVar13 = s_user32_dll_1014a998;
      pcVar12 = &local_160;
      cVar6 = local_160;
      while (cVar6 != '\0') {
        pcVar12 = pcVar12 + 1;
        cVar6 = *pcVar12;
      }
      *pcVar12 = 'u';
      do {
        pcVar13 = pcVar13 + 1;
        cVar6 = *pcVar13;
        pcVar12 = pcVar12 + 1;
        *pcVar12 = cVar6;
      } while (cVar6 != '\0');
      puVar1 = (uint *)(param_1 + 1);
      uVar14 = *puVar1;
      if (uVar14 != 0) {
        iVar9 = *param_1;
        uVar15 = 0;
        local_180 = 0;
        do {
          iVar5 = iVar9 + uVar15 * 0x84;
          iVar10 = FUN_1011e530(&local_160,iVar5);
          if (iVar10 == 0) {
            iVar9 = *(int *)(iVar5 + 0x80) + 1;
            local_180 = 0;
            if (iVar9 != 0) {
              uVar14 = 0;
              goto LAB_1011bb04;
            }
            break;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar14);
      }
      do {
        iVar9 = 0;
        if (*(char *)((int)param_1 + local_180 + 0x1c) == '\0') break;
        local_180 = local_180 + 1;
      } while (local_180 < 0x20);
      if (local_180 < 0x20) {
        puVar2 = (uint *)(param_1 + 2);
        local_e0 = (undefined1)local_180;
        uStack_df = (undefined2)(local_180 >> 8);
        uStack_dd = (undefined1)(local_180 >> 0x18);
        uVar15 = *puVar2;
        if (uVar14 == uVar15) {
          uVar14 = uVar15 << 1;
          if (uVar15 == 0) {
            uVar14 = 0x10;
          }
          uVar11 = (undefined4)((ulonglong)uVar14 * 0x84);
          if ((ulonglong)uVar14 * 0x84 >> 0x20 != 0) {
            uVar11 = 0xffffffff;
          }
          iVar9 = FUN_1011e290(uVar11);
          if (iVar9 == 0) {
            return 0;
          }
          FUN_1011ec30(iVar9,*param_1,((ulonglong)(*puVar2 * 0x21) & 0x3fffffff) << 2);
          FUN_1011e2b0(*param_1);
          *param_1 = iVar9;
          *puVar2 = uVar14;
        }
        iVar9 = local_180 + 1;
        puVar4 = (undefined8 *)(*param_1 + *puVar1 * 0x84);
        puVar4[1] = CONCAT71(uStack_157,uStack_158);
        *puVar4 = CONCAT71(uStack_15f,local_160);
        puVar4[3] = CONCAT71(uStack_147,uStack_148);
        puVar4[2] = CONCAT71(uStack_14f,uStack_150);
        puVar4[5] = CONCAT71(uStack_137,uStack_138);
        puVar4[4] = CONCAT71(uStack_13f,local_140);
        puVar4[7] = CONCAT71(uStack_127,uStack_128);
        puVar4[6] = CONCAT71(uStack_12f,uStack_130);
        puVar4[9] = CONCAT71(uStack_117,uStack_118);
        puVar4[8] = CONCAT71(uStack_11f,local_120);
        puVar4[0xb] = CONCAT71(uStack_107,uStack_108);
        puVar4[10] = CONCAT71(uStack_10f,uStack_110);
        puVar4[0xd] = CONCAT71(uStack_f7,uStack_f8);
        puVar4[0xc] = CONCAT71(uStack_ff,local_100);
        puVar4[0xf] = CONCAT71(uStack_e7,uStack_e8);
        puVar4[0xe] = CONCAT71(uStack_ef,uStack_f0);
        *(uint *)(puVar4 + 0x10) = CONCAT13(uStack_dd,CONCAT21(uStack_df,local_e0));
        *puVar1 = *puVar1 + 1;
        iVar5 = param_1[6] + local_180 * 0x120;
        uVar11 = FUN_1011bd50(&local_160,param_5,iVar9,param_4);
        FUN_1011ec30(iVar5,uVar11,0x120);
        FUN_10140d40(param_1,iVar3,iVar5,0);
        iVar8 = (*(code *)PTR_FUN_101540a0)(iVar8,param_3);
        if (iVar3 != iVar8) {
          FUN_10140d40(param_1,iVar8,iVar5,1);
        }
        *(undefined1 *)((int)param_1 + local_180 + 0x1c) = 1;
      }
    }
  }
  return iVar9;
  while (uVar14 = uVar14 + 1, uVar14 < 4) {
LAB_1011bb04:
    piVar7 = (int *)(param_1[6] + iVar9 * 0x120 + uVar14 * 4 + -0x110);
    if (*piVar7 == 0) {
      *piVar7 = param_5;
      break;
    }
  }
  if (uVar14 == 4) {
    return 0;
  }
  return iVar9;
}

