/*
 * FUN_14000c13c at 14000c13c
 * undefined __fastcall FUN_14000c13c(longlong param_1, undefined8 param_2, int param_3, int param_4)
 * Address ranges: 14000c13c-14000c3fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000c13c(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  longlong *plVar2;
  ushort *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  HRESULT HVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ushort *puVar10;
  bool bVar11;
  longlong local_res8 [4];
  longlong *local_368;
  short *local_360;
  longlong *local_358 [2];
  byte local_348 [520];
  undefined1 local_140;
  
  uVar9 = 0xffffffff;
  if (*(HMENU *)(param_1 + 0x268) != (HMENU)0x0) {
    uVar5 = TrackPopupMenuEx(*(HMENU *)(param_1 + 0x268),0x100,param_3,param_4,
                             *(HWND *)(param_1 + 0x18),(LPTPMPARAMS)0x0);
    uVar9 = 0xffffffff;
    if (uVar5 != 0) {
      uVar9 = (ulonglong)uVar5;
    }
  }
  iVar6 = (int)uVar9;
  local_res8[0] = param_1;
  if (iVar6 == *(int *)(param_1 + 0x278)) {
    if (*(longlong *)(param_1 + 0x1b48) == 0) {
      FUN_140009d74((undefined8 *)local_348);
      pbVar1 = (byte *)(param_1 + 0x1b60);
      iVar6 = FUN_140025aa4(local_348,pbVar1,0x20c);
      if (iVar6 != 0) {
        FUN_140025ac8(local_348,0,0x20c);
        puVar8 = FUN_140009d74((undefined8 *)local_348);
        FUN_140024fd0((undefined8 *)pbVar1,puVar8,0x20c);
        FUN_140009f34((longlong)pbVar1);
        plVar2 = (longlong *)(param_1 + 0x80);
        (**(code **)*plVar2)(plVar2);
        (**(code **)(*plVar2 + 8))(plVar2);
        (**(code **)(*plVar2 + 0x10))(plVar2,0);
      }
    }
  }
  else if (iVar6 == *(int *)(param_1 + 0x27c)) {
    *(byte *)(param_1 + 0x490) = *(byte *)(param_1 + 0x490) ^ 1;
    FUN_14000c400(local_res8,uVar9);
  }
  else {
    if (iVar6 == *(int *)(param_1 + 0x280)) {
      bVar11 = false;
      HVar7 = CoCreateInstance((IID *)&DAT_1400263b8,(LPUNKNOWN)0x0,1,(IID *)&DAT_1400285c8,
                               &local_368);
      if (-1 < HVar7) {
        iVar6 = (**(code **)(*local_368 + 0x50))(local_368,local_res8);
        if (-1 < iVar6) {
          (**(code **)(*local_368 + 0x48))(local_368,(uint)local_res8[0] | 0x20);
        }
        iVar6 = (**(code **)(*local_368 + 0x18))(local_368,0);
        bVar11 = false;
        if ((-1 < iVar6) &&
           (iVar6 = (**(code **)(*local_368 + 0xa0))(local_368,local_358), -1 < iVar6)) {
          iVar6 = (**(code **)(*local_358[0] + 0x28))(local_358[0],0x80028000,&local_360);
          bVar11 = -1 < iVar6;
          if (bVar11) {
            FUN_140025a88((short *)(param_1 + 0x288),local_360);
            CoTaskMemFree(local_360);
          }
          (**(code **)(*local_358[0] + 0x10))();
        }
        (**(code **)(*local_368 + 0x10))();
      }
      if (!bVar11) {
        return;
      }
    }
    else {
      if (iVar6 != *(int *)(param_1 + 0x284)) {
        return;
      }
      puVar10 = (ushort *)(param_1 + 0x1318);
      puVar3 = (ushort *)(param_1 + 0x288);
      uVar9 = thunk_FUN_140025a64(puVar3,puVar10);
      cVar4 = *(char *)(param_1 + 0x490);
      local_140 = 0;
      local_348[0] = 0;
      local_348[1] = 0;
      FUN_140024fd0((undefined8 *)puVar3,(undefined8 *)local_348,0x20a);
      FUN_140025a88((short *)puVar3,(short *)puVar10);
      if (cVar4 != *(char *)(param_1 + 0x490)) {
        FUN_14000c400(local_res8,puVar10);
      }
      if ((int)uVar9 == 0) {
        return;
      }
    }
    WideCharToMultiByte(0,0x200,(LPCWSTR)(param_1 + 0x288),-1,(LPSTR)local_348,0x30a,(LPCSTR)0x0,
                        (LPBOOL)0x0);
    FUN_14000b550(param_1);
  }
  return;
}

