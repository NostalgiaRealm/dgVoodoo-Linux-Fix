/*
 * FUN_140011ac8 at 140011ac8
 * ulonglong __cdecl FUN_140011ac8(ulonglong param_1, int param_2, int * param_3)
 * Address ranges: 140011ac8-140011e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140011ac8(ulonglong param_1,int param_2,int *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  WPARAM WVar8;
  HDWP hWinPosInfo;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong local_50;
  undefined4 local_48;
  int iStack_44;
  
  uVar10 = param_1;
  if (param_2 != *(int *)(param_1 + 0x90)) {
    if (param_3 == (int *)0x0) {
      iVar6 = MulDiv(*(int *)(param_1 + 0x20),param_2,*(int *)(param_1 + 0x1c));
      iVar5 = MulDiv(*(int *)(param_1 + 0x24),param_2,*(int *)(param_1 + 0x1c));
      iVar3 = MulDiv(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20),param_2,
                     *(int *)(param_1 + 0x1c));
      iVar4 = MulDiv(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24),param_2,
                     *(int *)(param_1 + 0x1c));
    }
    else {
      iVar4 = *(int *)(param_1 + 0x44);
      iVar3 = MulDiv(*(int *)(param_1 + 0x3c),param_2,*(int *)(param_1 + 0x1c));
      iVar3 = iVar3 + iVar4;
      iVar5 = *(int *)(param_1 + 0x48);
      iVar4 = MulDiv(*(int *)(param_1 + 0x40),param_2,*(int *)(param_1 + 0x1c));
      iVar4 = iVar4 + iVar5;
      iVar5 = ((param_3[3] + param_3[1]) - iVar4) / 2;
      iVar6 = ((param_3[2] - iVar3) + *param_3) / 2;
    }
    SetWindowPos(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x18),(HWND)0x0,iVar6,iVar5,iVar3,iVar4,
                 0x214);
    if ((*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0) &&
       (*(ulonglong *)(param_1 + 0x30) != 0)) {
      local_48 = *(undefined4 *)(param_1 + 0x1c);
      local_50 = *(ulonglong *)(param_1 + 0x30);
      iStack_44 = param_2;
      WVar8 = FUN_140011fb0((longlong *)(param_1 + 0x60),&local_50);
      SendMessageW(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x20),0x30,WVar8,0);
      if (*(int *)(param_1 + 0x38) != -1) {
        iVar3 = MulDiv(*(int *)(param_1 + 0x38),param_2,*(int *)(param_1 + 0x1c));
        SendMessageW(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x20),0x418,0,(longlong)iVar3);
      }
    }
    hWinPosInfo = BeginDeferWindowPos(*(int *)(param_1 + 0x58) + 1);
    uVar10 = 0;
    if (*(int *)(param_1 + 0x58) != 0) {
      do {
        lVar2 = uVar10 * 0x20;
        uVar9 = *(ulonglong *)(lVar2 + *(longlong *)(param_1 + 0x50) + 0x18);
        if (uVar9 != 0) {
          local_48 = *(undefined4 *)(param_1 + 0x1c);
          local_50 = uVar9;
          iStack_44 = param_2;
          WVar8 = FUN_140011fb0((longlong *)(param_1 + 0x60),&local_50);
          SendMessageW(*(HWND *)(*(longlong *)(param_1 + 0x50) + lVar2),0x30,WVar8,0);
        }
        puVar1 = (undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x50));
        iVar3 = MulDiv(*(int *)((longlong)puVar1 + 0x14) - *(int *)((longlong)puVar1 + 0xc),param_2,
                       *(int *)(param_1 + 0x1c));
        iVar4 = MulDiv(*(int *)(puVar1 + 2) - *(int *)(puVar1 + 1),param_2,*(int *)(param_1 + 0x1c))
        ;
        iVar5 = MulDiv(*(int *)((longlong)puVar1 + 0xc),param_2,*(int *)(param_1 + 0x1c));
        iVar6 = MulDiv(*(int *)(puVar1 + 1),param_2,*(int *)(param_1 + 0x1c));
        if (hWinPosInfo == (HDWP)0x0) {
          SetWindowPos((HWND)*puVar1,(HWND)0x0,iVar6,iVar5,iVar4,iVar3,0x214);
        }
        else {
          hWinPosInfo = DeferWindowPos(hWinPosInfo,(HWND)*puVar1,(HWND)0x0,iVar6,iVar5,iVar4,iVar3,
                                       0x214);
        }
        uVar7 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(param_1 + 0x58));
    }
    uVar7 = InvalidateRect(*(HWND *)(*(longlong *)(param_1 + 0x10) + 0x18),(RECT *)0x0,1);
    if (hWinPosInfo != (HDWP)0x0) {
      uVar7 = EndDeferWindowPos(hWinPosInfo);
    }
    uVar10 = (ulonglong)uVar7;
    *(int *)(param_1 + 0x90) = param_2;
  }
  return uVar10;
}

