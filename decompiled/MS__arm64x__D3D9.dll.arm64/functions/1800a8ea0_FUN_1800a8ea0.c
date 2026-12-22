/*
 * FUN_1800a8ea0 at 1800a8ea0
 * undefined FUN_1800a8ea0(void)
 * Address ranges: 1800a8ea0-1800a92ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800a8ea0(undefined8 *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  uint *puVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong *plVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  
  lVar15 = param_1[-0x10];
  iVar7 = FUN_180001320(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar7 == 0) {
    puVar13 = param_1 + -0x13;
    puVar3 = (uint *)&DAT_00000e78;
    if (param_1[-0x10] != 0) {
      puVar3 = (uint *)(param_1[-0x10] + -0x59c0);
    }
    if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar6 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar6 = true;
      iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar9 == 0) {
        FUN_180003740();
      }
    }
    lVar14 = param_1[-0x10];
    plVar1 = (longlong *)&DAT_00000ed0;
    if (lVar14 != 0) {
      plVar1 = (longlong *)(lVar14 + -0x5968);
    }
    puVar3 = (uint *)&DAT_00000ed8;
    if (lVar14 != 0) {
      puVar3 = (uint *)(lVar14 + -0x5960);
    }
    uVar11 = 0;
    if (*puVar3 != 0) {
      do {
        uVar8 = (uint)uVar11;
        if (*(undefined8 **)(*plVar1 + uVar11 * 8) == puVar13) {
          if (uVar8 != 0xffffffff) {
            puVar2 = (uint *)&DAT_00000ea8;
            if (lVar14 != 0) {
              puVar2 = (uint *)(lVar14 + -0x5990);
            }
            *(ulonglong *)(&DAT_18024cb58 + (ulonglong)*puVar2 * 0x260) =
                 *(longlong *)(&DAT_18024cb58 + (ulonglong)*puVar2 * 0x260) +
                 (ulonglong)*(uint *)((longlong)param_1 + -0x14);
            uVar12 = *puVar3;
            if (uVar8 < uVar12) {
              while (uVar8 = (int)uVar11 + 1, uVar8 < uVar12) {
                *(undefined8 *)(*plVar1 + uVar11 * 8) =
                     *(undefined8 *)(*plVar1 + (ulonglong)uVar8 * 8);
                uVar11 = (ulonglong)uVar8;
                uVar12 = *puVar3;
              }
              *puVar3 = uVar12 - 1;
            }
            plVar1 = DAT_180246e40;
            uVar8 = (**(code **)(*DAT_180246e40 + 0x50))(DAT_180246e40,&DAT_180222468);
            if (uVar8 != 0) {
              iVar9 = (**(code **)param_1[-1])(param_1 + -1);
              if (iVar9 == 0) {
                puVar3 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar3 = (uint *)(param_1 + -5);
                }
                if (((*puVar3 & 0x203) == 0) && (uVar8 != 0)) {
                  uVar12 = 0;
                  do {
                    plVar10 = (longlong *)
                              (**(code **)(*plVar1 + 0x58))(plVar1,&DAT_180222468,uVar12);
                    if (plVar10 != (longlong *)0x0) {
                      plVar4 = (longlong *)&DAT_00000e28;
                      if (lVar14 != 0) {
                        plVar4 = (longlong *)(lVar14 + -0x5a10);
                      }
                      lVar5 = 0;
                      if (*plVar4 != 0) {
                        lVar5 = *plVar4 + 0x88;
                      }
                      (**(code **)(*plVar10 + 0x18))(plVar10,lVar5,param_1 + -1);
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar8);
                }
              }
              else if (iVar9 == 1) {
                puVar3 = (uint *)&DAT_00000070;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar3 = (uint *)(param_1 + -5);
                }
                if (((*puVar3 & 0x203) == 0) && (uVar8 != 0)) {
                  uVar12 = 0;
                  do {
                    plVar10 = (longlong *)
                              (**(code **)(*plVar1 + 0x58))(plVar1,&DAT_180222468,uVar12);
                    if (plVar10 != (longlong *)0x0) {
                      plVar4 = (longlong *)&DAT_00000e28;
                      if (lVar14 != 0) {
                        plVar4 = (longlong *)(lVar14 + -0x5a10);
                      }
                      lVar5 = 0;
                      if (*plVar4 != 0) {
                        lVar5 = *plVar4 + 0x88;
                      }
                      (**(code **)(*plVar10 + 0x20))(plVar10,lVar5,param_1 + -1);
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar8);
                }
              }
              else if (iVar9 == 2) {
                puVar3 = (uint *)&DAT_000000f4;
                if (param_1 != (undefined8 *)&DAT_00000008) {
                  puVar3 = (uint *)((longlong)param_1 + -0x24);
                }
                if (((*puVar3 >> 9 & 1) == 0) && (uVar8 != 0)) {
                  uVar12 = 0;
                  do {
                    plVar10 = (longlong *)
                              (**(code **)(*plVar1 + 0x58))(plVar1,&DAT_180222468,uVar12);
                    if (plVar10 != (longlong *)0x0) {
                      plVar4 = (longlong *)&DAT_00000e28;
                      if (lVar14 != 0) {
                        plVar4 = (longlong *)(lVar14 + -0x5a10);
                      }
                      lVar5 = 0;
                      if (*plVar4 != 0) {
                        lVar5 = *plVar4 + 0x88;
                      }
                      (**(code **)(*plVar10 + 0x28))(plVar10,lVar5,param_1 + -1);
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar8);
                }
              }
            }
          }
          break;
        }
        uVar11 = (ulonglong)(uVar8 + 1);
      } while (uVar8 + 1 < *puVar3);
    }
    FUN_1800a8cb8(puVar13);
    param_1[-1] = &PTR_DAT_180229558;
    *param_1 = &PTR_FUN_18022f6c8;
    *puVar13 = &PTR_D3DPERF_GetStatus_180222eb0;
    FUN_18000d6b8(param_1 + -0x12);
    FUN_1800ffb38(puVar13,0x418);
    if (bVar6) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  if (iVar7 == 0) {
    lVar14 = 0x6838;
    if (lVar15 != 0) {
      lVar14 = lVar15;
    }
    FUN_1800aa2b8(lVar14);
  }
  return iVar7;
}

