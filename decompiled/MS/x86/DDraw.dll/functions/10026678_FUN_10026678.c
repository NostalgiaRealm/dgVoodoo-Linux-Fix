/*
 * FUN_10026678 at 10026678
 * undefined4 __thiscall FUN_10026678(void * this, HWND param_1, uint param_2, uint * param_3)
 * Address ranges: 10026678-10026bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10026678(void *this,HWND param_1,uint param_2,uint *param_3)

{
  char cVar1;
  char cVar2;
  HWND hWnd;
  undefined4 uVar3;
  HWND hWnd_00;
  DWORD DVar4;
  DWORD DVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar9;
  int iVar10;
  int *extraout_EDX;
  uint uVar11;
  bool bVar12;
  ushort in_FPUControlWord;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  uint *local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  hWnd = param_1;
  FUN_10023800((int)&param_1 + 3);
  local_20 = &local_28;
  param_1 = (HWND)CONCAT22(param_1._2_2_,in_FPUControlWord);
  local_28 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_28 = (uint)in_FPUControlWord;
    param_1 = (HWND)(in_FPUControlWord & 0xf0ff | 0x23f);
  }
  local_c = 0x80070057;
  uVar8 = param_2 >> 7;
  uVar11 = param_2 & 0x18;
  local_10 = param_2 >> 9 & 0xffffff01;
  if (((((param_2 & 0x40) != 0) && (((byte)param_2 & 0x11) != 0x11)) ||
      (((uVar8 & 1) != 0 && ((param_2 & 0x100) != 0)))) ||
     (((cVar1 = (char)local_10, cVar1 != '\0' && ((param_2 & 0x100) != 0)) ||
      ((param_2 & 0x1800) == 0x1800)))) goto LAB_10026bd6;
  if (uVar11 == 0) {
    if (((uVar8 & 1) == 0) || (cVar1 != '\0')) goto LAB_1002673f;
  }
  else if ((uVar8 & 1) != 0) {
LAB_1002673f:
    if (((uVar11 != 0x10) || ((uVar8 & 1) == 0)) || (cVar1 == '\0')) goto LAB_10026bd6;
  }
  local_14 = *(uint *)((int)this + 0x104) >> 4 & 0xffffff01;
  if (uVar11 == 0) {
    local_c = 0x8876023b;
    if ((char)local_14 != '\0') goto LAB_10026bd6;
    if ((uVar8 & 1) != 0) {
      *(HWND *)((int)this + 0xf8) = hWnd;
      *(HWND *)((int)this + 0x24) = hWnd;
    }
  }
  else {
    bVar12 = false;
    if (cVar1 == '\0') {
      local_c = 0x8876025a;
      if ((((param_2 & 0x100) == 0) || (*(int *)((int)this + 0xf8) != 0)) &&
         ((local_c = 0x80070057, hWnd != (HWND)0x0 || (uVar11 == 8)))) {
LAB_100267d2:
        local_c = 0x80070057;
        bVar12 = true;
      }
    }
    else if ((uVar8 & 1) == 0) {
      if (hWnd == (HWND)0x0) {
        if (*(HWND *)((int)this + 0xf8) != (HWND)0x0) goto LAB_100267d2;
      }
      else {
        bVar12 = hWnd == *(HWND *)((int)this + 0xf8);
      }
    }
    else {
      bVar12 = hWnd != (HWND)0x0;
      local_c = 0x88760239;
    }
    if ((!bVar12) ||
       (((local_c = 0x88760245, (&DAT_1006c4a4)[*(int *)((int)this + 0x11c) * 0x230] != '\0' &&
         ((char)local_14 == '\0')) && ((param_2 & 0x10) != 0)))) goto LAB_10026bd6;
    local_8 = param_2 >> 4 & 0xffffff01;
    local_c = 0x80004005;
    uVar11 = (uint)local_20 >> 8;
    local_20 = (uint *)CONCAT31((int3)uVar11,(char)local_8);
    if (cVar1 != '\0') {
      if ((uVar8 & 1) != 0) {
        *(HWND *)((int)this + 0xf8) = hWnd;
        *(HWND *)((int)this + 0x24) = hWnd;
      }
      if (*(char *)((int)this + 0x36) == '\0') {
        FUN_1000437c();
        *(undefined1 *)((int)this + 0x36) = 1;
      }
      iVar10 = *(int *)((int)this + 0x11c) * 0x230;
      hWnd = CreateWindowExA(0,(LPCSTR)(uint)DAT_1006c220,"DirectDrawDeviceWnd",0x90000000,
                             *(int *)(&DAT_1006c470 + iVar10),*(int *)(&DAT_1006c474 + iVar10),0x80,
                             0x80,*(HWND *)((int)this + 0xf8),(HMENU)0x0,DAT_1006c250,
                             (LPVOID)(-(uint)(this != (void *)0x0) & (int)this + 0x10U));
    }
    if (hWnd != (HWND)0x0) {
      FUN_1005e6b0(hWnd);
    }
    if (*(HWND *)((int)this + 0xfc) == hWnd) {
LAB_100268f3:
      cVar1 = '\x01';
      cVar7 = (char)param_3;
LAB_100268f6:
      cVar2 = (char)local_8;
    }
    else {
      uVar11 = *(uint *)((int)this + 0x110);
      uVar8 = 0;
      if (uVar11 != 0) {
        do {
          if (*(HWND *)(*(int *)((int)this + 0x10c) + uVar8 * 4) == hWnd) goto LAB_100268c5;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar11);
      }
      uVar8 = 0xffffffff;
LAB_100268c5:
      if (uVar8 != 0xffffffff) {
        if (uVar8 < uVar11) {
          uVar8 = uVar8 + 1;
          if (uVar8 < uVar11) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x10c) + -4 + uVar8 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x10c) + uVar8 * 4);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)((int)this + 0x110));
          }
          *(int *)((int)this + 0x110) = *(int *)((int)this + 0x110) + -1;
        }
        goto LAB_100268f3;
      }
      uVar9 = *(undefined4 *)((int)this + 0x18);
      uVar6 = *(undefined4 *)((int)this + 0x120);
      uVar14 = *(undefined4 *)((int)this + 0x1c);
      uVar13 = *(undefined4 *)((int)this + 0x20);
      puVar15 = local_20;
      uVar3 = FUN_1005dcf8((int *)(*(int *)((int)this + 0x118) + 4));
      cVar1 = (**(code **)(*extraout_EDX + 0x60))(hWnd,uVar3,uVar13,uVar14,uVar6,uVar9,puVar15);
      param_1 = (HWND)CONCAT13(cVar1,param_1._0_3_);
      if (cVar1 == '\0') goto LAB_10026bd6;
      (**(code **)(**(int **)((int)this + 0x118) + 0x70))(hWnd,1,1);
      cVar1 = (char)param_3;
      param_3 = (uint *)CONCAT13(cVar1,param_3._0_3_);
      if (((cVar1 != '\0') && ((char)local_8 == '\0')) && ((char)local_14 != '\0')) {
        FUN_1002653c(this);
        param_3 = (uint *)((uint)param_3 & 0xffffff);
      }
      (**(code **)(**(int **)((int)this + 0x118) + 0x70))(*(undefined4 *)((int)this + 0xfc),1,1);
      (**(code **)(**(int **)((int)this + 0x118) + 100))(*(undefined4 *)((int)this + 0xfc));
      iVar10 = *(int *)((int)this + 0x11c);
      local_1c = &DAT_1006c2b0 + iVar10 * 0x8c;
      local_24 = &DAT_1006a458 + iVar10 * 0x29;
      cVar2 = (char)local_8;
      if ((((&DAT_1006c4a2)[iVar10 * 0x230] != '\0') && (hWnd != (HWND)0x0)) && (cVar2 != '\0')) {
        hWnd_00 = GetActiveWindow();
        DVar5 = 0;
        if (hWnd_00 != (HWND)0x0) {
          DVar5 = GetWindowThreadProcessId(hWnd_00,(LPDWORD)0x0);
        }
        DVar4 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
        if (DVar4 == DVar5) {
          if (*(char *)(DAT_1006c210 + 0x7e5) == '\0') {
            local_18 = CONCAT31(local_18._1_3_,1);
            if (*(char *)(DAT_1006c210 + 0x784) == '\0') goto LAB_10026a0f;
          }
          else {
LAB_10026a0f:
            local_18 = local_18 & 0xffffff00;
          }
          local_40 = local_1c[0x66];
          local_3c = local_1c[0x67];
          local_38 = local_1c[0x68];
          local_34 = local_1c[0x69];
          local_30 = local_24[10];
          local_2c = local_24[0x19];
          FUN_10004450((int *)((int)this + 0x10));
          (**(code **)(**(int **)((int)this + 0x118) + 0x74))(hWnd,&local_40,local_18);
          (**(code **)(**(int **)((int)this + 0x118) + 0x70))(hWnd,local_1c[0x6a],local_1c[0x6b]);
          FUN_10004486((int *)((int)this + 0x10));
          SetActiveWindow(hWnd);
          SetFocus(hWnd);
          cVar2 = (char)local_8;
          goto LAB_10026a98;
        }
        cVar1 = param_1._3_1_;
        cVar7 = param_3._3_1_;
        goto LAB_100268f6;
      }
LAB_10026a98:
      cVar1 = param_1._3_1_;
      cVar7 = param_3._3_1_;
    }
    if (cVar1 == '\0') goto LAB_10026bd6;
    if (cVar7 != '\0') {
      if ((cVar2 == '\0') && ((char)local_14 != '\0')) {
        FUN_1002653c(this);
      }
      else {
        FUN_100044be((void *)((int)this + 0x10),'\x01');
      }
    }
    if (((*(HWND *)((int)this + 0xfc) != (HWND)0x0) &&
        (FUN_1005ea19(*(HWND *)((int)this + 0xfc),-(uint)(this != (void *)0x0) & (int)this + 0x10U),
        *(char *)((int)this + 0x10a) != '\0')) && (*(HWND *)((int)this + 0xfc) != hWnd)) {
      DestroyWindow(*(HWND *)((int)this + 0xfc));
    }
    (**(code **)(**(int **)((int)this + 0x118) + 0x6c))(hWnd,local_20);
    *(HWND *)((int)this + 0xfc) = hWnd;
    DVar5 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
    *(DWORD *)((int)this + 0x100) = DVar5;
    *(uint *)((int)this + 0x104) = param_2;
    *(char *)((int)this + 0x10a) = (char)local_10;
    *(undefined1 *)((int)this + 0x108) = 1;
    if ((char)local_8 == '\0') {
      uVar9 = extraout_ECX;
      if ((char)local_14 != '\0') {
        (&DAT_1006c4a4)[*(int *)((int)this + 0x11c) * 0x230] = 0;
      }
    }
    else {
      (&DAT_1006c4a4)[*(int *)((int)this + 0x11c) * 0x230] = 1;
      FUN_10026474((int)this);
      uVar9 = extraout_ECX_00;
    }
    if (((&DAT_1006c4a2)[*(int *)((int)this + 0x11c) * 0x230] == '\0') &&
       (uVar6 = FUN_10024550(this,*(undefined4 *)((int)this + 0x120)), uVar9 = extraout_ECX_01,
       (char)uVar6 == '\0')) goto LAB_10026bd6;
    if (hWnd != (HWND)0x0) {
      FUN_1005e7cf(hWnd,uVar9,-(uint)(this != (void *)0x0) & (int)this + 0x10U);
    }
  }
  local_c = 0;
LAB_10026bd6:
  param_3 = &local_28;
  FUN_1002382e();
  return local_c;
}

