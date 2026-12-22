/*
 * FUN_1800f4ba8 at 1800f4ba8
 * undefined FUN_1800f4ba8(void)
 * Address ranges: 1800f4ba8-1800f54c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f4ba8(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  
  uVar7 = (ulonglong)param_2;
  lVar2 = param_1 + 0x9b8;
  lVar3 = param_1 + uVar7 * 0x28;
  iVar5 = *(int *)(lVar3 + 0x28) + -1;
  *(int *)(lVar3 + 0x28) = iVar5;
  if (iVar5 == 0) {
    lVar3 = param_1 + uVar7 * 0x20;
    lVar11 = uVar7 * 0x1b00;
    lVar4 = lVar11 + param_1;
    if (*(char *)(lVar4 + 0x1e03) != '\0') {
      *(undefined1 *)(lVar4 + 0x1e02) = 1;
      (*__imp_KERNEL32_dll_SignalObjectAndWait)
                (*(undefined8 *)(lVar4 + 0x1c80),*(undefined8 *)(lVar4 + 0x1c78),0xffffffff,0);
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar4 + 0x1c78));
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar4 + 0x1c80));
      lVar9 = 0;
      do {
        (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar4 + 0x1ca8 + lVar9 * 0x28));
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar4 + 0x1ca0 + lVar9 * 0x28));
        puVar10 = (undefined8 *)(lVar4 + 0x1c88 + lVar9 * 0x28);
        lVar9 = lVar9 + 1;
        puVar10[1] = 0;
        *puVar10 = 0;
        puVar10[3] = 0;
        puVar10[2] = 0;
        puVar10[4] = 0;
      } while (lVar9 != 8);
      *(undefined8 *)(lVar4 + 0x1c78) = 0;
      *(undefined8 *)(lVar4 + 0x1c80) = 0;
      (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(lVar4 + 0x1c40));
      *(undefined8 *)(lVar4 + 0x1c50) = 0;
      *(undefined8 *)(lVar4 + 0x1c58) = 0;
      (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(lVar4 + 0x1c48));
      *(undefined8 *)(lVar4 + 0x1c60) = 0;
      *(undefined8 *)(lVar4 + 0x1c40) = 0;
      *(undefined8 *)(lVar4 + 0x1c48) = 0;
      thunk_FUN_1800ffb38(*(undefined8 *)(lVar4 + 0x1de0));
      *(undefined8 *)(lVar4 + 0x1dd0) = 0;
      *(undefined8 *)(lVar4 + 0x1dc8) = 0;
      *(undefined8 *)(lVar4 + 0x1de0) = 0;
      *(undefined8 *)(lVar4 + 0x1dd8) = 0;
      *(undefined8 *)(lVar4 + 0x1de8) = 0;
      *(undefined1 *)(lVar4 + 0x1e03) = 0;
    }
    FUN_1800e4308(*(longlong *)(lVar4 + 0x1e48) + 8,0);
    FUN_1800e4308(*(longlong *)(lVar4 + 0x1e58) + 8,0);
    uVar7 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar7 * 8);
        (**(code **)(*plVar6 + 0x18))(plVar6,param_2);
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x6c8));
    }
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x2394) != 0) {
      do {
        FUN_1800e90c0(lVar4 + 0x2388,
                      *(undefined8 *)(*(longlong *)(lVar4 + 0x2388) + uVar7 * 0x48 + 0x40));
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x2394));
    }
    *(undefined4 *)(lVar4 + 0x2394) = 0;
    if (*(longlong *)(lVar4 + 0x2290) != 0) {
      FUN_18003b500();
    }
    lVar9 = *(longlong *)(lVar4 + 0x2288);
    *(undefined8 *)(lVar4 + 0x2290) = 0;
    if (lVar9 != 0) {
      FUN_1800e2c78(lVar9);
      FUN_1800ffb38(lVar9,0x78);
    }
    lVar9 = *(longlong *)(lVar4 + 0x2280);
    *(undefined8 *)(lVar4 + 0x2288) = 0;
    if (lVar9 != 0) {
      FUN_1800e2c78(lVar9);
      FUN_1800ffb38(lVar9,0x78);
    }
    lVar9 = *(longlong *)(lVar4 + 0x2278);
    *(undefined8 *)(lVar4 + 0x2280) = 0;
    if (lVar9 != 0) {
      FUN_1800e2c78(lVar9);
      FUN_1800ffb38(lVar9,0x78);
    }
    lVar9 = *(longlong *)(lVar4 + 0x2270);
    *(undefined8 *)(lVar4 + 0x2278) = 0;
    if (lVar9 != 0) {
      FUN_1800e2c78(lVar9);
      FUN_1800ffb38(lVar9,0x78);
    }
    *(undefined8 *)(lVar4 + 0x2270) = 0;
    if (*(longlong *)(lVar4 + 0x23b8) != 0) {
      FUN_1800e89e0(param_1);
      FUN_1800e89e0(param_1,*(undefined8 *)(lVar4 + 0x23b0));
      FUN_1800e89e0(param_1,*(undefined8 *)(lVar4 + 0x23d8));
      FUN_1800e89e0(param_1,*(undefined8 *)(lVar4 + 0x23c8));
      FUN_1800e89e0(param_1,*(undefined8 *)(lVar4 + 0x23d0));
      FUN_1800e89e0(param_1,*(undefined8 *)(lVar4 + 0x23c0));
      iVar5 = *(int *)(lVar4 + 0x23ac);
      *(undefined8 *)(lVar4 + 0x23b0) = 0;
      *(undefined8 *)(lVar4 + 0x23b8) = 0;
      *(undefined8 *)(lVar4 + 0x23d0) = 0;
      *(undefined8 *)(lVar4 + 0x23d8) = 0;
      *(undefined8 *)(lVar4 + 0x23c0) = 0;
      *(undefined8 *)(lVar4 + 0x23c8) = 0;
      if (iVar5 != -1) {
        lVar9 = *(longlong *)(lVar4 + 0x2278);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
        FUN_1800e2e80(lVar9,iVar5,2);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
      }
      iVar5 = *(int *)(lVar4 + 0x23a8);
      if (iVar5 != -1) {
        lVar9 = *(longlong *)(lVar4 + 0x2270);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
        FUN_1800e2e80(lVar9,iVar5,2);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
      }
      *(undefined4 *)(lVar4 + 0x23a8) = 0xffffffff;
      *(undefined4 *)(lVar4 + 0x23ac) = 0xffffffff;
    }
    if (*(longlong *)(lVar4 + 0x908) != 0) {
      FUN_18003b3b0(*(longlong *)(lVar4 + 0x908),1);
    }
    *(undefined8 *)(lVar4 + 0x908) = 0;
    if (*(longlong *)(lVar4 + 0x910) != 0) {
      FUN_18003b3b0(*(longlong *)(lVar4 + 0x910),1);
    }
    *(undefined8 *)(lVar4 + 0x910) = 0;
    FUN_1800eb320(lVar4 + 0x1e60);
    FUN_1800eb320(lVar4 + 0x1ef0);
    FUN_1800eb320(lVar4 + 0x1f80);
    FUN_1800eb320(lVar4 + 0x2010);
    FUN_1800eb320(lVar4 + 0x20a0);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar4 + 0x2130);
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x2178) != 0) {
      if (*(int *)(lVar4 + 0x2178) == 0) {
        puVar10 = (undefined8 *)&DAT_00000008;
        puVar14 = (undefined8 *)&DAT_00000018;
        puVar8 = (undefined8 *)&DAT_00000020;
        goto LAB_1800f5000;
      }
      do {
        lVar9 = *(longlong *)(lVar4 + 0x2170);
        uVar13 = uVar7 << 6;
        puVar10 = (undefined8 *)((uVar13 | 0x10) + lVar9);
        puVar14 = (undefined8 *)((uVar13 | 0x20) + lVar9);
        puVar8 = (undefined8 *)((uVar13 | 0x28) + lVar9);
LAB_1800f5000:
        thunk_FUN_1800ffb38(*puVar10);
        thunk_FUN_1800ffb38(*puVar14);
        thunk_FUN_1800ffb38(*puVar8);
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x2178));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(lVar4 + 0x2168));
    *(undefined8 *)(lVar4 + 0x2168) = 0;
    *(undefined8 *)(lVar4 + 0x2170) = 0;
    *(undefined4 *)(lVar4 + 0x2178) = 0;
    *(undefined4 *)(lVar4 + 0x217c) = 0;
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar4 + 0x2130);
    (*__imp_KERNEL32_dll_DeleteCriticalSection)(lVar4 + 0x2130);
    FUN_1800f9bc8(lVar4 + 0x2180);
    FUN_1800f9bc8(lVar4 + 0x21f8);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar12 = *(undefined8 *)(lVar4 + 0x1e48);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
    FUN_1800eca08(lVar9,0,uVar12);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar12 = *(undefined8 *)(lVar4 + 0x1e58);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
    FUN_1800eca08(lVar9,0,uVar12);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar12 = *(undefined8 *)(lVar4 + 0x1e40);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
    FUN_1800eca08(lVar9,uVar12,0);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
    lVar9 = *(longlong *)(param_1 + 0x1b900);
    uVar12 = *(undefined8 *)(lVar4 + 0x1e50);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
    FUN_1800eca08(lVar9,uVar12,0);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
    uVar12 = FUN_1800ffb38(*(undefined8 *)(lVar4 + 0x1ba8),0x10);
    *(undefined8 *)(lVar4 + 0x1ba8) = 0;
    *(undefined8 *)(lVar4 + 0x1bb0) = 0;
    uVar12 = FUN_1800e8b18(uVar12,0x2b,lVar4 + 0x1a40);
    uVar12 = FUN_1800e8b18(uVar12,2,lVar4 + 0x1b98);
    FUN_1800e8b18(uVar12,4,lVar4 + 0x1a20);
    FUN_1800e9df0(lVar4 + 0x2318,*(undefined8 *)(lVar4 + 0x918));
    FUN_1800ea2d0(lVar4 + 0x2348,*(undefined8 *)(lVar2 + lVar11));
    if (*(longlong *)(lVar4 + 0x918) != 0) {
      FUN_1800ecbf0(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar4 + 0x918),0,1);
    }
    if (*(longlong *)(lVar2 + lVar11) != 0) {
      FUN_1800ecbf0(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar2 + lVar11),0,1);
    }
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x22ac) != 0) {
      do {
        uVar12 = *(undefined8 *)(*(longlong *)(lVar4 + 0x22a0) + uVar7 * 0x48 + 0x40);
        FUN_1800ea140(*(undefined8 *)(lVar4 + 0x22b0),uVar12);
        FUN_1800ffb38(uVar12,0x34);
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x22ac));
    }
    *(undefined4 *)(lVar4 + 0x22ac) = 0;
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x22c4) != 0) {
      do {
        uVar12 = *(undefined8 *)(*(longlong *)(lVar4 + 0x22b8) + uVar7 * 0x158 + 0x150);
        FUN_1800e9fb0(*(undefined8 *)(lVar4 + 0x22c8),uVar12);
        FUN_1800ffb38(uVar12,0x148);
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x22c4));
    }
    *(undefined4 *)(lVar4 + 0x22c4) = 0;
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x22dc) != 0) {
      do {
        uVar12 = *(undefined8 *)(*(longlong *)(lVar4 + 0x22d0) + uVar7 * 0x158 + 0x150);
        FUN_1800e9fb0(*(undefined8 *)(lVar4 + 0x22e0),uVar12);
        FUN_1800ffb38(uVar12,0x148);
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x22dc));
    }
    *(undefined4 *)(lVar4 + 0x22dc) = 0;
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x22f4) != 0) {
      do {
        uVar12 = *(undefined8 *)(*(longlong *)(lVar4 + 0x22e8) + uVar7 * 0x40 + 0x38);
        FUN_1800ea078(*(undefined8 *)(lVar4 + 0x22f8),uVar12);
        FUN_1800ffb38(uVar12,0x2c);
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x22f4));
    }
    *(undefined4 *)(lVar4 + 0x22f4) = 0;
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x230c) != 0) {
      do {
        FUN_1800e8cf8(lVar4 + 0x2300,
                      *(undefined8 *)(*(longlong *)(lVar4 + 0x2300) + uVar7 * 0x18 + 0x10));
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x230c));
    }
    *(undefined4 *)(lVar4 + 0x230c) = 0;
    uVar7 = 0;
    if (*(int *)(lVar4 + 0x233c) != 0) {
      do {
        uVar13 = 0;
        plVar6 = *(longlong **)(*(longlong *)(lVar4 + 0x2330) + uVar7 * 0x18 + 0x10);
        if ((int)plVar6[1] != 0) {
          do {
            FUN_1800ecbf0(*(undefined8 *)(lVar4 + 0x2318),
                          *(undefined8 *)(*plVar6 + uVar13 * 0xa8 + 0xa0),0,1);
            (**(code **)(**(longlong **)(*plVar6 + uVar13 * 0xa8 + 0xa0) + 0x10))();
            uVar1 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar6 + 1));
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar4 + 0x233c));
      uVar7 = 0;
      if (*(uint *)(lVar4 + 0x233c) != 0) {
        do {
          puVar10 = *(undefined8 **)(*(longlong *)(lVar4 + 0x2330) + uVar7 * 0x18 + 0x10);
          if (puVar10 != (undefined8 *)0x0) {
            thunk_FUN_1800ffb38(*puVar10);
            FUN_1800ffb38(puVar10,0x10);
          }
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar4 + 0x233c));
      }
    }
    *(undefined8 *)(lVar4 + 0x233c) = 0;
    (**(code **)(**(longlong **)(lVar2 + lVar11) + 0x10))();
    plVar6 = *(longlong **)(lVar4 + 0x918);
    *(undefined8 *)(lVar2 + lVar11) = 0;
    (**(code **)(*plVar6 + 0x10))();
    *(undefined8 *)(lVar4 + 0x918) = 0;
    *(undefined8 *)(lVar4 + 0x22b0) = 0;
    *(undefined8 *)(lVar4 + 0x22c8) = 0;
    *(undefined8 *)(lVar4 + 0x22e0) = 0;
    *(undefined8 *)(lVar4 + 0x22f8) = 0;
    *(undefined8 *)(lVar4 + 0x2310) = 0;
    FUN_1800f46e8(param_1,param_2);
    if (*(longlong *)(lVar3 + 0x6d0) != 0) {
      (**(code **)(**(longlong **)(lVar3 + 0x6d8) + 0x10))();
      *(undefined8 *)(lVar3 + 0x6d8) = 0;
      (**(code **)(**(longlong **)(lVar3 + 0x6d0) + 0x10))();
      *(undefined8 *)(lVar3 + 0x6d0) = 0;
    }
  }
  return;
}

