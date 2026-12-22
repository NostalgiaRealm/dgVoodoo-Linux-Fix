/*
 * FUN_180053f0c at 180053f0c
 * undefined __fastcall FUN_180053f0c(uint * param_1, longlong * param_2, uint param_3, uint * param_4)
 * Address ranges: 180053f0c-1800543fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180053f0c(uint *param_1,longlong *param_2,uint param_3,uint *param_4)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  uint *puVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint local_d4;
  uint local_d0;
  uint auStack_c8 [4];
  uint local_b8 [32];
  
  uVar7 = (ulonglong)(((int)param_3 >> 0x1f & 1U) + 1);
  if ((int)param_3 < 0) {
    local_b8[1] = *param_4;
    param_4 = param_4 + 2;
  }
  if (((param_3 & 0x7ff) == 0x26) || (local_d4 = 1, (param_3 & 0x7ff) == 0x4d)) {
    local_d4 = 2;
  }
  local_d0 = 0;
  uVar18 = 0;
  do {
    uVar15 = *param_4;
    puVar11 = param_4 + 2;
    bVar19 = true;
    if (uVar15 == 0) goto LAB_1800540fc;
    if ((uVar18 == 0) || (uVar15 != 0xffffffff)) {
      if (uVar15 != 0xffffffff) goto LAB_180053fbc;
    }
    else {
      do {
        param_4 = puVar11;
        uVar15 = *param_4;
        puVar11 = param_4 + 2;
      } while (uVar15 == 0xffffffff);
LAB_180053fbc:
      uVar3 = param_4[2];
      puVar11 = param_4 + 4;
      uVar14 = uVar15 & 0x40000000;
      if (uVar14 == 0) {
        uVar9 = 0;
        bVar16 = 0;
      }
      else {
        uVar9 = *puVar11;
        puVar8 = param_4 + 6;
        if (uVar9 == 0xffffffff) {
          do {
            puVar11 = puVar8;
            uVar9 = *puVar11;
            puVar8 = puVar11 + 2;
          } while (uVar9 == 0xffffffff);
          puVar11 = puVar11 + 4;
        }
        else {
          puVar11 = param_4 + 8;
        }
        bVar16 = (byte)*puVar8;
      }
      uVar17 = uVar15 >> 0x10 & 3;
      uVar13 = uVar15 & 0xff;
      if (0x10000 < (uVar15 & 0x30000)) {
        uVar13 = uVar15 >> 0xe & 3;
      }
      local_b8[uVar7 + 1] = uVar13;
      local_d0 = uVar15 >> 0x12 & 3;
      uVar3 = uVar15 & 0x33f00 |
              (uint)(byte)((('\x01' << ((byte)(uVar15 >> 0x14) & 7)) - 1U & (byte)uVar3) <<
                          (sbyte)local_d0);
      uVar13 = ~(uVar15 >> 0x1c) & 2;
      local_b8[uVar7 + 2] = uVar15 & 0xff;
      if (uVar14 == 0) {
        local_b8[uVar7] = uVar3 << 4 | uVar13;
        iVar4 = 1;
      }
      else {
        local_b8[uVar7] = (uVar3 | 0x600000) << 4 | uVar13;
        uVar3 = FUN_180053e24(uVar9,(uint)bVar16,1,(ulonglong)uVar14,0,0);
        local_b8[(uVar17 + 1) + uVar7] = uVar3;
        iVar4 = 3;
        local_b8[(uVar17 + 2) + uVar7] = uVar9 & 0xff;
      }
      uVar7 = (ulonglong)((int)uVar7 + iVar4 + uVar17);
    }
    uVar18 = uVar18 + 1;
    param_4 = puVar11;
  } while (uVar18 < local_d4);
  bVar19 = uVar15 == 0;
LAB_1800540fc:
  if (!bVar19) {
    uVar18 = *puVar11;
    while (uVar18 != 0) {
      puVar6 = puVar11 + 2;
      puVar8 = puVar6;
      if (uVar18 != 0xffffffff) {
        uVar15 = uVar18 >> 8 & 0x3f;
        puVar8 = puVar11 + 4;
        bVar16 = (byte)*puVar6;
        cVar12 = (char)local_d0;
        if ((*puVar6 & 0x100) != 0) {
          for (; cVar12 != '\0'; cVar12 = cVar12 + -1) {
            bVar16 = bVar16 & 3 | bVar16 << 2;
          }
        }
        bVar2 = (byte)*puVar6;
        if ((*puVar6 & 0x100) != 0) {
          bVar2 = (char)*puVar6 + (char)local_d0;
        }
        iVar4 = (int)uVar7;
        if (uVar15 == 4) {
          uVar15 = uVar18 >> 0x14 & 7;
          for (uVar10 = 0; (uint)uVar10 < uVar15; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
            uVar3 = *puVar8;
            puVar8 = puVar8 + 2;
            auStack_c8[uVar10] =
                 uVar3 & (~(uVar18 << 4) | 0x7fffffff) ^ (int)uVar18 >> 0x1f & 0x80000000U;
          }
          if ((uVar18 & 0x400000) == 0) {
            bVar16 = 0;
            uVar18 = 0x4001;
          }
          else {
            uVar14 = uVar18 & 0x700000;
            uVar3 = (uint)(uVar14 == 0x100000);
            if (uVar14 == 0x400000) {
              uVar3 = 2;
            }
            if ((uVar18 >> 0x1c & 1) == 0) {
              uVar18 = 0x4e41 - (uVar14 != 0x100000);
              if (uVar14 == 0x400000) {
                uVar18 = 0x4e46;
              }
            }
            else {
              bVar16 = 0xe4;
              uVar18 = (bVar2 & 3) << 4 | uVar3 | 0x4008;
            }
          }
          uVar3 = 0;
          local_b8[uVar7] = uVar18;
          if (uVar15 != 0) {
            do {
              cVar12 = (char)uVar3;
              uVar18 = uVar3 + iVar4 + 1;
              uVar3 = uVar3 + 1;
              local_b8[uVar18] = auStack_c8[bVar16 >> (cVar12 * '\x02' & 0x3fU) & 3];
            } while (uVar3 < uVar15);
          }
          uVar7 = (ulonglong)(iVar4 + 1 + uVar15);
        }
        else {
          if ((uVar15 == 8) || (uVar15 == 9)) {
            uVar15 = *puVar8;
            puVar8 = puVar11 + 6;
            if ((uVar18 >> 0x1e & 1) == 0) {
              uVar3 = 0;
              cVar12 = '\0';
            }
            else {
              uVar3 = *puVar8;
              puVar6 = puVar11 + 8;
              if (uVar3 == 0xffffffff) {
                do {
                  puVar8 = puVar6;
                  uVar3 = *puVar8;
                  puVar6 = puVar8 + 2;
                } while (uVar3 == 0xffffffff);
                puVar8 = puVar8 + 4;
              }
              else {
                puVar8 = puVar11 + 10;
              }
              cVar12 = (char)*puVar6;
            }
            if ((uVar18 >> 0x1c & 1) != 0) {
              bVar16 = bVar2;
            }
            iVar5 = FUN_1800534c8((int *)param_1,local_b8 + uVar7,(ulonglong)uVar18,uVar15,bVar16,
                                  uVar3,cVar12);
          }
          else {
            if ((uVar18 >> 0x1e & 1) == 0) {
              uVar15 = 0;
              cVar12 = '\0';
            }
            else {
              uVar15 = *puVar8;
              puVar6 = puVar11 + 6;
              if (uVar15 == 0xffffffff) {
                do {
                  puVar8 = puVar6;
                  uVar15 = *puVar8;
                  puVar6 = puVar8 + 2;
                } while (uVar15 == 0xffffffff);
                puVar8 = puVar8 + 4;
              }
              else {
                puVar8 = puVar11 + 8;
              }
              cVar12 = (char)*puVar6;
            }
            if ((uVar18 >> 0x1c & 1) != 0) {
              bVar16 = bVar2;
            }
            iVar5 = FUN_180053a4c(param_1,local_b8 + uVar7,(ulonglong)uVar18,bVar16,uVar15,cVar12);
          }
          uVar7 = (ulonglong)(uint)(iVar4 + iVar5);
        }
      }
      puVar11 = puVar8;
      uVar18 = *puVar8;
    }
  }
  uVar18 = ((uint)uVar7 & 0x7f) << 0x18 | param_3;
  local_b8[0] = (uVar18 ^ param_3) & 0x7ff ^ uVar18;
  if (((uint)uVar7 != 0) && ((char)param_2[3] != '\0')) {
    lVar1 = uVar7 * 4;
    if ((ulonglong)param_2[2] < (ulonglong)((param_2[1] - *param_2) + lVar1)) {
      FUN_18005441c(param_2,lVar1);
    }
    puVar11 = local_b8;
    puVar8 = (uint *)param_2[1];
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar8 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar8 = puVar8 + 1;
    }
    param_2[1] = param_2[1] + lVar1;
  }
  return;
}

