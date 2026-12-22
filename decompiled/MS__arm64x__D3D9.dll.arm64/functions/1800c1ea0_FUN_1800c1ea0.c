/*
 * FUN_1800c1ea0 at 1800c1ea0
 * undefined FUN_1800c1ea0(void)
 * Address ranges: 1800c1ea0-1800c2183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c1ea0(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_30 [16];
  
  if (*(longlong *)(param_1 + 0x108) != 0) {
    plVar2 = (longlong *)(param_1 + 8);
    FUN_18000eb00(auStack_30);
    lVar4 = DAT_180246e30;
    lVar8 = 0;
    if (plVar2 != (longlong *)0x0) {
      lVar8 = param_1 + 0x50;
    }
    if (DAT_180246e30 != 0) {
      uVar10 = *(uint *)(DAT_180246e30 + 0x18);
      uVar9 = 0;
      if (uVar10 != 0) {
        do {
          if (*(longlong *)(*(longlong *)(DAT_180246e30 + 0x10) + uVar9 * 8) == lVar8) {
            if ((int)uVar9 != -1) {
              while (uVar1 = (int)uVar9 + 1, uVar1 < uVar10) {
                *(undefined8 *)(*(longlong *)(lVar4 + 0x10) + uVar9 * 8) =
                     *(undefined8 *)(*(longlong *)(lVar4 + 0x10) + (ulonglong)uVar1 * 8);
                uVar9 = (ulonglong)uVar1;
                uVar10 = *(uint *)(lVar4 + 0x18);
              }
              *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + -1;
            }
            break;
          }
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar1;
        } while (uVar1 < uVar10);
      }
    }
    iVar5 = FUN_180001320(&DAT_180246e20);
    lVar8 = DAT_180246e30;
    if ((iVar5 == 0) && (DAT_180246e30 != 0)) {
      if (DAT_180246e30 != 0) {
        FUN_180023b10(DAT_180246e30);
        FUN_1800ffb38(lVar8,0x90);
      }
      DAT_180246e30 = 0;
    }
    if (*(char *)(param_1 + 0x101) == '\0') {
      uVar7 = (**(code **)(*plVar2 + 0x28))(plVar2);
      auVar11 = func_0x0001802197c0(DAT_180246e40,uVar7);
      lVar8 = auVar11._0_8_;
      if (lVar8 != 0) {
        uVar7 = FUN_1800fcca0(lVar8,auVar11._8_8_,FUN_1800fd530);
        pcVar3 = __imp_USER32_dll_SetRectEmpty;
        *(undefined8 *)(lVar8 + 0x30) = uVar7;
        (*pcVar3)(lVar8 + 0x44);
      }
      (**(code **)(**(longlong **)(param_1 + 0x88) + 0xf0))
                (*(longlong **)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90));
      uVar7 = (**(code **)(*plVar2 + 0x28))(plVar2);
      auVar11 = func_0x0001802197c0(DAT_180246e40,uVar7);
      lVar8 = auVar11._0_8_;
      uVar7 = 0;
      if (lVar8 != 0) {
        FUN_1800fcca0(lVar8,auVar11._8_8_,*(undefined8 *)(lVar8 + 0x30));
        pcVar3 = __imp_USER32_dll_SetRectEmpty;
        *(undefined8 *)(lVar8 + 0x30) = 0;
        uVar7 = (*pcVar3)(lVar8 + 0x44);
      }
      uVar9 = (ulonglong)*(uint *)(param_1 + 0xf0);
      FUN_180024fb0(uVar7,uVar9,(&DAT_18024c950)[uVar9 * 0x98]);
      (&DAT_18024c424)[uVar9 * 0x28] = 0;
      uVar6 = FUN_180026ba0(plVar2);
      FUN_180026c98(plVar2,1,uVar6);
      lVar8 = (**(code **)(*plVar2 + 0x28))(plVar2);
      if (lVar8 != 0) {
        (*__imp_USER32_dll_PostMessageW)(lVar8,0x20,0,0);
      }
    }
    FUN_1800fd0c0(DAT_180246e40,*(undefined8 *)(param_1 + 0x90),plVar2);
    (**(code **)(**(longlong **)(param_1 + 0x108) + 0x20))();
    *(undefined8 *)(param_1 + 0x108) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x88) + 200))
              (*(longlong **)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90));
    uVar9 = 0;
    if (*(int *)(param_1 + 0x120) != 0) {
      do {
        (**(code **)(**(longlong **)(param_1 + 0x88) + 200))
                  (*(longlong **)(param_1 + 0x88),
                   *(undefined8 *)(*(longlong *)(param_1 + 0x118) + uVar9 * 8));
        uVar10 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(param_1 + 0x120));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x118));
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    FUN_18000eba0(auStack_30);
  }
  lVar8 = DAT_180246e40;
  iVar5 = *(int *)(DAT_180246e40 + 0x160) + -1;
  *(int *)(DAT_180246e40 + 0x160) = iVar5;
  if ((iVar5 == 0) && (*(char *)(lVar8 + 0x825) != '\0')) {
    (*__imp_KERNEL32_dll_SetThreadExecutionState)(*(undefined4 *)(lVar8 + 0x15c));
    *(undefined4 *)(lVar8 + 0x15c) = 0;
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    FUN_1800c0b50();
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  lVar8 = 0;
  do {
    if (*(longlong *)(param_1 + 0x60 + lVar8 * 8) != 0) {
      FUN_1800c0b50();
      *(undefined8 *)(param_1 + 0x60 + lVar8 * 8) = 0;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  return;
}

