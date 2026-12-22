/*
 * FUN_100485f0 at 100485f0
 * undefined4 __thiscall FUN_100485f0(void * this, int * param_1, DWORD * param_2)
 * Address ranges: 100485f0-1004870e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100485f0(void *this,int *param_1,DWORD *param_2)

{
  DWORD *pDVar1;
  int iVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  WCHAR local_17c [46];
  DEVMODEW local_120;
  undefined1 local_44 [8];
  DWORD local_3c;
  DWORD *local_38;
  DWORD local_28;
  DWORD local_24;
  DWORD local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  DWORD local_c;
  void *local_8;
  
  pDVar1 = param_2;
  local_120.dmSize = 0xdc;
  local_120.dmDriverExtra = 0;
  local_c = 0;
  pDVar4 = param_2 + 1;
  *param_2 = 0;
  param_2 = (DWORD *)0x0;
  *pDVar4 = 0;
  pDVar1[2] = 0;
  pDVar1[3] = 0;
  local_8 = this;
  if (param_1 == (int *)0x0) {
    EnumDisplaySettingsW((LPCWSTR)0x0,0xffffffff,&local_120);
    local_8 = this;
  }
  else {
    (**(code **)(*param_1 + 0x1c))(param_1,local_17c);
    EnumDisplaySettingsW(local_17c,0xffffffff,&local_120);
    local_28 = local_120.dmPelsWidth;
    local_24 = local_120.dmPelsHeight;
    local_20 = local_120.dmDisplayFrequency;
    local_1c = 1;
    local_14 = 1;
    local_10 = 0;
    local_18 = *(undefined4 *)(&DAT_10063234 + *(int *)((int)local_8 + 0x4e0) * 4);
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1,&local_28,local_44,0);
    param_2 = local_38;
    if (iVar2 < 0) {
      local_3c = local_120.dmDisplayFrequency;
      param_2 = (DWORD *)0x1;
    }
    local_c = local_3c;
    (**(code **)(*param_1 + 8))(param_1);
  }
  if ((*(DWORD *)((int)local_8 + 0x4d0) == 0) ||
     (DVar3 = *(DWORD *)((int)local_8 + 0x4d4), DVar3 == 0)) {
    *pDVar1 = local_120.dmPelsWidth;
  }
  else {
    *pDVar1 = *(DWORD *)((int)local_8 + 0x4d0);
    local_120.dmPelsHeight = DVar3;
  }
  pDVar1[1] = local_120.dmPelsHeight;
  if ((*(DWORD *)((int)local_8 + 0x4d8) == 0) ||
     (DVar3 = *(DWORD *)((int)local_8 + 0x4d8), pDVar4 = *(DWORD **)((int)local_8 + 0x4dc),
     *(DWORD **)((int)local_8 + 0x4dc) == (DWORD *)0x0)) {
    DVar3 = local_c;
    pDVar4 = param_2;
  }
  pDVar1[2] = DVar3;
  pDVar1[3] = (DWORD)pDVar4;
  return CONCAT31((int3)(DVar3 >> 8),1);
}

