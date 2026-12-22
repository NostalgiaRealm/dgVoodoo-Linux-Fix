/*
 * FUN_1800aa2b8 at 1800aa2b8
 * undefined FUN_1800aa2b8(void)
 * Address ranges: 1800aa2b8-1800aa56b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800aa2b8(longlong param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong *plVar9;
  
  iVar5 = FUN_180001320(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + iVar5 == 0) {
    uVar8 = 0;
    if (*(int *)(param_1 + -8) != 0) {
      do {
        plVar6 = *(longlong **)(*(longlong *)(param_1 + -0x10) + uVar8 * 8);
        (**(code **)(*plVar6 + 8))(plVar6,param_1 + -0x18);
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -8));
    }
    plVar6 = (longlong *)(param_1 + -0x6810);
    if (*plVar6 != 0) {
      plVar9 = (longlong *)(param_1 + -0x6838);
      *(undefined1 *)(param_1 + -0x6568) = 0;
      (**(code **)(*plVar9 + 0x20))(plVar9);
      uVar8 = 0;
      if (*(int *)(param_1 + -0x5908) != 0) {
        do {
          if ((uint)uVar8 < *(uint *)(param_1 + -0x5908)) {
            puVar7 = (undefined8 *)(*(longlong *)(param_1 + -0x5910) + uVar8 * 0x18 + 0x10);
          }
          else {
            puVar7 = (undefined8 *)&DAT_00000008;
          }
          FUN_1800ffb38(*puVar7,0x408);
          uVar1 = (uint)uVar8 + 1;
          uVar8 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + -0x5908));
      }
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x5918));
      *(undefined8 *)(param_1 + -0x5918) = 0;
      *(undefined8 *)(param_1 + -0x5910) = 0;
      *(undefined8 *)(param_1 + -0x5908) = 0;
      uVar1 = *(uint *)(param_1 + -0x5a00);
      while (uVar1 != 0) {
        uVar1 = uVar1 - 1;
        (**(code **)(*plVar9 + 0x10))
                  (plVar9,*(undefined8 *)(*(longlong *)(param_1 + -0x5a08) + (ulonglong)uVar1 * 8),0
                  );
      }
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x5a08));
      *(uint *)(param_1 + -0x5a00) = 0;
      *(undefined8 *)(param_1 + -0x5a08) = 0;
      *(undefined4 *)(param_1 + -0x59fc) = 0;
      lVar4 = DAT_180246e40;
      iVar2 = *(int *)(DAT_180246e40 + 0x370) + -1;
      *(int *)(DAT_180246e40 + 0x370) = iVar2;
      if ((iVar2 == 0) && (DAT_180251570 != 0)) {
        if (*(char *)(lVar4 + 0x7e8) != '\0') {
          (*__imp_USER32_dll_PostThreadMessageW)(*(undefined4 *)(lVar4 + 0x374),0x12,0,0);
          (*__imp_KERNEL32_dll_WaitForSingleObject)(DAT_180251570,0xffffffff);
        }
        (*__imp_KERNEL32_dll_CloseHandle)(DAT_180251570);
        pcVar3 = __imp_KERNEL32_dll_DeleteCriticalSection;
        DAT_180251570 = 0;
        *(undefined8 *)(lVar4 + 0x378) = 0;
        (*pcVar3)(lVar4 + 0x388);
      }
      *(undefined8 *)(param_1 + -0x5998) = 0;
      (**(code **)(*(longlong *)*plVar6 + 0x18))();
      (**(code **)(*(longlong *)*plVar6 + 8))();
      *plVar6 = 0;
      FUN_1800ffc90(*(undefined8 *)(*(longlong *)(param_1 + -0x5a28) + -8));
      *(undefined8 *)(param_1 + -0x5a28) = 0;
      if (*(longlong *)(param_1 + -0x59a8) != 0) {
        (*__imp_USER32_dll_DestroyIcon)();
        *(longlong *)(param_1 + -0x59a8) = 0;
      }
    }
    FUN_1800a9fd8(param_1 + -0x6838);
    FUN_1800ffc90(*(undefined8 *)(param_1 + -0x6840));
  }
  return iVar5;
}

