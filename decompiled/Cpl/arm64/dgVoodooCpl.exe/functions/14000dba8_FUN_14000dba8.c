/*
 * FUN_14000dba8 at 14000dba8
 * ulonglong __cdecl FUN_14000dba8(short * param_1, undefined8 param_2, int param_3, int param_4)
 * Address ranges: 14000dba8-14000df8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_14000dba8(short *param_1,undefined8 param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  short *pv;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 extraout_x1;
  undefined1 auVar9 [16];
  longlong *local_3e0;
  uint local_3d8 [2];
  short *local_3d0;
  longlong *local_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined4 local_388;
  MENUITEMINFOW local_380;
  byte local_330 [520];
  undefined1 local_128;
  ulonglong extraout_x0;
  
  uVar5 = 0xffffffff;
  uVar8 = 0;
  if (*(HMENU *)(param_1 + 0x134) != (HMENU)0x0) {
    uVar5 = TrackPopupMenuEx(*(HMENU *)(param_1 + 0x134),0x100,param_3,param_4,
                             *(HWND *)(param_1 + 0xc),(LPTPMPARAMS)0x0);
    extraout_x0 = (ulonglong)uVar5;
    uVar8 = extraout_x0;
    param_2 = extraout_x1;
    if (uVar5 == 0) {
      uVar5 = 0xffffffff;
    }
  }
  local_3d0 = param_1;
  if (uVar5 == *(uint *)(param_1 + 0x13c)) {
    if (*(longlong *)(param_1 + 0xda4) == 0) {
      FUN_14000a7e0((undefined8 *)local_330);
      uVar5 = FUN_140026150(local_330,(byte *)(param_1 + 0xdb0),0x20c);
      uVar8 = (ulonglong)uVar5;
      if (uVar5 != 0) {
        FUN_1400261a0(local_330,0,0x20c);
        puVar7 = (undefined8 *)FUN_14000a7e0((undefined8 *)local_330);
        thunk_FUN_140001000((undefined8 *)(param_1 + 0xdb0),puVar7,0x20c);
        param_1[0xee4] = 0x101;
        param_1[0xee5] = 0x101;
        param_1[0xee6] = 0x101;
        param_1[0xee7] = 0x101;
        param_1[0xee0] = 0x101;
        param_1[0xee1] = 0x101;
        param_1[0xee2] = 0x101;
        param_1[0xee3] = 0x101;
        param_1[0xeec] = 0x101;
        param_1[0xeed] = 0x101;
        param_1[0xeee] = 0x101;
        param_1[0xeef] = 0x101;
        param_1[0xee8] = 0x101;
        param_1[0xee9] = 0x101;
        param_1[0xeea] = 0x101;
        param_1[0xeeb] = 0x101;
        param_1[0xef5] = 0x101;
        param_1[0xef6] = 0x101;
        param_1[0xef7] = 0x101;
        param_1[0xef8] = 0x101;
        param_1[0xef1] = 0x101;
        param_1[0xef2] = 0x101;
        param_1[0xef3] = 0x101;
        param_1[0xef4] = 0x101;
        param_1[0xefd] = 0x101;
        param_1[0xefe] = 0x101;
        param_1[0xeff] = 0x101;
        param_1[0xf00] = 0x101;
        param_1[0xef9] = 0x101;
        param_1[0xefa] = 0x101;
        param_1[0xefb] = 0x101;
        param_1[0xefc] = 0x101;
        param_1[0xf05] = 0x101;
        param_1[0xf06] = 0x101;
        param_1[0xf07] = 0x101;
        param_1[0xf08] = 0x101;
        param_1[0xf01] = 0x101;
        param_1[0xf02] = 0x101;
        param_1[0xf03] = 0x101;
        param_1[0xf04] = 0x101;
        param_1[0xf09] = 0x101;
        param_1[0xf0a] = 0x101;
        param_1[0xf0b] = 0x101;
        param_1[0xf0c] = 0x101;
        *(undefined1 *)(param_1 + 0xf0e) = 1;
        param_1[0xef0] = 0x101;
        param_1[0xf0d] = 0x101;
        (*(code *)**(undefined8 **)(param_1 + 0x40))(param_1 + 0x40);
        (**(code **)(*(longlong *)(param_1 + 0x40) + 8))(param_1 + 0x40);
        uVar8 = (**(code **)(*(longlong *)(param_1 + 0x40) + 0x10))(param_1 + 0x40,0);
      }
    }
  }
  else if (uVar5 == *(uint *)(param_1 + 0x13e)) {
    bVar2 = *(byte *)(param_1 + 0x248);
    local_390 = 0;
    local_388 = 0;
    local_3b0 = 0;
    local_3a8 = 0;
    *(byte *)(param_1 + 0x248) = bVar2 ^ 1;
    local_3a0 = 0x100000000;
    uStack_398 = 2;
    local_3c0 = 0x100000000;
    uStack_3b8 = 2;
    bVar4 = bVar2 != 1;
    uVar5 = *(uint *)(param_1 + 300) & 0xfffffff7;
    if (bVar4) {
      uVar5 = *(uint *)(param_1 + 300) | 8;
    }
    uVar1 = uVar5 & 0xffffffef;
    if (bVar4) {
      uVar1 = uVar5 | 0x10;
    }
    uVar5 = uVar1 & 0xffffffdf;
    if (bVar4) {
      uVar5 = uVar1 | 0x20;
    }
    uVar1 = uVar5 & 0xffffffbf;
    if (bVar4) {
      uVar1 = uVar5 | 0x40;
    }
    *(uint *)(param_1 + 300) = uVar1;
    puVar7 = &local_3c0;
    if (bVar4) {
      puVar7 = &local_3a0;
    }
    FUN_140010bd0((longlong)param_1,param_2,(tagPOINT *)(param_1 + 0xa8),
                  *(uint *)((longlong)puVar7 + (ulonglong)*(uint *)(param_1 + 0x130) * 4));
    (*(code *)**(undefined8 **)(param_1 + 0x40))(param_1 + 0x40);
    (**(code **)(*(longlong *)(param_1 + 0x40) + 8))(param_1 + 0x40);
    uVar8 = 0;
    if (*(HMENU *)(param_1 + 0x134) != (HMENU)0x0) {
      local_380.wID = *(UINT *)(param_1 + 0x13e);
      local_380.cbSize = 0x50;
      local_380.fMask = 0x101;
      local_380.hSubMenu = (HMENU)0x0;
      local_380.hbmpChecked = (HBITMAP)0x0;
      local_380.hbmpUnchecked = (HBITMAP)0x0;
      local_380.dwItemData = 0;
      local_380.cch = 0;
      local_380.hbmpItem = (HBITMAP)0x0;
      local_380.fState = 8;
      if ((char)param_1[0x248] == '\0') {
        local_380.fState = 0;
      }
      local_380.fType = 0;
      local_380.dwTypeData = L"Show all sections of the configuration";
      uVar5 = SetMenuItemInfoW(*(HMENU *)(param_1 + 0x134),local_380.wID,0,&local_380);
      uVar8 = (ulonglong)uVar5;
    }
  }
  else {
    if (uVar5 == *(uint *)(param_1 + 0x140)) {
      bVar4 = false;
      uVar5 = CoCreateInstance((IID *)&DAT_140027390,(LPUNKNOWN)0x0,1,(IID *)&DAT_1400296a8,
                               &local_3e0);
      uVar8 = (ulonglong)uVar5;
      if (-1 < (int)uVar5) {
        iVar6 = (**(code **)(*local_3e0 + 0x50))(local_3e0,local_3d8);
        if (-1 < iVar6) {
          (**(code **)(*local_3e0 + 0x48))(local_3e0,local_3d8[0] | 0x20);
        }
        iVar6 = (**(code **)(*local_3e0 + 0x18))(local_3e0,0);
        if ((-1 < iVar6) &&
           (iVar6 = (**(code **)(*local_3e0 + 0xa0))(local_3e0,&local_3c8), -1 < iVar6)) {
          iVar6 = (**(code **)(*local_3c8 + 0x28))(local_3c8,0x80028000,&local_3d0);
          pv = local_3d0;
          bVar4 = -1 < iVar6;
          if (bVar4) {
            FUN_140026138(param_1 + 0x144,local_3d0);
            CoTaskMemFree(pv);
          }
          (**(code **)(*local_3c8 + 0x10))();
        }
        uVar8 = (**(code **)(*local_3e0 + 0x10))();
      }
      if (!bVar4) {
        return uVar8;
      }
    }
    else {
      if (uVar5 != *(uint *)(param_1 + 0x142)) {
        return uVar8;
      }
      uVar5 = FUN_1400260f8((ushort *)(param_1 + 0x144),(ushort *)(param_1 + 0x98c));
      sVar3 = param_1[0x248];
      local_128 = 0;
      local_330[0] = 0;
      local_330[1] = 0;
      thunk_FUN_140001000((undefined8 *)(param_1 + 0x144),(undefined8 *)local_330,0x20a);
      auVar9 = FUN_140026138(param_1 + 0x144,param_1 + 0x98c);
      uVar8 = auVar9._0_8_;
      if ((char)sVar3 != (char)param_1[0x248]) {
        uVar8 = FUN_14000dfa0((longlong *)&local_3d0,auVar9._8_8_);
      }
      if (uVar5 == 0) {
        return uVar8;
      }
    }
    WideCharToMultiByte(0,0x200,param_1 + 0x144,-1,(LPSTR)local_330,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
    uVar5 = FUN_14000c0e8((ulonglong)param_1);
    uVar8 = (ulonglong)uVar5;
  }
  return uVar8;
}

