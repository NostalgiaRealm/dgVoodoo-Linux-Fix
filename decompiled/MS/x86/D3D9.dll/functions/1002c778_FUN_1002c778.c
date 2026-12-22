/*
 * FUN_1002c778 at 1002c778
 * undefined __thiscall FUN_1002c778(void * this, int * param_1, int param_2, RECT * param_3, int param_4)
 * Address ranges: 1002c778-1002c998
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c778(void *this,int *param_1,int param_2,RECT *param_3,int param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  HWND pHVar6;
  uint uVar7;
  HWND pHVar8;
  BOOL BVar9;
  undefined4 uVar10;
  int iVar11;
  HWND pHVar12;
  undefined4 local_50;
  LONG local_4c;
  LONG LStack_48;
  LONG LStack_44;
  LONG LStack_40;
  undefined4 local_3c;
  HWND local_38;
  undefined4 local_34;
  undefined1 local_30;
  tagRECT local_2c;
  int *local_1c;
  int *local_18;
  int local_14;
  HWND local_10;
  undefined4 local_c;
  int local_8;
  
  local_1c = this;
  local_10 = (HWND)(**(code **)(*(int *)this + 0x14))();
  iVar11 = DAT_100e0a74;
  if (local_10 != (HWND)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_100e0a74 + 0x318);
    EnterCriticalSection(lpCriticalSection);
    if (*(char *)(iVar11 + 0x759) != '\0') {
      SendMessageW(local_10,0x401,0x44454745,(LPARAM)param_1);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  local_14 = (**(code **)(*(int *)this + 0x14))();
  if (local_14 != 0) {
    iVar4 = (**(code **)(*(int *)this + 0x10))();
    iVar11 = DAT_100e0a74;
    local_8 = DAT_100e0a74;
    local_18 = (int *)(&DAT_100e12e8)[iVar4 * 0x8c];
    iVar4 = param_4;
    if ((param_4 == 0) && (iVar4 = 1, *(char *)(DAT_100e0a74 + 0x7ea) == '\0')) {
      iVar4 = param_4;
    }
    param_4 = iVar4;
    iVar4 = *(int *)(DAT_100e0a74 + 0x933);
    local_10 = *(HWND *)(DAT_100e0a74 + 0x937);
    local_c = 0;
    if (((iVar4 == 3) || ((iVar4 == 2 && (*(int *)(param_2 + 0x34) == 0x10)))) ||
       ((iVar4 == 1 &&
        ((*(int *)(param_2 + 0x34) == 0x10 &&
         (cVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))
                            (*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24)),
         cVar3 != '\0')))))) {
      if (*(int *)(iVar11 + 0x92f) == 1) {
        local_c = 2;
      }
      else if (*(int *)(iVar11 + 0x92f) == 2) {
        local_c = 4;
      }
      if (local_10 == (HWND)0x0) {
        uVar7 = *(uint *)(param_2 + 0x18);
        uVar1 = *(uint *)(param_2 + 0x1c);
        piVar2 = *(int **)(param_2 + 4);
        uVar5 = (**(code **)(*piVar2 + 8))();
        pHVar6 = (HWND)(uVar5 / uVar7);
        uVar7 = (**(code **)(*piVar2 + 0xc))();
        pHVar8 = (HWND)(uVar7 / uVar1);
        pHVar12 = (HWND)0x1;
        if (pHVar6 != (HWND)0x0) {
          pHVar12 = pHVar6;
        }
        local_10 = (HWND)0x1;
        if (pHVar8 != (HWND)0x0) {
          local_10 = pHVar8;
        }
        iVar11 = local_8;
        if (pHVar12 < local_10) {
          local_10 = pHVar12;
        }
      }
    }
    (**(code **)(**(int **)(param_2 + 4) + 0x20))
              (*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),0);
    SetRectEmpty(&local_2c);
    if (((param_3 != (RECT *)0x0) && (BVar9 = IsRectEmpty(param_3), BVar9 == 0)) &&
       (((*(byte *)(iVar11 + 0x826) & 4) != 0 ||
        (cVar3 = (**(code **)(*param_1 + 0x14))(), cVar3 != '\0')))) {
      local_2c.left = param_3->left;
      local_2c.top = param_3->top;
      local_2c.right = param_3->right;
      local_2c.bottom = param_3->bottom;
    }
    FUN_1002d89f(param_2);
    uVar10 = FUN_1002d89f(param_2);
    if ((char)uVar10 == '\0') {
      local_34 = 0;
    }
    else {
      local_34 = *(undefined4 *)(local_8 + 0x802);
    }
    local_30 = *(undefined1 *)(local_8 + 0x7e7);
    local_50 = *(undefined4 *)(param_2 + 4);
    local_3c = local_c;
    local_38 = local_10;
    local_4c = local_2c.left;
    LStack_48 = local_2c.top;
    LStack_44 = local_2c.right;
    LStack_40 = local_2c.bottom;
    (**(code **)(*local_18 + 0x7c))(local_14,param_1,param_4,&local_50);
    this = local_1c;
  }
  iVar11 = (**(code **)(*(int *)this + 0x10))();
  iVar11 = (**(code **)(*(int *)(&DAT_100e12e8)[iVar11 * 0x8c] + 0x1c))();
  if (iVar11 != 1) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}

