/*
 * FUN_18001ef48 at 18001ef48
 * LRESULT __cdecl FUN_18001ef48(longlong * param_1, longlong param_2, undefined8 * param_3, HWND param_4, uint param_5, WPARAM param_6, int * param_7)
 * Address ranges: 18001ef48-18001f3a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_18001ef48(longlong *param_1,longlong param_2,undefined8 *param_3,HWND param_4,
                     uint param_5,WPARAM param_6,int *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  LRESULT LVar7;
  LONG_PTR LVar8;
  LONG_PTR LVar9;
  code *pcVar10;
  WPARAM WVar11;
  WPARAM WVar12;
  uint local_70;
  uint local_6c [3];
  tagRECT local_60;
  tagRECT local_50;
  
  if (((longlong *)param_1[2])[0x14] != param_1[8]) {
    if (*(int *)(param_2 + 0x8be) != 1) {
      if (*(int *)(param_2 + 0x8be) != 2) {
        LVar7 = FUN_18001e9d8(param_1 + -1,param_2,(longlong)param_3,param_4,param_5,param_6,param_7
                             );
        return LVar7;
      }
LAB_18001f098:
      LVar7 = CallWindowProcW((WNDPROC)param_3[4],param_4,param_5,param_6,(LPARAM)param_7);
      return LVar7;
    }
    if (param_5 == 0x104) {
      if ((param_6 == 0xd) && (((uint)param_7 >> 0x1d & 1) != 0)) {
        FUN_18001f8f0((longlong)(param_1 + -1));
        return 0;
      }
      goto LAB_18001f098;
    }
    if ((param_5 != 0x113) || (param_6 != 0xaaaa)) goto LAB_18001f098;
    cVar5 = (**(code **)(*param_1 + 8))(param_1);
    if (cVar5 == '\0') {
      return 0;
    }
    cVar5 = (**(code **)(*(longlong *)param_1[2] + 0x40))();
    if (cVar5 == '\0') {
      GetClientRect((HWND)*param_3,&local_50);
      local_70 = 0;
      local_6c[0] = 0;
      uVar6 = (**(code **)(*param_1 + 0x10))(param_1,local_6c,&local_70);
      if (local_50.right - local_50.left == local_6c[0]) {
        if (local_50.bottom - local_50.top == local_70) goto LAB_18001f068;
      }
      if ((char)param_1[0x1a] == '\0') {
        FUN_1800087b8(uVar6,(HWND)*param_3,(longlong)param_3,local_6c[0],local_70,
                      (ulonglong)*(byte *)(param_2 + 0x824));
        *(undefined1 *)(param_1 + 0x1a) = 1;
      }
    }
LAB_18001f068:
    pcVar10 = *(code **)(*(longlong *)param_1[2] + 0x28);
LAB_18001f074:
    (*pcVar10)();
    return 0;
  }
  if (param_3 == (undefined8 *)0x0) goto LAB_18001f158;
  if (((9 < param_5 - 0x100) || ((0x2afU >> (ulonglong)(param_5 - 0x100 & 0x1f) & 1) == 0)) &&
     (1 < param_5 - 7)) {
    if (param_5 != 0x104) {
      if (param_5 == 0x113) {
        if (param_6 == 0xaaaa) {
          return 0;
        }
        goto LAB_18001f158;
      }
      if (param_5 != 0x214) {
        if (param_5 == 0x216) {
          *(undefined1 *)((longlong)param_3 + 0x54) = 1;
          goto LAB_18001f158;
        }
        if (param_5 != 0x312) goto LAB_18001f158;
        goto LAB_18001f138;
      }
      local_60.right = param_7[2];
      local_60.bottom = param_7[3];
      local_60.left = param_7[0];
      local_60.top = param_7[1];
      if (*(char *)(param_2 + 0x821) != '\0') {
        local_70 = 0;
        local_6c[0] = 0;
        (**(code **)(*(longlong *)param_3[2] + 0x10))((longlong *)param_3[2],&local_70,local_6c);
        if ((local_70 != 0) && (local_6c[0] != 0)) {
          local_50.left = 0;
          local_50.top = 0;
          local_50.right = 0;
          local_50.bottom = 0;
          LVar8 = GetWindowLongPtrW(param_4,-0x10);
          LVar9 = GetWindowLongPtrW(param_4,-0x14);
          AdjustWindowRectEx(&local_50,(DWORD)LVar8,0,(DWORD)LVar9);
          local_60.left = local_60.left - local_50.left;
          local_60.top = local_60.top - local_50.top;
          local_60.right = local_60.right - local_50.right;
          local_60.bottom = local_60.bottom - local_50.bottom;
          if (local_6c[0] == 0) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x18001f260);
            (*pcVar10)();
          }
          uVar3 = 0;
          if (local_6c[0] != 0) {
            uVar3 = ((local_60.bottom - local_60.top) * local_70) / local_6c[0];
          }
          if (local_70 == 0) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x18001f274);
            (*pcVar10)();
          }
          uVar4 = 0;
          if (local_70 != 0) {
            uVar4 = ((local_60.right - local_60.left) * local_6c[0]) / local_70;
          }
          uVar1 = (local_60.left - local_60.right) + uVar3;
          uVar2 = (local_60.top - local_60.bottom) + uVar4;
          if (param_6 == 4) {
            WVar12 = 3;
LAB_18001f2e0:
            WVar11 = 1;
LAB_18001f2e4:
            if (uVar2 <= uVar1) {
              WVar12 = WVar11;
            }
          }
          else {
            if (param_6 == 5) {
              WVar12 = 6;
              goto LAB_18001f2e0;
            }
            if (param_6 != 7) {
              WVar12 = param_6;
              if (param_6 != 8) goto LAB_18001f2e8;
              WVar12 = 6;
              WVar11 = 2;
              goto LAB_18001f2e4;
            }
            WVar12 = 2;
            if (uVar1 < uVar2) {
              WVar12 = 3;
            }
          }
LAB_18001f2e8:
          if (WVar12 == 1) {
            local_60.top = local_60.bottom - uVar4;
          }
          else if (WVar12 == 2) {
            local_60.bottom = local_60.top + uVar4;
          }
          else if (WVar12 == 3) {
            local_60.left = local_60.right - uVar3;
          }
          else if (WVar12 == 6) {
            local_60.right = local_60.left + uVar3;
          }
          AdjustWindowRectEx(&local_60,(DWORD)LVar8,0,(DWORD)LVar9);
        }
      }
      param_7[2] = local_60.right;
      param_7[3] = local_60.bottom;
      param_7[0] = local_60.left;
      param_7[1] = local_60.top;
      *(int *)(param_3 + 3) = param_7[2] - *param_7;
      *(int *)((longlong)param_3 + 0x1c) = param_7[3] - param_7[1];
      goto LAB_18001f158;
    }
    if ((param_6 == 0xd) && (((uint)param_7 >> 0x1d & 1) != 0)) {
      pcVar10 = *(code **)(*(longlong *)param_1[2] + 0x58);
      goto LAB_18001f074;
    }
  }
LAB_18001f138:
  if ((HWND)param_3[1] != (HWND)0x0) {
    PostMessageW((HWND)param_3[1],param_5,param_6,(LPARAM)param_7);
  }
LAB_18001f158:
  LVar7 = DefWindowProcW(param_4,param_5,param_6,(LPARAM)param_7);
  return LVar7;
}

