/*
 * FUN_1801db078 at 1801db078
 * undefined FUN_1801db078(void)
 * Address ranges: 1801db078-1801db4f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801db078(undefined8 *param_1)

{
  uint *puVar1;
  uint *puVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  undefined *puVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  uint uVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  longlong lVar16;
  undefined1 auVar17 [16];
  
  lVar12 = param_1[-0x10];
  iVar8 = FUN_1801012d0(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar8 == 0) {
    puVar13 = param_1 + -0x13;
    puVar2 = (uint *)&DAT_00000e78;
    if (param_1[-0x10] != 0) {
      puVar2 = (uint *)(param_1[-0x10] + -0x59c0);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar5 = true;
      iVar10 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar10 == 0) {
        FUN_180105a30();
        bVar5 = true;
      }
    }
    lVar16 = param_1[-0x10];
    plVar3 = (longlong *)&DAT_00000ec0;
    if (lVar16 != 0) {
      plVar3 = (longlong *)(lVar16 + -0x5978);
    }
    puVar2 = (uint *)&DAT_00000ec8;
    if (lVar16 != 0) {
      puVar2 = (uint *)(lVar16 + -0x5970);
    }
    uVar14 = 0;
    if (*puVar2 != 0) {
      do {
        uVar9 = (uint)uVar14;
        if (*(undefined8 **)(*plVar3 + uVar14 * 8) == puVar13) {
          if (uVar9 != 0xffffffff) {
            puVar1 = (uint *)&DAT_00000ea8;
            if (lVar16 != 0) {
              puVar1 = (uint *)(lVar16 + -0x5990);
            }
            *(ulonglong *)(&DAT_180247a48 + (ulonglong)*puVar1 * 0x260) =
                 *(longlong *)(&DAT_180247a48 + (ulonglong)*puVar1 * 0x260) +
                 (ulonglong)*(uint *)((longlong)param_1 + -0x14);
            uVar15 = *puVar2;
            if (uVar9 < uVar15) {
              while (uVar9 = (int)uVar14 + 1, uVar9 < uVar15) {
                *(undefined8 *)(*plVar3 + uVar14 * 8) =
                     *(undefined8 *)(*plVar3 + (ulonglong)uVar9 * 8);
                uVar14 = (ulonglong)uVar9;
                uVar15 = *puVar2;
              }
              *puVar2 = uVar15 - 1;
            }
            uVar7 = DAT_180246920;
            puVar6 = __hybrid_os_arm64x_dispatch_icall;
            (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            uVar9 = (*extraout_x11)(uVar7,&DAT_1802220e0);
            if (uVar9 != 0) {
              (*(code *)puVar6)(0x18021e000);
              iVar10 = (*extraout_x11_00)(param_1 + -1);
              if (iVar10 == 0) {
                puVar2 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar2 = (uint *)(param_1 + -5);
                }
                if (((*puVar2 & 0x203) == 0) && (uVar9 != 0)) {
                  uVar15 = 0;
                  do {
                    (*(code *)puVar6)(0x18021e000);
                    lVar11 = (*extraout_x11_05)(uVar7,&DAT_1802220e0,uVar15);
                    if (lVar11 != 0) {
                      plVar3 = (longlong *)&DAT_00000e28;
                      if (lVar16 != 0) {
                        plVar3 = (longlong *)(lVar16 + -0x5a10);
                      }
                      lVar4 = 0;
                      if (*plVar3 != 0) {
                        lVar4 = *plVar3 + 0x88;
                      }
                      auVar17 = (*(code *)puVar6)(0x18021e000,lVar11,lVar4);
                      (*extraout_x11_06)(auVar17._0_8_,auVar17._8_8_,param_1 + -1);
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar9);
                }
              }
              else if (iVar10 == 1) {
                puVar2 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar2 = (uint *)(param_1 + -5);
                }
                if (((*puVar2 & 0x203) == 0) && (uVar9 != 0)) {
                  uVar15 = 0;
                  do {
                    (*(code *)puVar6)(0x18021e000);
                    lVar11 = (*extraout_x11_03)(uVar7,&DAT_1802220e0,uVar15);
                    if (lVar11 != 0) {
                      plVar3 = (longlong *)&DAT_00000e28;
                      if (lVar16 != 0) {
                        plVar3 = (longlong *)(lVar16 + -0x5a10);
                      }
                      lVar4 = 0;
                      if (*plVar3 != 0) {
                        lVar4 = *plVar3 + 0x88;
                      }
                      auVar17 = (*(code *)puVar6)(0x18021e000,lVar11,lVar4);
                      (*extraout_x11_04)(auVar17._0_8_,auVar17._8_8_,param_1 + -1);
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar9);
                }
              }
              else if (iVar10 == 2) {
                puVar2 = (uint *)&DAT_000000f4;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar2 = (uint *)((longlong)param_1 + -0x24);
                }
                if (((*puVar2 >> 9 & 1) == 0) && (uVar9 != 0)) {
                  uVar15 = 0;
                  do {
                    (*(code *)puVar6)(0x18021e000);
                    lVar11 = (*extraout_x11_01)(uVar7,&DAT_1802220e0,uVar15);
                    if (lVar11 != 0) {
                      plVar3 = (longlong *)&DAT_00000e28;
                      if (lVar16 != 0) {
                        plVar3 = (longlong *)(lVar16 + -0x5a10);
                      }
                      lVar4 = 0;
                      if (*plVar3 != 0) {
                        lVar4 = *plVar3 + 0x88;
                      }
                      auVar17 = (*(code *)puVar6)(0x18021e000,lVar11,lVar4);
                      (*extraout_x11_02)(auVar17._0_8_,auVar17._8_8_,param_1 + -1);
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < uVar9);
                }
              }
            }
          }
          break;
        }
        uVar14 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < *puVar2);
    }
    FUN_18011abe0(puVar13);
    FUN_18011a480(puVar13);
    param_1[-1] = &PTR_FUN_180222728;
    *param_1 = &PTR_FUN_1802280a8;
    *puVar13 = &PTR_D3DPERF_GetStatus_native_180222eb0;
    FUN_180116300(param_1 + -0x12);
    FUN_18021c0c0(puVar13,0x148);
    if (bVar5) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  if (iVar8 == 0) {
    lVar16 = 0x6838;
    if (lVar12 != 0) {
      lVar16 = lVar12;
    }
    FUN_1801c0b88(lVar16);
  }
  return iVar8;
}

