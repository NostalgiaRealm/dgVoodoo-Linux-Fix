/*
 * FUN_10078540 at 10078540
 * undefined FUN_10078540(void)
 * Address ranges: 10078540-10078adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10078540(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined4 local_34c;
  uint *local_348;
  int local_344;
  int *local_340;
  int *local_33c;
  int *local_338;
  int *local_334;
  int *local_330;
  undefined8 *puStack_32c;
  int local_328;
  uint local_324;
  uint local_320;
  undefined1 auStack_318 [80];
  int local_2c8;
  undefined4 local_2c0;
  undefined1 auStack_2b8 [64];
  undefined1 auStack_278 [256];
  undefined4 local_178;
  undefined8 uStack_174;
  undefined1 auStack_168 [284];
  undefined8 uStack_4c;
  
  piVar2 = (int *)(param_1 + 8);
  uVar15 = FUN_100732f8(*piVar2);
  if ((uVar15 & 1) == 0) {
    uVar16 = 0;
  }
  else {
    uVar17 = 1;
    if (*(char *)(param_1 + 0x3a4) == '\0') {
      uVar17 = 0x10;
    }
    uVar14 = 0;
    local_334 = piVar2;
    uVar6 = *(uint *)(*piVar2 + 0x4f4);
    if (uVar17 < *(uint *)(*piVar2 + 0x4f4)) {
      uVar6 = uVar17;
    }
    do {
      uVar17 = 0;
      iVar13 = param_1 + uVar14 * 0xc;
      if (*(uint *)(iVar13 + 0x14) != 0) {
        do {
          FUN_10083f80(*(undefined4 *)(*(int *)(iVar13 + 0x10) + uVar17 * 4));
          uVar17 = uVar17 + 1;
        } while (uVar17 < *(uint *)(iVar13 + 0x14));
      }
      FUN_10083f80(*(undefined4 *)(iVar13 + 0x10));
      *(undefined4 *)(iVar13 + 0x10) = 0;
      *(undefined4 *)(param_1 + uVar14 * 0xc + 0x14) = 0;
      *(undefined4 *)(param_1 + (uVar14 + 2) * 0xc) = 0;
      puVar3 = (undefined4 *)(param_1 + uVar14 * 0xc + 0xd0);
      FUN_10083f80(*puVar3);
      *puVar3 = 0;
      *(undefined4 *)(param_1 + uVar14 * 0xc + 0xd4) = 0;
      *(undefined4 *)(param_1 + (uVar14 + 0x12) * 0xc) = 0;
      puVar3 = (undefined4 *)(param_1 + uVar14 * 0xc + 400);
      FUN_10083f80(*puVar3);
      *puVar3 = 0;
      *(undefined4 *)(iVar13 + 0x194) = 0;
      iVar13 = uVar14 + 0x22;
      uVar14 = uVar14 + 1;
      *(undefined4 *)(param_1 + iVar13 * 0xc) = 0;
    } while (uVar14 < 0x10);
    puVar4 = (undefined8 *)(param_1 + 0x250);
    FUN_10083f80(*(undefined4 *)puVar4);
    *puVar4 = 0;
    *(undefined4 *)(param_1 + 600) = 0;
    pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_330 = (int *)(param_1 + 0x254);
    uVar17 = 0;
    if (uVar6 != 0) {
      local_338 = (int *)(param_1 + 0xc);
      puStack_32c = puVar4;
      local_320 = uVar6;
      do {
        if ((*local_338 == 0) || (*local_338 == uVar17 + 1)) {
          iVar13 = *local_334;
          if (uVar17 < *(uint *)(iVar13 + 0x4f4)) {
            local_348 = *(uint **)(*(int *)(iVar13 + 0x4f0) + uVar17 * 4);
          }
          else {
            local_348 = (uint *)0x0;
          }
          iVar1 = (int)local_348 * 0x28;
          iVar7 = *local_330;
          FUN_10010488(puStack_32c,&local_348);
          uVar11 = (*pcVar8)();
          (*extraout_w11)(uVar11,auStack_168);
          local_34c = 0;
          uVar11 = (*pcVar8)();
          iVar12 = (*extraout_w11_00)(uVar11,0,&local_34c);
          if (iVar12 != -0x7785fffe) {
            iVar5 = param_1 + iVar7 * 0xc;
            local_33c = (int *)(iVar5 + 0x10);
            local_340 = (int *)(iVar5 + 400);
            local_348 = (uint *)(iVar5 + 0xd0);
            iVar12 = 0;
            local_344 = iVar7;
            local_328 = iVar13 + iVar1 + 0x18;
            local_324 = uVar17;
            do {
              uVar11 = (*pcVar8)();
              (*extraout_w11_01)(uVar11,auStack_318);
              if (local_2c8 != 0) {
                FUN_10084640(auStack_2b8,auStack_168);
                FUN_10084640(auStack_278,auStack_318);
                piVar2 = (int *)(iVar5 + 0x194);
                local_178 = local_2c0;
                uStack_174 = uStack_4c;
                iVar13 = *(int *)(param_1 + (local_344 + 0x22) * 0xc);
                if (*piVar2 == iVar13) {
                  uVar17 = iVar13 << 1;
                  if (iVar13 == 0) {
                    uVar17 = 0x10;
                  }
                  uVar11 = (undefined4)((ulonglong)uVar17 * 0x14c);
                  if ((ulonglong)uVar17 * 0x14c >> 0x20 != 0) {
                    uVar11 = 0xffffffff;
                  }
                  iVar13 = FUN_10083f60(uVar11);
                  piVar10 = local_340;
                  if (iVar13 != 0) {
                    FUN_100846c0(iVar13,*local_340,*(uint *)(iVar5 + 0x198) * 0x14c);
                    FUN_10083f80(*piVar10);
                    *piVar10 = iVar13;
                    *(uint *)(iVar5 + 0x198) = uVar17;
                    goto LAB_100788b8;
                  }
                }
                else {
LAB_100788b8:
                  FUN_100846c0(*local_340 + *piVar2 * 0x14c,auStack_2b8,0x14c);
                  *piVar2 = *piVar2 + 1;
                }
                piVar2 = (int *)(iVar5 + 0x14);
                iVar13 = *(int *)(param_1 + (local_344 + 2) * 0xc);
                if (*piVar2 == iVar13) {
                  uVar17 = iVar13 << 1;
                  if (iVar13 == 0) {
                    uVar17 = 0x10;
                  }
                  iVar13 = uVar17 * 4;
                  if (uVar17 >> 0x1e != 0) {
                    iVar13 = -1;
                  }
                  iVar13 = FUN_10083f60(iVar13);
                  piVar10 = local_33c;
                  if (iVar13 != 0) {
                    FUN_100846c0(iVar13,*local_33c,
                                 ((ulonglong)*(uint *)(iVar5 + 0x18) & 0x3fffffff) << 2);
                    FUN_10083f80(*piVar10);
                    *piVar10 = iVar13;
                    *(uint *)(iVar5 + 0x18) = uVar17;
                    goto LAB_10078968;
                  }
                }
                else {
LAB_10078968:
                  *(undefined4 *)(*local_33c + *piVar2 * 4) = 0;
                  *piVar2 = *piVar2 + 1;
                }
                piVar2 = (int *)(iVar5 + 0xd4);
                iVar13 = *(int *)(param_1 + (local_344 + 0x12) * 0xc);
                if (*piVar2 == iVar13) {
                  uVar17 = iVar13 << 1;
                  if (iVar13 == 0) {
                    uVar17 = 0x10;
                  }
                  iVar13 = uVar17 * 8;
                  if (uVar17 >> 0x1d != 0) {
                    iVar13 = -1;
                  }
                  uVar14 = FUN_10083f60(iVar13);
                  puVar9 = local_348;
                  if (uVar14 == 0) goto LAB_10078a2c;
                  FUN_100846c0(uVar14,*local_348,
                               ((ulonglong)*(uint *)(iVar5 + 0xd8) & 0x1fffffff) << 3);
                  FUN_10083f80(*puVar9);
                  *puVar9 = uVar14;
                  *(uint *)(iVar5 + 0xd8) = uVar17;
                }
                *(undefined8 *)(*local_348 + *piVar2 * 8) = 0;
                *piVar2 = *piVar2 + 1;
              }
LAB_10078a2c:
              uVar11 = (*pcVar8)();
              (*extraout_w11_02)(uVar11);
              iVar12 = iVar12 + 1;
              uVar11 = (*pcVar8)();
              iVar13 = (*extraout_w11_03)(uVar11,iVar12,&local_34c);
              uVar17 = local_324;
            } while (iVar13 != -0x7785fffe);
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < local_320);
    }
    uVar16 = 1;
  }
  return uVar16;
}

