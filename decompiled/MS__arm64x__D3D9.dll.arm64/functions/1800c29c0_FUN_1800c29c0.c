/*
 * FUN_1800c29c0 at 1800c29c0
 * undefined FUN_1800c29c0(void)
 * Address ranges: 1800c29c0-1800c2b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c29c0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong *plVar8;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  
  uVar7 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    if (((*(uint *)(*(longlong *)(param_1 + 0x58) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar4 == 0) {
        FUN_180003740();
      }
    }
    plVar8 = (longlong *)(&DAT_18024c930)[(ulonglong)*(uint *)(param_1 + 0xf0) * 0x4c];
    uVar5 = (**(code **)(*plVar8 + 0x130))(plVar8);
    if ((uVar5 < 5) && ((0x12U >> (ulonglong)(uVar5 & 0x1f) & 1) != 0)) {
      uVar7 = 0x88760874;
    }
    else if (uVar5 == 2) {
      uVar7 = 0x88760870;
    }
    else if (uVar5 == 3) {
      uVar7 = 0x88760868;
    }
    else if (uVar5 == 0) {
      param_2[1] = 0;
      *param_2 = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      if ((*(char *)(param_1 + 0x101) == '\0') &&
         ((*(uint *)(*(longlong *)(param_1 + 0x188) + 0xe78) >> 0xe & 1) != 0)) {
        (**(code **)(*plVar8 + 0x148))
                  (plVar8,&lStack_58,(&DAT_18024c950)[(ulonglong)*(uint *)(param_1 + 0xf0) * 0x98]);
        (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_60);
        lVar6 = *(longlong *)(param_1 + 0x110);
        *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x128);
        lVar1 = local_60;
        if (local_50 < lVar6) {
          lVar1 = lVar6;
        }
        if (lStack_58 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800c2b00);
          (*pcVar3)();
        }
        uVar7 = 0;
        if (lStack_58 != 0) {
          uVar7 = (undefined4)(lVar1 / lStack_58);
        }
        *(undefined4 *)((longlong)param_2 + 4) = uVar7;
        uVar7 = 0;
        if (lStack_58 != 0) {
          uVar7 = (undefined4)((local_60 - local_50) / lStack_58);
        }
        *(undefined4 *)(param_2 + 1) = uVar7;
        param_2[2] = *(undefined8 *)(param_1 + 0x110);
      }
      uVar7 = 0;
    }
    if (bVar2) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return uVar7;
}

