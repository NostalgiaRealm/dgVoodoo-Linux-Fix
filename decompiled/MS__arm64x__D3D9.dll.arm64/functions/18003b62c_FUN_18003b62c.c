/*
 * FUN_18003b62c at 18003b62c
 * undefined FUN_18003b62c(void)
 * Address ranges: 18003b62c-18003bdb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003b62c(longlong *param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong *puVar11;
  uint uVar12;
  longlong *plVar13;
  longlong lVar14;
  int local_70 [2];
  undefined1 auStack_68 [56];
  
  lVar14 = *(longlong *)(param_2 + 0x76e0);
  local_70[0] = *(int *)(lVar14 + 0x1300);
  while (0 < local_70[0]) {
    (*__imp_USER32_dll_PeekMessageA)(auStack_68,0,0,0,0x400000);
    (**(code **)(lVar14 + 0x1358))(lVar14 + 0x1300,local_70,4,5);
    local_70[0] = *(int *)(lVar14 + 0x1300);
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  FUN_1800e4308(*(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1548) + 8,0);
  FUN_1800012e0(*(longlong *)(param_2 + 0x76d8) + 0x618,0,param_1);
  uVar2 = *(uint *)(param_1 + 0x1f19);
  if (uVar2 != 0xffffffff) {
    lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1978);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar14 + 0x28);
    uVar1 = uVar2 & 0xffff;
    uVar10 = uVar1 + 1;
    if (uVar1 < uVar10) {
      lVar7 = *(longlong *)(*(longlong *)(lVar14 + 0x50) + (ulonglong)(uVar2 >> 0x10) * 0x10 + 8);
      do {
        uVar6 = -1L << ((ulonglong)uVar1 & 0x3f);
        uVar2 = (uVar1 & 0xffffffc0) + 0x40;
        if (uVar10 < uVar2) {
          uVar6 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar10 & 0x3f) & uVar6;
        }
        *(ulonglong *)(lVar7 + (ulonglong)(uVar1 >> 6) * 8) =
             *(ulonglong *)(lVar7 + (ulonglong)(uVar1 >> 6) * 8) & (uVar6 ^ 0xffffffffffffffff);
        uVar1 = uVar2;
      } while (uVar2 < uVar10);
    }
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar14 + 0x28);
  }
  FUN_1800529a0(param_1 + 0x1f01);
  FUN_180046028(param_1);
  *(undefined4 *)((longlong)param_1 + 0xf784) = 0;
  FUN_180055480(param_1 + 0x1ef2);
  FUN_180052560(param_1 + 0x1ee9);
  uVar6 = 0;
  do {
    uVar2 = *(uint *)((longlong)param_1 + uVar6 * 4 + 0xfa18);
    if (uVar2 != 0xffffffff) {
      uVar10 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
        uVar12 = uVar1;
        do {
          uVar8 = uVar12 + uVar10 >> 1;
          uVar9 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
          uVar3 = uVar8;
          if (uVar9 <= uVar2) {
            if (uVar2 <= uVar9) break;
            uVar10 = uVar8 + 1;
            uVar8 = uVar10;
            uVar3 = uVar12;
          }
          uVar12 = uVar3;
        } while (uVar12 != uVar10);
        if (((uVar8 != uVar1) &&
            (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2
            )) && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
          *(undefined1 *)(*puVar11 + 0x20) = 0;
        }
      }
    }
    iVar4 = (int)uVar6;
    uVar2 = *(uint *)((longlong)param_1 + (ulonglong)(iVar4 + 1) * 4 + 0xfa18);
    if (uVar2 != 0xffffffff) {
      uVar10 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
        uVar12 = uVar1;
        do {
          uVar8 = uVar12 + uVar10 >> 1;
          uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
          uVar3 = uVar8;
          if (uVar6 <= uVar2) {
            if (uVar2 <= uVar6) break;
            uVar10 = uVar8 + 1;
            uVar8 = uVar10;
            uVar3 = uVar12;
          }
          uVar12 = uVar3;
        } while (uVar12 != uVar10);
        if (((uVar8 != uVar1) &&
            (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2
            )) && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
          *(undefined1 *)(*puVar11 + 0x20) = 0;
        }
      }
    }
    uVar2 = *(uint *)((longlong)param_1 + (ulonglong)(iVar4 + 2) * 4 + 0xfa18);
    if (uVar2 != 0xffffffff) {
      uVar10 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
        uVar12 = uVar1;
        do {
          uVar8 = uVar12 + uVar10 >> 1;
          uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
          uVar3 = uVar8;
          if (uVar6 <= uVar2) {
            if (uVar2 <= uVar6) break;
            uVar10 = uVar8 + 1;
            uVar8 = uVar10;
            uVar3 = uVar12;
          }
          uVar12 = uVar3;
        } while (uVar12 != uVar10);
        if (((uVar8 != uVar1) &&
            (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2
            )) && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
          *(undefined1 *)(*puVar11 + 0x20) = 0;
        }
      }
    }
    uVar2 = *(uint *)((longlong)param_1 + (ulonglong)(iVar4 + 3) * 4 + 0xfa18);
    if (uVar2 != 0xffffffff) {
      uVar10 = 0;
      uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
      if (uVar1 != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
        uVar12 = uVar1;
        do {
          uVar8 = uVar12 + uVar10 >> 1;
          uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
          uVar3 = uVar8;
          if (uVar6 <= uVar2) {
            if (uVar2 <= uVar6) break;
            uVar10 = uVar8 + 1;
            uVar8 = uVar10;
            uVar3 = uVar12;
          }
          uVar12 = uVar3;
        } while (uVar12 != uVar10);
        if (((uVar8 != uVar1) &&
            (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2
            )) && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
          *(undefined1 *)(*puVar11 + 0x20) = 0;
        }
      }
    }
    uVar6 = (ulonglong)(iVar4 + 4U);
  } while (iVar4 + 4U < 0x10);
  uVar2 = *(uint *)(param_1 + 0x1f78);
  if (uVar2 != 0xffffffff) {
    uVar10 = 0;
    uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
    if (uVar1 != 0) {
      lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
      uVar12 = uVar1;
      do {
        uVar8 = uVar12 + uVar10 >> 1;
        uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
        uVar3 = uVar8;
        if (uVar6 <= uVar2) {
          if (uVar2 <= uVar6) break;
          uVar10 = uVar8 + 1;
          uVar8 = uVar10;
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
      } while (uVar12 != uVar10);
      if (((uVar8 != uVar1) &&
          (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2))
         && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
        *(undefined1 *)(*puVar11 + 0x20) = 0;
      }
    }
  }
  uVar2 = *(uint *)((longlong)param_1 + 0xfbc4);
  if (uVar2 != 0xffffffff) {
    uVar10 = 0;
    uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
    if (uVar1 != 0) {
      lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
      uVar12 = uVar1;
      do {
        uVar8 = uVar12 + uVar10 >> 1;
        uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
        uVar3 = uVar8;
        if (uVar6 <= uVar2) {
          if (uVar2 <= uVar6) break;
          uVar10 = uVar8 + 1;
          uVar8 = uVar10;
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
      } while (uVar12 != uVar10);
      if (((uVar8 != uVar1) &&
          (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2))
         && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
        *(undefined1 *)(*puVar11 + 0x20) = 0;
      }
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1f79);
  if (uVar2 != 0xffffffff) {
    uVar10 = 0;
    uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
    if (uVar1 != 0) {
      lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
      uVar12 = uVar1;
      do {
        uVar8 = uVar12 + uVar10 >> 1;
        uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
        uVar3 = uVar8;
        if (uVar6 <= uVar2) {
          if (uVar2 <= uVar6) break;
          uVar10 = uVar8 + 1;
          uVar8 = uVar10;
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
      } while (uVar12 != uVar10);
      if (((uVar8 != uVar1) &&
          (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2))
         && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
        *(undefined1 *)(*puVar11 + 0x20) = 0;
      }
    }
  }
  uVar2 = *(uint *)((longlong)param_1 + 0xfbcc);
  if (uVar2 != 0xffffffff) {
    uVar10 = 0;
    uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
    if (uVar1 != 0) {
      lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
      uVar12 = uVar1;
      do {
        uVar8 = uVar12 + uVar10 >> 1;
        uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
        uVar3 = uVar8;
        if (uVar6 <= uVar2) {
          if (uVar2 <= uVar6) break;
          uVar10 = uVar8 + 1;
          uVar8 = uVar10;
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
      } while (uVar12 != uVar10);
      if (((uVar8 != uVar1) &&
          (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2))
         && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
        *(undefined1 *)(*puVar11 + 0x20) = 0;
      }
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1f7a);
  if (uVar2 != 0xffffffff) {
    uVar10 = 0;
    uVar1 = *(uint *)(*(longlong *)(param_2 + 0x76e0) + 0x1a80);
    if (uVar1 != 0) {
      lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x76e0) + 0x1a78);
      uVar12 = uVar1;
      do {
        uVar8 = uVar12 + uVar10 >> 1;
        uVar6 = *(ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18);
        uVar3 = uVar8;
        if (uVar6 <= uVar2) {
          if (uVar2 <= uVar6) break;
          uVar10 = uVar8 + 1;
          uVar8 = uVar10;
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
      } while (uVar12 != uVar10);
      if (((uVar8 != uVar1) &&
          (puVar11 = (ulonglong *)(lVar14 + (ulonglong)uVar8 * 0x18), *puVar11 == (ulonglong)uVar2))
         && (puVar11 = puVar11 + 2, puVar11 != (ulonglong *)0x0)) {
        *(undefined1 *)(*puVar11 + 0x20) = 0;
      }
    }
  }
  plVar13 = *(longlong **)(param_2 + 0x7730);
  if (plVar13 != (longlong *)0x0) {
    FUN_1800ecdd8(*(undefined8 *)(*(longlong *)(param_2 + 0x76d8) + 0x1b900),plVar13,1);
    (**(code **)(*plVar13 + 0x10))(plVar13);
  }
  *(undefined8 *)(param_2 + 0x7730) = 0;
  if (*(longlong *)(param_2 + 0x7738) != 0) {
    FUN_18003b3b0(*(longlong *)(param_2 + 0x7738),1);
  }
  *(undefined8 *)(param_2 + 0x7738) = 0;
  if (*(longlong *)(param_2 + 0x7728) != 0) {
    FUN_18003b3b0(*(longlong *)(param_2 + 0x7728),1);
  }
  *(undefined8 *)(param_2 + 0x7728) = 0;
  if (*(longlong *)(param_2 + 0x7710) != 0) {
    FUN_1800ecbf0(*(undefined8 *)(*(longlong *)(param_2 + 0x76d8) + 0x1b900),
                  *(longlong *)(param_2 + 0x7710),0,1);
  }
  if (*(longlong *)(param_2 + 0x7718) != 0) {
    FUN_1800ecbf0(*(undefined8 *)(*(longlong *)(param_2 + 0x76d8) + 0x1b900),
                  *(longlong *)(param_2 + 0x7718),0,1);
  }
  if (*(longlong *)(param_2 + 0x7710) != 0) {
    FUN_18003b3b0(*(longlong *)(param_2 + 0x7710),1);
  }
  *(undefined8 *)(param_2 + 0x7710) = 0;
  if (*(longlong *)(param_2 + 0x7718) != 0) {
    FUN_18003b3b0(*(longlong *)(param_2 + 0x7718),1);
  }
  *(undefined8 *)(param_2 + 0x7718) = 0;
  if (*(longlong *)(param_2 + 0x7708) != 0) {
    FUN_18003b500();
  }
  *(undefined8 *)(param_2 + 0x7708) = 0;
  if (*(longlong *)(param_2 + 0x7700) != 0) {
    FUN_18003b500();
  }
  lVar14 = param_1[5];
  *(undefined8 *)(param_2 + 0x7700) = 0;
  thunk_FUN_1800ffb38(lVar14);
  param_1[5] = 0;
  thunk_FUN_1800ffb38(param_1[4]);
  param_1[4] = 0;
  plVar13 = *(longlong **)(param_2 + 0x76d8);
  if ((plVar13 != (longlong *)0x0) && (iVar4 = FUN_180001320(plVar13 + 1), iVar4 == 0)) {
    if (*(short *)((longlong)plVar13 + 0xc) != 0) {
      uVar5 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
      (*__imp_USER32_dll_UnregisterClassW)(*(undefined2 *)((longlong)plVar13 + 0xc),uVar5);
      if (plVar13[2] != 0) {
        (*__imp_KERNEL32_dll_FreeLibrary)();
        plVar13[2] = 0;
      }
    }
    (**(code **)(*plVar13 + 0x88))(plVar13);
  }
  *(undefined8 *)(param_2 + 0x76d8) = 0;
  return;
}

