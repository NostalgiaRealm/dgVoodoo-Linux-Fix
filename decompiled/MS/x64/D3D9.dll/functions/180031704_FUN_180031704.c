/*
 * FUN_180031704 at 180031704
 * undefined __fastcall FUN_180031704(longlong * param_1, longlong * param_2, longlong param_3, RECT * param_4, int param_5)
 * Address ranges: 180031704-1800319d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031704(longlong *param_1,longlong *param_2,longlong param_3,RECT *param_4,int param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  BOOL BVar7;
  int iVar8;
  int iVar9;
  HWND hWnd;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined4 local_res8;
  tagRECT local_78;
  undefined8 local_68;
  LONG local_60;
  LONG LStack_5c;
  LONG LStack_58;
  LONG LStack_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined1 local_44;
  
  hWnd = (HWND)(**(code **)(*param_1 + 0x28))();
  lVar10 = DAT_18010fd20;
  if (hWnd != (HWND)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_18010fd20 + 0x388);
    EnterCriticalSection(lpCriticalSection);
    if (*(char *)(lVar10 + 0x7e9) != '\0') {
      SendMessageW(hWnd,0x401,0x44454745,(LPARAM)param_2);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  lVar10 = (**(code **)(*param_1 + 0x28))(param_1);
  if (lVar10 != 0) {
    uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
    lVar3 = DAT_18010fd20;
    plVar1 = (longlong *)(&DAT_1801106e0)[(ulonglong)uVar5 * 0x4c];
    iVar9 = param_5;
    if ((param_5 == 0) && (iVar9 = 1, *(char *)(DAT_18010fd20 + 0x886) == '\0')) {
      iVar9 = param_5;
    }
    iVar8 = *(int *)(DAT_18010fd20 + 0x9cf);
    uVar5 = *(uint *)(DAT_18010fd20 + 0x9d3);
    local_res8 = 0;
    if (((iVar8 == 3) || ((iVar8 == 2 && (*(int *)(param_3 + 0x40) == 0x10)))) ||
       ((iVar8 == 1 &&
        ((*(int *)(param_3 + 0x40) == 0x10 &&
         (cVar4 = (**(code **)(**(longlong **)(param_3 + 8) + 0x38))
                            (*(longlong **)(param_3 + 8),*(undefined4 *)(param_3 + 0x2c),
                             *(undefined4 *)(param_3 + 0x30)), cVar4 != '\0')))))) {
      if (*(int *)(lVar3 + 0x9cb) == 1) {
        local_res8 = 2;
      }
      else if (*(int *)(lVar3 + 0x9cb) == 2) {
        local_res8 = 4;
      }
      if (uVar5 == 0) {
        plVar2 = *(longlong **)(param_3 + 8);
        uVar5 = *(uint *)(param_3 + 0x24);
        uVar6 = *(uint *)(param_3 + 0x28);
        uVar11 = (**(code **)(*plVar2 + 0x10))(plVar2);
        uVar12 = (**(code **)(*plVar2 + 0x18))(plVar2);
        uVar5 = (uint)((uVar11 & 0xffffffff) / (ulonglong)uVar5);
        uVar13 = 1;
        if (uVar5 != 0) {
          uVar13 = uVar5;
        }
        uVar6 = (uint)((uVar12 & 0xffffffff) / (ulonglong)uVar6);
        uVar5 = 1;
        if (uVar6 != 0) {
          uVar5 = uVar6;
        }
        if (uVar13 < uVar5) {
          uVar5 = uVar13;
        }
      }
    }
    (**(code **)(**(longlong **)(param_3 + 8) + 0x40))
              (*(longlong **)(param_3 + 8),*(undefined4 *)(param_3 + 0x2c),
               *(undefined4 *)(param_3 + 0x30),0);
    SetRectEmpty(&local_78);
    if (((param_4 != (RECT *)0x0) && (BVar7 = IsRectEmpty(param_4), BVar7 == 0)) &&
       (((*(byte *)(lVar3 + 0x8c2) & 4) != 0 ||
        (cVar4 = (**(code **)(*param_2 + 0x28))(param_2), cVar4 != '\0')))) {
      local_78.left = param_4->left;
      local_78.top = param_4->top;
      local_78.right = param_4->right;
      local_78.bottom = param_4->bottom;
    }
    iVar8 = (**(code **)(**(longlong **)(param_3 + 8) + 0x10))();
    if (iVar8 == *(int *)(param_3 + 0x24)) {
      (**(code **)(**(longlong **)(param_3 + 8) + 0x18))();
    }
    iVar8 = (**(code **)(**(longlong **)(param_3 + 8) + 0x10))();
    if ((iVar8 == *(int *)(param_3 + 0x24)) &&
       (iVar8 = (**(code **)(**(longlong **)(param_3 + 8) + 0x18))(),
       iVar8 == *(int *)(param_3 + 0x28))) {
      local_48 = 0;
    }
    else {
      local_48 = *(undefined4 *)(lVar3 + 0x89e);
    }
    local_44 = *(undefined1 *)(lVar3 + 0x883);
    local_68 = *(undefined8 *)(param_3 + 8);
    local_50 = local_res8;
    local_60 = local_78.left;
    LStack_5c = local_78.top;
    LStack_58 = local_78.right;
    LStack_54 = local_78.bottom;
    local_4c = uVar5;
    (**(code **)(*plVar1 + 0xf8))(plVar1,lVar10,param_2,iVar9,&local_68);
  }
  uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
  iVar9 = (**(code **)(*(longlong *)(&DAT_1801106e0)[(ulonglong)uVar5 * 0x4c] + 0x38))();
  if (iVar9 != 1) {
    (**(code **)(*param_2 + 0x20))(param_2);
  }
  return;
}

