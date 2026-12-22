/*
 * FUN_1800b7af0 at 1800b7af0
 * undefined FUN_1800b7af0(void)
 * Address ranges: 1800b7af0-1800b7c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b7af0(undefined8 param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = param_2 + -8;
  }
  FUN_1800c1ea0(lVar1);
  if ((param_3 & 1) == 0) {
    lVar6 = 0x148;
    if (param_2 != 0) {
      lVar6 = param_2 + 0x140;
    }
    iVar5 = FUN_180001320(lVar6);
    piVar2 = (int *)&DAT_00000144;
    if (param_2 != 0) {
      piVar2 = (int *)(param_2 + 0x13c);
    }
    if (*piVar2 + iVar5 == 0) {
      iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar5 == 0) {
        FUN_180003740();
      }
      lVar6 = 8;
      if (param_2 != 0) {
        lVar6 = param_2;
      }
      lVar3 = 0;
      if (lVar1 != 0) {
        lVar3 = lVar6;
      }
      plVar4 = (longlong *)&DAT_00000188;
      if (param_2 != 0) {
        plVar4 = (longlong *)(param_2 + 0x180);
      }
      lVar6 = *plVar4;
      uVar8 = 0;
      if (*(uint *)(lVar6 + 0xe38) != 0) {
        do {
          if (*(longlong *)(*(longlong *)(lVar6 + 0xe30) + uVar8 * 8) == lVar3) {
            if ((int)uVar8 != -1) goto LAB_1800b7c58;
            break;
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)(lVar6 + 0xe38));
      }
      uVar8 = 0;
      if (*(uint *)(lVar6 + 0xeb8) != 0) {
        do {
          uVar7 = (uint)uVar8;
          if (*(longlong *)(*(longlong *)(lVar6 + 0xeb0) + uVar8 * 8) == lVar3) {
            if (uVar7 != 0xffffffff) {
              lVar10 = (ulonglong)*(uint *)(lVar6 + 0xea8) * 0x260;
              *(ulonglong *)(&DAT_18024cb58 + lVar10) =
                   *(longlong *)(&DAT_18024cb58 + lVar10) + (ulonglong)*(uint *)(lVar3 + 0x124);
              uVar9 = *(uint *)(lVar6 + 0xeb8);
              if (uVar7 < uVar9) {
                while (uVar7 = (int)uVar8 + 1, uVar7 < uVar9) {
                  *(undefined8 *)(*(longlong *)(lVar6 + 0xeb0) + uVar8 * 8) =
                       *(undefined8 *)(*(longlong *)(lVar6 + 0xeb0) + (ulonglong)uVar7 * 8);
                  uVar8 = (ulonglong)uVar7;
                  uVar9 = *(uint *)(lVar6 + 0xeb8);
                }
                *(uint *)(lVar6 + 0xeb8) = uVar9 - 1;
              }
            }
            break;
          }
          uVar8 = (ulonglong)(uVar7 + 1);
        } while (uVar7 + 1 < *(uint *)(lVar6 + 0xeb8));
      }
LAB_1800b7c58:
      FUN_1800c1ea0(lVar1);
      if (lVar1 != 0) {
        FUN_1800c1cb0(lVar1);
        FUN_1800ffb38(lVar1,0x198);
      }
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
  }
  return;
}

