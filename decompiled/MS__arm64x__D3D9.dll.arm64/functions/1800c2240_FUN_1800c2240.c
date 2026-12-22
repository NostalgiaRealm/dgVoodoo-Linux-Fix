/*
 * FUN_1800c2240 at 1800c2240
 * undefined FUN_1800c2240(void)
 * Address ranges: 1800c2240-1800c23c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c2240(longlong param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar9 = *(longlong *)(param_1 + 0x188);
  iVar2 = FUN_180001320(param_1 + 0x144);
  if (*(int *)(param_1 + 0x148) + iVar2 == 0) {
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar3 == 0) {
      FUN_180003740();
    }
    lVar8 = 0;
    if (param_1 != 0) {
      lVar8 = param_1 + 8;
    }
    lVar4 = *(longlong *)(param_1 + 0x188);
    uVar6 = 0;
    if (*(uint *)(lVar4 + 0xe38) != 0) {
      do {
        if (*(longlong *)(*(longlong *)(lVar4 + 0xe30) + uVar6 * 8) == lVar8) {
          if ((int)uVar6 != -1) goto LAB_1800c2370;
          break;
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < *(uint *)(lVar4 + 0xe38));
    }
    uVar6 = 0;
    if (*(uint *)(lVar4 + 0xeb8) != 0) {
      do {
        uVar5 = (uint)uVar6;
        if (*(longlong *)(*(longlong *)(lVar4 + 0xeb0) + uVar6 * 8) == lVar8) {
          if (uVar5 != 0xffffffff) {
            lVar8 = (ulonglong)*(uint *)(lVar4 + 0xea8) * 0x260;
            puVar1 = (uint *)&DAT_00000124;
            if (param_1 != 0) {
              puVar1 = (uint *)(param_1 + 300);
            }
            *(ulonglong *)(&DAT_18024cb58 + lVar8) =
                 *(longlong *)(&DAT_18024cb58 + lVar8) + (ulonglong)*puVar1;
            uVar7 = *(uint *)(lVar4 + 0xeb8);
            if (uVar5 < uVar7) {
              while (uVar5 = (int)uVar6 + 1, uVar5 < uVar7) {
                *(undefined8 *)(*(longlong *)(lVar4 + 0xeb0) + uVar6 * 8) =
                     *(undefined8 *)(*(longlong *)(lVar4 + 0xeb0) + (ulonglong)uVar5 * 8);
                uVar6 = (ulonglong)uVar5;
                uVar7 = *(uint *)(lVar4 + 0xeb8);
              }
              *(uint *)(lVar4 + 0xeb8) = uVar7 - 1;
            }
          }
          break;
        }
        uVar6 = (ulonglong)(uVar5 + 1);
      } while (uVar5 + 1 < *(uint *)(lVar4 + 0xeb8));
    }
LAB_1800c2370:
    FUN_1800c1ea0(param_1);
    if (param_1 != 0) {
      FUN_1800c1cb0(param_1);
      FUN_1800ffb38(param_1,0x198);
    }
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  if (iVar2 == 0) {
    FUN_1800aa2b8(lVar9 + 0x6838);
  }
  return iVar2;
}

