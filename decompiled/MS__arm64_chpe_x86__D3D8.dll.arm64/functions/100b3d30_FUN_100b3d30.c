/*
 * FUN_100b3d30 at 100b3d30
 * undefined FUN_100b3d30(void)
 * Address ranges: 100b3d30-100b4287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b3d30(int param_1,undefined1 param_2,byte param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 *local_6c;
  uint *local_68;
  uint *local_64;
  int local_60;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  
  uVar16 = (ulonglong)param_3;
  auVar24 = FUN_100b0468(param_1,param_2,uVar16);
  if ((auVar24._0_8_ & 1) == 0) {
    local_60 = FUN_100aa690(param_1,auVar24._8_8_ & 0xffffffff,uVar16 & 0xffffffff);
  }
  else {
    puVar1 = (uint *)(param_1 + 0x24);
    uVar18 = 0;
    uVar20 = 0;
    if (*puVar1 != 0) {
      do {
        if (*(uint *)(param_1 + 0x20) != 0) {
          uVar13 = 1 << (ulonglong)(uVar20 & 0x1f);
          uVar12 = 0;
          do {
            if (*(int *)(param_1 + 0x5c) != 0) {
              iVar11 = (*(code *)PTR_FUN_10154214)
                                 (*(int *)(param_1 + 0x5c) +
                                  *(int *)(param_1 + 0x2c) * uVar20 * 0x20 + 0x10);
              uVar19 = 0;
              if (iVar11 == 0) {
                uVar19 = uVar13;
              }
              uVar18 = uVar19 | uVar18;
            }
            cVar10 = FUN_100b1a30(param_1,uVar12,uVar20,1);
            uVar12 = uVar12 + 1;
            uVar19 = 0;
            if (cVar10 != '\0') {
              uVar19 = uVar13;
            }
            uVar18 = uVar18 | uVar19;
          } while (uVar12 < *(uint *)(param_1 + 0x20));
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *puVar1);
    }
    if (*(int *)(param_1 + 0x34) - 3U < 3) {
      if (*(int *)(param_1 + 0xfc) == 0) {
        uVar14 = FUN_100b0498(param_1);
        FUN_100c0750(uVar14);
        FUN_100a9e28(extraout_x15_00 & 0xffffffff,*(undefined4 *)(param_1 + 0x54),local_54);
      }
      local_60 = *(int *)(param_1 + 0x108);
    }
    else {
      if (*(int *)(param_1 + 0xfc) == 0) {
        FUN_100c0c30(param_1,auStack_58);
        if (*(char *)(param_1 + 0x1bc) != '\0') {
          iVar11 = 0x44;
          if (*(int *)(param_1 + 0x1c) == 0x15) {
            iVar11 = 0x54;
          }
          local_54 = *(undefined4 *)(iVar11 + *(int *)(param_1 + 0xe0));
        }
        FUN_100a9e28(extraout_x15 & 0xffffffff,*(undefined4 *)(param_1 + 0x54),local_54);
      }
      pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar11 = *(int *)(param_1 + 0x108);
      local_60 = iVar11;
      if ((uVar18 != 0) && (puVar2 = (uint *)(param_1 + 0x28), 1 < *puVar2)) {
        uVar20 = *puVar1;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar12 = (*extraout_w11)(param_1,0);
        (*pcVar9)();
        uVar13 = (*extraout_w11_00)(param_1,0);
        if (*puVar1 != 0) {
          uVar19 = 0;
          local_64 = puVar1;
          do {
            if (((1 << (ulonglong)(uVar19 & 0x1f) & uVar18) != 0) && (uVar17 = 1, 1 < *puVar2)) {
              local_6c = (undefined4 *)(param_1 + 0xe0);
              local_68 = puVar2;
              do {
                uVar8 = uVar17 - 1;
                uVar3 = uVar12 >> (ulonglong)(uVar8 & 0x1f);
                if (uVar3 == 0) {
                  uVar3 = 1;
                }
                uVar4 = uVar13 >> (ulonglong)(uVar8 & 0x1f);
                if (uVar4 == 0) {
                  uVar4 = 1;
                }
                uVar5 = uVar12 >> (ulonglong)(uVar17 & 0x1f);
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                uVar6 = uVar13 >> (ulonglong)(uVar17 & 0x1f);
                if (uVar6 == 0) {
                  uVar6 = 1;
                }
                fVar23 = 1.0;
                if (*(char *)(param_1 + 0x3c) == '\0') {
                  fVar23 = 0.5;
                }
                iVar7 = uVar17 + *(int *)(param_1 + 0x2c) * uVar19;
                FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),auStack_70,
                             *(undefined4 *)(param_1 + 100),iVar7);
                iVar15 = iVar11;
                if (iVar11 == -1) {
                  iVar15 = *(int *)(param_1 + 0x60);
                }
                FUN_100f9c00(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_74,iVar15,
                             uVar20 != 1);
                fVar22 = (float)uVar4;
                fVar21 = (float)uVar3;
                FUN_100a5f58(0x3efd70a4,0x3efd70a4,(float)uVar5 + 0.495,(float)uVar6 + 0.495,
                             fVar23 / fVar21,fVar23 / fVar22,(fVar21 + fVar23) / fVar21,
                             (fVar22 + fVar23) / fVar22,*local_6c,*(undefined4 *)(param_1 + 0x1c),
                             *(undefined4 *)(param_1 + 0x1c),uVar17,iVar7,uVar8,uVar19,iVar7 + -1,
                             *(undefined4 *)(param_1 + 0x54));
                uVar17 = uVar17 + 1;
              } while (uVar17 < *local_68);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *local_64);
        }
      }
    }
  }
  return local_60;
}

