/*
 * FUN_1800fd800 at 1800fd800
 * undefined FUN_1800fd800(void)
 * Address ranges: 1800fd800-1800fda0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fd800(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4,int param_5,
                  ulonglong param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 local_70;
  int local_68;
  int iStack_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  
  local_70 = 0;
  local_68 = param_4;
  iStack_64 = param_5;
  if ((param_4 == 0) || (param_5 == 0)) {
    (*__imp_USER32_dll_GetWindowRect)(param_2,&local_70);
    uVar8 = 0x615;
  }
  else {
    (*__imp_USER32_dll_MapWindowPoints)(param_2,0,&local_70,2);
    uVar1 = (*__imp_USER32_dll_GetWindowLongW)(param_2,0xffffffec);
    uVar2 = (*__imp_USER32_dll_GetWindowLongW)(param_2,0xfffffff0);
    (*__imp_USER32_dll_AdjustWindowRectEx)(&local_70,uVar2,0,uVar1);
    uVar8 = 0x614;
  }
  iVar7 = 0;
  if ((param_6 & 1) == 0) {
    iVar4 = (*__imp_USER32_dll_GetSystemMetrics)(0x4c);
    iVar5 = (*__imp_USER32_dll_GetSystemMetrics)(0x4d);
    iVar3 = iVar4 - (int)local_70;
    iVar10 = 0;
    if (iVar3 != 0 && (int)local_70 <= iVar4) {
      iVar10 = iVar3;
    }
    uVar9 = (uint)(iVar3 == 0 || iVar4 < (int)local_70);
    if (iVar5 <= local_70._4_4_) goto LAB_1800fd9ac;
    iVar7 = iVar5 - local_70._4_4_;
LAB_1800fd9a8:
    uVar9 = 0;
  }
  else {
    iVar10 = 0;
    lVar6 = (*__imp_USER32_dll_MonitorFromWindow)(param_2,2);
    if (lVar6 != 0) {
      local_60 = 0x28;
      uStack_54 = 0;
      local_5c = 0;
      uStack_44 = 0;
      uStack_4c = 0;
      local_3c = 0;
      iVar3 = (*__imp_USER32_dll_GetMonitorInfoW)(lVar6,&local_60);
      if (iVar3 != 0) {
        iVar7 = (int)local_5c + (((int)uStack_54 - (int)local_5c) - (local_68 - (int)local_70)) / 2;
        local_68 = iVar7 + (local_68 - (int)local_70);
        iVar3 = local_5c._4_4_ +
                ((uStack_54._4_4_ - local_5c._4_4_) - (iStack_64 - local_70._4_4_)) / 2;
        iStack_64 = iVar3 + (iStack_64 - local_70._4_4_);
        local_70 = CONCAT44(iVar3,iVar7);
        iVar10 = 0;
        if ((int)local_5c - iVar7 != 0 && iVar7 <= (int)local_5c) {
          iVar10 = (int)local_5c - iVar7;
        }
        iVar7 = 0;
        if (local_5c._4_4_ - iVar3 != 0 && iVar3 <= local_5c._4_4_) {
          iVar7 = local_5c._4_4_ - iVar3;
        }
        goto LAB_1800fd9a8;
      }
    }
    uVar9 = 1;
  }
LAB_1800fd9ac:
  (*__imp_USER32_dll_OffsetRect)(&local_70,iVar10,iVar7);
  if (*(char *)(param_3 + 0x54) != '\0') {
    uVar9 = 1;
  }
  (*__imp_USER32_dll_SetWindowPos)
            (param_2,0,local_70 & 0xffffffff,local_70._4_4_,local_68 - (int)local_70,
             iStack_64 - local_70._4_4_,uVar8 | uVar9 << 1);
  return;
}

