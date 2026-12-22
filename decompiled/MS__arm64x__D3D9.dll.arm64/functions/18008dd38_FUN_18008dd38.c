/*
 * FUN_18008dd38 at 18008dd38
 * undefined FUN_18008dd38(void)
 * Address ranges: 18008dd38-18008e063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008dd38(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  
  if (*(longlong *)(param_1 + 0x1cf60) != 0) {
    uVar8 = 0;
    if (*(int *)(param_1 + 0x1d188) != 0) {
      uVar3 = *(uint *)(param_1 + 0x1d198);
      lVar6 = *(longlong *)(param_1 + 0x1d190);
      if (*(int *)(param_1 + 0x1d188) == 0) {
        puVar9 = (undefined8 *)&DAT_00000008;
        goto LAB_18008ddbc;
      }
      do {
        puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x1d180) + uVar8 * 0x18 + 0x10);
LAB_18008ddbc:
        FUN_1800e9eb8(lVar6 + (ulonglong)uVar3 * 0x1b00 + 0x2318,*puVar9);
        (**(code **)(*(longlong *)*puVar9 + 0x10))();
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1d188));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x1d178));
    *(undefined4 *)(param_1 + 0x1d188) = 0;
    *(undefined8 *)(param_1 + 0x1d178) = 0;
    *(undefined8 *)(param_1 + 0x1d180) = 0;
    *(undefined4 *)(param_1 + 0x1d18c) = 0;
    FUN_1800fe980(*(longlong *)(param_1 + 0x1cf68) + 0x12c0);
    FUN_1800e4308(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 8,0);
    FUN_1800e89e0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined8 *)(param_1 + 0x1d1a0));
    *(undefined8 *)(param_1 + 0x1d1a0) = 0;
    uVar3 = *(uint *)(param_1 + 0x1d1a8);
    if (uVar3 != 0xffffffff) {
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970);
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar6 + 0x28);
      uVar2 = uVar3 & 0xffff;
      uVar1 = uVar2 + 1;
      if (uVar2 < uVar1) {
        lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x50) + (ulonglong)(uVar3 >> 0x10) * 0x10 + 8);
        do {
          uVar8 = -1L << ((ulonglong)uVar2 & 0x3f);
          uVar3 = (uVar2 & 0xffffffc0) + 0x40;
          if (uVar1 < uVar3) {
            uVar8 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar1 & 0x3f) & uVar8;
          }
          *(ulonglong *)(lVar7 + (ulonglong)(uVar2 >> 6) * 8) =
               *(ulonglong *)(lVar7 + (ulonglong)(uVar2 >> 6) * 8) & (uVar8 ^ 0xffffffffffffffff);
          uVar2 = uVar3;
        } while (uVar3 < uVar1);
      }
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar6 + 0x28);
    }
    FUN_1800e89e0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined8 *)(param_1 + 0x1cf70));
    *(undefined8 *)(param_1 + 0x1cf70) = 0;
    lVar6 = *(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x1b00;
    *(longlong *)(param_1 + 0x1cf68) = lVar6 + 0x900;
    FUN_1800ea208(lVar6 + 0x2318,*(undefined8 *)(param_1 + 0x1d170));
    FUN_1800ffb38(*(undefined8 *)(param_1 + 0x1d170),0x10);
    *(undefined8 *)(param_1 + 0x1d170) = 0;
    if (*(longlong *)(param_1 + 0x1d018) != 0) {
      FUN_18003b3b0(*(longlong *)(param_1 + 0x1d018),1);
    }
    *(undefined8 *)(param_1 + 0x1d018) = 0;
    if (*(longlong *)(param_1 + 0x1d020) != 0) {
      FUN_18003b3b0(*(longlong *)(param_1 + 0x1d020),1);
    }
    *(undefined8 *)(param_1 + 0x1d020) = 0;
    if (*(longlong *)(param_1 + 0x1d168) != 0) {
      FUN_1800e9eb8(*(longlong *)(param_1 + 0x1cf68) + 0x1a18);
    }
    lVar6 = 0;
    do {
      if (*(longlong *)(param_1 + 0x1d028 + lVar6 * 8) != 0) {
        FUN_1800e9eb8(*(longlong *)(param_1 + 0x1cf68) + 0x1a18);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x28);
    FUN_1800e9df0(*(longlong *)(param_1 + 0x1cf68) + 0x1a18,*(undefined8 *)(param_1 + 0x1cf78));
    if (*(longlong *)(param_1 + 0x1cf78) != 0) {
      FUN_1800ecbf0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),
                    *(longlong *)(param_1 + 0x1cf78),0,1);
    }
    uVar5 = (**(code **)(**(longlong **)(param_1 + 0x1cf78) + 0x10))();
    *(undefined8 *)(param_1 + 0x1cf78) = 0;
    uVar5 = FUN_1800e8b18(uVar5,1,param_1 + 0x1d168);
    FUN_1800e8b18(uVar5,0x28,param_1 + 0x1d028);
    FUN_1800012e0(*(longlong *)(param_1 + 0x1cf60) + 0x618,0,param_1);
    FUN_1800f4ba8(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
    FUN_1800dcf10(*(undefined8 *)(param_1 + 0x1cf60));
    pcVar4 = __imp_KERNEL32_dll_CloseHandle;
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
    (*pcVar4)(*(undefined8 *)(param_1 + 0x1d1c0));
    *(undefined8 *)(param_1 + 0x1d1c0) = 0;
  }
  return;
}

