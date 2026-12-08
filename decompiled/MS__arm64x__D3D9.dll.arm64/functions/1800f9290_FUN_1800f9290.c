/*
 * FUN_1800f9290 at 1800f9290
 * undefined FUN_1800f9290(void)
 * Address ranges: 1800f9290-1800f9b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f9290(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  param_2 = param_2 & 0xffffffff;
  lVar2 = param_1 + param_2 * 0x28;
  iVar4 = *(int *)(lVar2 + 0x28) + -1;
  *(int *)(lVar2 + 0x28) = iVar4;
  if (iVar4 == 0) {
    lVar2 = param_1 + param_2 * 0x20;
    lVar6 = param_1 + param_2 * 0x1b00;
    if (*(char *)(lVar6 + 0x1e03) != '\0') {
      *(undefined1 *)(lVar6 + 0x1e02) = 1;
      (*__imp_KERNEL32_dll_SignalObjectAndWait)
                (*(undefined8 *)(lVar6 + 0x1c80),*(undefined8 *)(lVar6 + 0x1c78),0xffffffff,0);
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar6 + 0x1c78));
      (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar6 + 0x1c80));
      lVar7 = 0;
      do {
        (*__imp_KERNEL32_dll_CloseHandle)(*(undefined8 *)(lVar6 + 0x1ca8 + lVar7 * 0x28));
        thunk_FUN_1801033d0(*(undefined8 *)(lVar6 + 0x1ca0 + lVar7 * 0x28));
        lVar3 = lVar6 + lVar7 * 0x28;
        lVar7 = lVar7 + 1;
        *(undefined8 *)(lVar3 + 0x1c90) = 0;
        *(undefined8 *)(lVar3 + 0x1c88) = 0;
        *(undefined8 *)(lVar3 + 0x1ca0) = 0;
        *(undefined8 *)(lVar3 + 0x1c98) = 0;
        *(undefined8 *)(lVar3 + 0x1ca8) = 0;
      } while (lVar7 != 8);
      *(undefined8 *)(lVar6 + 0x1c78) = 0;
      *(undefined8 *)(lVar6 + 0x1c80) = 0;
      (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(lVar6 + 0x1c40));
      *(undefined8 *)(lVar6 + 0x1c50) = 0;
      *(undefined8 *)(lVar6 + 0x1c58) = 0;
      (*__imp_KERNEL32_dll_FreeLibrary)(*(undefined8 *)(lVar6 + 0x1c48));
      *(undefined8 *)(lVar6 + 0x1c60) = 0;
      *(undefined8 *)(lVar6 + 0x1c40) = 0;
      *(undefined8 *)(lVar6 + 0x1c48) = 0;
      thunk_FUN_1801033d0(*(undefined8 *)(lVar6 + 0x1de0));
      *(undefined8 *)(lVar6 + 0x1dd0) = 0;
      *(undefined8 *)(lVar6 + 0x1dc8) = 0;
      *(undefined8 *)(lVar6 + 0x1de0) = 0;
      *(undefined8 *)(lVar6 + 0x1dd8) = 0;
      *(undefined8 *)(lVar6 + 0x1de8) = 0;
      *(undefined1 *)(lVar6 + 0x1e03) = 0;
    }
    FUN_1800e8778(*(longlong *)(lVar6 + 0x1e48) + 8,0);
    FUN_1800e8778(*(longlong *)(lVar6 + 0x1e58) + 8,0);
    uVar8 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar8 * 8);
        (**(code **)(*plVar5 + 0x18))(plVar5,param_2);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x6c8));
    }
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x2394) != 0) {
      do {
        FUN_1800ed918(lVar6 + 0x2388,
                      *(undefined8 *)(*(longlong *)(lVar6 + 0x2388) + uVar8 * 0x48 + 0x40));
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x2394));
    }
    *(undefined4 *)(lVar6 + 0x2394) = 0;
    if (*(longlong *)(lVar6 + 0x2290) != 0) {
      FUN_180038300();
    }
    lVar7 = *(longlong *)(lVar6 + 0x2288);
    *(undefined8 *)(lVar6 + 0x2290) = 0;
    if (lVar7 != 0) {
      FUN_1800e7110(lVar7);
      FUN_1801033d0(lVar7,0x78);
    }
    lVar7 = *(longlong *)(lVar6 + 0x2280);
    *(undefined8 *)(lVar6 + 0x2288) = 0;
    if (lVar7 != 0) {
      FUN_1800e7110(lVar7);
      FUN_1801033d0(lVar7,0x78);
    }
    lVar7 = *(longlong *)(lVar6 + 0x2278);
    *(undefined8 *)(lVar6 + 0x2280) = 0;
    if (lVar7 != 0) {
      FUN_1800e7110(lVar7);
      FUN_1801033d0(lVar7,0x78);
    }
    lVar7 = *(longlong *)(lVar6 + 0x2270);
    *(undefined8 *)(lVar6 + 0x2278) = 0;
    if (lVar7 != 0) {
      FUN_1800e7110(lVar7);
      FUN_1801033d0(lVar7,0x78);
    }
    *(undefined8 *)(lVar6 + 0x2270) = 0;
    if (*(longlong *)(lVar6 + 0x23b8) != 0) {
      FUN_1800ed248(param_1);
      FUN_1800ed248(param_1,*(undefined8 *)(lVar6 + 0x23b0));
      FUN_1800ed248(param_1,*(undefined8 *)(lVar6 + 0x23d8));
      FUN_1800ed248(param_1,*(undefined8 *)(lVar6 + 0x23c8));
      FUN_1800ed248(param_1,*(undefined8 *)(lVar6 + 0x23d0));
      FUN_1800ed248(param_1,*(undefined8 *)(lVar6 + 0x23c0));
      iVar4 = *(int *)(lVar6 + 0x23ac);
      *(undefined8 *)(lVar6 + 0x23b0) = 0;
      *(undefined8 *)(lVar6 + 0x23b8) = 0;
      *(undefined8 *)(lVar6 + 0x23d0) = 0;
      *(undefined8 *)(lVar6 + 0x23d8) = 0;
      *(undefined8 *)(lVar6 + 0x23c0) = 0;
      *(undefined8 *)(lVar6 + 0x23c8) = 0;
      if (iVar4 != -1) {
        lVar7 = *(longlong *)(lVar6 + 0x2278);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
        FUN_1800e7310(lVar7,iVar4,2);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
      }
      iVar4 = *(int *)(lVar6 + 0x23a8);
      if (iVar4 != -1) {
        lVar7 = *(longlong *)(lVar6 + 0x2270);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
        FUN_1800e7310(lVar7,iVar4,2);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
      }
      *(undefined4 *)(lVar6 + 0x23a8) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x23ac) = 0xffffffff;
    }
    if (*(longlong *)(lVar6 + 0x908) != 0) {
      FUN_1800381b0(*(longlong *)(lVar6 + 0x908),1);
    }
    *(undefined8 *)(lVar6 + 0x908) = 0;
    if (*(longlong *)(lVar6 + 0x910) != 0) {
      FUN_1800381b0(*(longlong *)(lVar6 + 0x910),1);
    }
    *(undefined8 *)(lVar6 + 0x910) = 0;
    FUN_1800efd68(lVar6 + 0x1e60);
    FUN_1800efd68(lVar6 + 0x1ef0);
    FUN_1800efd68(lVar6 + 0x1f80);
    FUN_1800efd68(lVar6 + 0x2010);
    FUN_1800efd68(lVar6 + 0x20a0);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar6 + 0x2130);
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x2178) != 0) {
      if (*(int *)(lVar6 + 0x2178) == 0) {
        puVar9 = (undefined8 *)&DAT_00000008;
        puVar13 = (undefined8 *)&DAT_00000018;
        puVar12 = (undefined8 *)&DAT_00000020;
        goto LAB_1800f96c0;
      }
      do {
        lVar7 = *(longlong *)(lVar6 + 0x2170);
        uVar11 = uVar8 << 6;
        puVar9 = (undefined8 *)((uVar11 | 0x10) + lVar7);
        puVar13 = (undefined8 *)((uVar11 | 0x20) + lVar7);
        puVar12 = (undefined8 *)((uVar11 | 0x28) + lVar7);
LAB_1800f96c0:
        thunk_FUN_1801033d0(*puVar9);
        thunk_FUN_1801033d0(*puVar13);
        thunk_FUN_1801033d0(*puVar12);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x2178));
    }
    thunk_FUN_1801033d0(*(undefined8 *)(lVar6 + 0x2168));
    *(undefined8 *)(lVar6 + 0x2168) = 0;
    *(undefined8 *)(lVar6 + 0x2170) = 0;
    *(undefined4 *)(lVar6 + 0x2178) = 0;
    *(undefined4 *)(lVar6 + 0x217c) = 0;
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar6 + 0x2130);
    (*__imp_KERNEL32_dll_DeleteCriticalSection)(lVar6 + 0x2130);
    FUN_1800fdcf0(lVar6 + 0x2180);
    FUN_1800fdcf0(lVar6 + 0x21f8);
    lVar7 = *(longlong *)(param_1 + 0x1b900);
    uVar10 = *(undefined8 *)(lVar6 + 0x1e48);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
    FUN_1800f13c8(lVar7,0,uVar10);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
    lVar7 = *(longlong *)(param_1 + 0x1b900);
    uVar10 = *(undefined8 *)(lVar6 + 0x1e58);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
    FUN_1800f13c8(lVar7,0,uVar10);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
    lVar7 = *(longlong *)(param_1 + 0x1b900);
    uVar10 = *(undefined8 *)(lVar6 + 0x1e40);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
    FUN_1800f13c8(lVar7,uVar10,0);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
    lVar7 = *(longlong *)(param_1 + 0x1b900);
    uVar10 = *(undefined8 *)(lVar6 + 0x1e50);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
    FUN_1800f13c8(lVar7,uVar10,0);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
    uVar10 = FUN_1801033d0(*(undefined8 *)(lVar6 + 0x1ba8),0x10);
    *(undefined8 *)(lVar6 + 0x1ba8) = 0;
    *(undefined8 *)(lVar6 + 0x1bb0) = 0;
    uVar10 = FUN_1800ed380(uVar10,0x2b,lVar6 + 0x1a40);
    uVar10 = FUN_1800ed380(uVar10,2,lVar6 + 0x1b98);
    FUN_1800ed380(uVar10,4,lVar6 + 0x1a20);
    FUN_1800ee660(lVar6 + 0x2318,*(undefined8 *)(lVar6 + 0x918));
    FUN_1800eeb40(lVar6 + 0x2348,*(undefined8 *)(lVar6 + 0x9b8));
    if (*(longlong *)(lVar6 + 0x918) != 0) {
      FUN_1800f15b0(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar6 + 0x918),0,1);
    }
    if (*(longlong *)(lVar6 + 0x9b8) != 0) {
      FUN_1800f15b0(*(undefined8 *)(param_1 + 0x1b900),*(longlong *)(lVar6 + 0x9b8),0,1);
    }
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x22ac) != 0) {
      do {
        uVar10 = *(undefined8 *)(*(longlong *)(lVar6 + 0x22a0) + uVar8 * 0x48 + 0x40);
        FUN_1800ee9b0(*(undefined8 *)(lVar6 + 0x22b0),uVar10);
        FUN_1801033d0(uVar10,0x34);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x22ac));
    }
    *(undefined4 *)(lVar6 + 0x22ac) = 0;
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x22c4) != 0) {
      do {
        uVar10 = *(undefined8 *)(*(longlong *)(lVar6 + 0x22b8) + uVar8 * 0x158 + 0x150);
        FUN_1800ee820(*(undefined8 *)(lVar6 + 0x22c8),uVar10);
        FUN_1801033d0(uVar10,0x148);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x22c4));
    }
    *(undefined4 *)(lVar6 + 0x22c4) = 0;
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x22dc) != 0) {
      do {
        uVar10 = *(undefined8 *)(*(longlong *)(lVar6 + 0x22d0) + uVar8 * 0x158 + 0x150);
        FUN_1800ee820(*(undefined8 *)(lVar6 + 0x22e0),uVar10);
        FUN_1801033d0(uVar10,0x148);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x22dc));
    }
    *(undefined4 *)(lVar6 + 0x22dc) = 0;
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x22f4) != 0) {
      do {
        uVar10 = *(undefined8 *)(*(longlong *)(lVar6 + 0x22e8) + uVar8 * 0x40 + 0x38);
        FUN_1800ee8e8(*(undefined8 *)(lVar6 + 0x22f8),uVar10);
        FUN_1801033d0(uVar10,0x2c);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x22f4));
    }
    *(undefined4 *)(lVar6 + 0x22f4) = 0;
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x230c) != 0) {
      do {
        FUN_1800ed558(lVar6 + 0x2300,
                      *(undefined8 *)(*(longlong *)(lVar6 + 0x2300) + uVar8 * 0x18 + 0x10));
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x230c));
    }
    *(undefined4 *)(lVar6 + 0x230c) = 0;
    uVar8 = 0;
    if (*(int *)(lVar6 + 0x233c) != 0) {
      do {
        uVar11 = 0;
        plVar5 = *(longlong **)(*(longlong *)(lVar6 + 0x2330) + uVar8 * 0x18 + 0x10);
        if ((int)plVar5[1] != 0) {
          do {
            FUN_1800f15b0(*(undefined8 *)(lVar6 + 0x2318),
                          *(undefined8 *)(*plVar5 + uVar11 * 0xa8 + 0xa0),0,1);
            (**(code **)(**(longlong **)(*plVar5 + uVar11 * 0xa8 + 0xa0) + 0x10))();
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar1;
          } while (uVar1 < *(uint *)(plVar5 + 1));
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(lVar6 + 0x233c));
      uVar8 = 0;
      if (*(uint *)(lVar6 + 0x233c) != 0) {
        do {
          puVar9 = *(undefined8 **)(*(longlong *)(lVar6 + 0x2330) + uVar8 * 0x18 + 0x10);
          if (puVar9 != (undefined8 *)0x0) {
            thunk_FUN_1801033d0(*puVar9);
            FUN_1801033d0(puVar9,0x10);
          }
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar6 + 0x233c));
      }
    }
    *(undefined8 *)(lVar6 + 0x233c) = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x9b8) + 0x10))();
    *(undefined8 *)(lVar6 + 0x9b8) = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x918) + 0x10))();
    *(undefined8 *)(lVar6 + 0x918) = 0;
    *(undefined8 *)(lVar6 + 0x22b0) = 0;
    *(undefined8 *)(lVar6 + 0x22c8) = 0;
    *(undefined8 *)(lVar6 + 0x22e0) = 0;
    *(undefined8 *)(lVar6 + 0x22f8) = 0;
    *(undefined8 *)(lVar6 + 0x2310) = 0;
    FUN_1800f8df0(param_1,param_2);
    if (*(longlong *)(lVar2 + 0x6d0) != 0) {
      (**(code **)(**(longlong **)(lVar2 + 0x6d8) + 0x10))();
      *(undefined8 *)(lVar2 + 0x6d8) = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x6d0) + 0x10))();
      *(undefined8 *)(lVar2 + 0x6d0) = 0;
    }
  }
  return;
}

