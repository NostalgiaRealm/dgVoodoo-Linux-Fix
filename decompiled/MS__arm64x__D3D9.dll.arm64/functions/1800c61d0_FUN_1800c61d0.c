/*
 * FUN_1800c61d0 at 1800c61d0
 * undefined FUN_1800c61d0(void)
 * Address ranges: 1800c61d0-1800c6603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c61d0(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  longlong *plVar5;
  longlong lVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  
  lVar16 = param_1[-0x20];
  iVar8 = FUN_180001320(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar8 == 0) {
    puVar15 = param_1 + -0x23;
    puVar4 = (uint *)&DAT_00000e78;
    if (param_1[-0x20] != 0) {
      puVar4 = (uint *)(param_1[-0x20] + -0x59c0);
    }
    if (((*puVar4 >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar7 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar7 = true;
      iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar10 == 0) {
        FUN_180003740();
      }
    }
    lVar14 = param_1[-0x20];
    plVar1 = (longlong *)&DAT_00000ee0;
    if (lVar14 != 0) {
      plVar1 = (longlong *)(lVar14 + -0x5958);
    }
    puVar4 = (uint *)&DAT_00000ee8;
    if (lVar14 != 0) {
      puVar4 = (uint *)(lVar14 + -0x5950);
    }
    uVar12 = 0;
    if (*puVar4 != 0) {
      do {
        uVar9 = (uint)uVar12;
        if (*(undefined8 **)(*plVar1 + uVar12 * 8) == puVar15) {
          if (uVar9 != 0xffffffff) {
            if (*(int *)(param_1 + -3) == 0) {
              piVar2 = (int *)&DAT_00000e68;
              if (lVar14 != 0) {
                piVar2 = (int *)(lVar14 + -0x59d0);
              }
              if (*piVar2 == 1) {
                puVar3 = (uint *)&DAT_00000ea8;
                if (lVar14 != 0) {
                  puVar3 = (uint *)(lVar14 + -0x5990);
                }
                *(ulonglong *)(&DAT_18024cb58 + (ulonglong)*puVar3 * 0x260) =
                     *(longlong *)(&DAT_18024cb58 + (ulonglong)*puVar3 * 0x260) +
                     (ulonglong)*(uint *)((longlong)param_1 + -0x14);
              }
            }
            uVar13 = *puVar4;
            if (uVar9 < uVar13) {
              while (uVar9 = (int)uVar12 + 1, uVar9 < uVar13) {
                *(undefined8 *)(*plVar1 + uVar12 * 8) =
                     *(undefined8 *)(*plVar1 + (ulonglong)uVar9 * 8);
                uVar12 = (ulonglong)uVar9;
                uVar13 = *puVar4;
              }
              *puVar4 = uVar13 - 1;
            }
            plVar1 = DAT_180246e40;
            uVar9 = (**(code **)(*DAT_180246e40 + 0x50))(DAT_180246e40,&DAT_180222468);
            if (uVar9 != 0) {
              iVar10 = (**(code **)param_1[-1])(param_1 + -1);
              if (iVar10 == 0) {
                puVar4 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar4 = (uint *)(param_1 + -5);
                }
                if (((*puVar4 & 0x203) == 0) && (uVar9 != 0)) {
                  uVar13 = 0;
                  do {
                    plVar11 = (longlong *)
                              (**(code **)(*plVar1 + 0x58))(plVar1,&DAT_180222468,uVar13);
                    if (plVar11 != (longlong *)0x0) {
                      plVar5 = (longlong *)&DAT_00000e28;
                      if (lVar14 != 0) {
                        plVar5 = (longlong *)(lVar14 + -0x5a10);
                      }
                      lVar6 = 0;
                      if (*plVar5 != 0) {
                        lVar6 = *plVar5 + 0x88;
                      }
                      (**(code **)(*plVar11 + 0x18))(plVar11,lVar6,param_1 + -1);
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar9);
                }
              }
              else if (iVar10 == 1) {
                puVar4 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar4 = (uint *)(param_1 + -5);
                }
                if (((*puVar4 & 0x203) == 0) && (uVar9 != 0)) {
                  uVar13 = 0;
                  do {
                    plVar11 = (longlong *)
                              (**(code **)(*plVar1 + 0x58))(plVar1,&DAT_180222468,uVar13);
                    if (plVar11 != (longlong *)0x0) {
                      plVar5 = (longlong *)&DAT_00000e28;
                      if (lVar14 != 0) {
                        plVar5 = (longlong *)(lVar14 + -0x5a10);
                      }
                      lVar6 = 0;
                      if (*plVar5 != 0) {
                        lVar6 = *plVar5 + 0x88;
                      }
                      (**(code **)(*plVar11 + 0x20))(plVar11,lVar6,param_1 + -1);
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar9);
                }
              }
              else if (iVar10 == 2) {
                puVar4 = (uint *)&DAT_000000f4;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar4 = (uint *)((longlong)param_1 + -0x24);
                }
                if (((*puVar4 >> 9 & 1) == 0) && (uVar9 != 0)) {
                  uVar13 = 0;
                  do {
                    plVar11 = (longlong *)
                              (**(code **)(*plVar1 + 0x58))(plVar1,&DAT_180222468,uVar13);
                    if (plVar11 != (longlong *)0x0) {
                      plVar5 = (longlong *)&DAT_00000e28;
                      if (lVar14 != 0) {
                        plVar5 = (longlong *)(lVar14 + -0x5a10);
                      }
                      lVar6 = 0;
                      if (*plVar5 != 0) {
                        lVar6 = *plVar5 + 0x88;
                      }
                      (**(code **)(*plVar11 + 0x28))(plVar11,lVar6,param_1 + -1);
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar9);
                }
              }
            }
          }
          break;
        }
        uVar12 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < *puVar4);
    }
    FUN_1800c5e88(puVar15);
    param_1[-1] = &PTR_DAT_18022ccd0;
    *param_1 = &PTR_FUN_180230400;
    *puVar15 = &PTR_D3DPERF_GetStatus_180222eb0;
    FUN_18000d6b8(param_1 + -0x22);
    FUN_1800ffb38(puVar15,0x138);
    if (bVar7) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  if (iVar8 == 0) {
    lVar14 = 0x6838;
    if (lVar16 != 0) {
      lVar14 = lVar16;
    }
    FUN_1800aa2b8(lVar14);
  }
  return iVar8;
}

