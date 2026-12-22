/*
 * FUN_18004de54 at 18004de54
 * undefined8 __fastcall FUN_18004de54(longlong param_1, longlong * param_2, DWORD * param_3)
 * Address ranges: 18004de54-18004df8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004de54(longlong param_1,longlong *param_2,DWORD *param_3)

{
  int iVar1;
  ulonglong uVar2;
  DWORD DVar3;
  DWORD DVar4;
  ulonglong uVar5;
  DWORD local_1c8;
  DWORD local_1c4;
  uint local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined8 local_1b4;
  undefined1 local_1a8 [8];
  uint local_1a0;
  DWORD local_19c;
  DEVMODEW local_188;
  WCHAR local_a8 [52];
  
  local_188.dmSize = 0xdc;
  local_188.dmDriverExtra = 0;
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (param_2 == (longlong *)0x0) {
    uVar5 = 0;
    DVar4 = 0;
    EnumDisplaySettingsW((LPCWSTR)0x0,0xffffffff,&local_188);
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_2,local_a8);
    EnumDisplaySettingsW(local_a8,0xffffffff,&local_188);
    local_1c8 = local_188.dmPelsWidth;
    local_1c4 = local_188.dmPelsHeight;
    local_1c0 = local_188.dmDisplayFrequency;
    local_1bc = 1;
    local_1b4 = 1;
    local_1b8 = *(undefined4 *)(&DAT_180061230 + (ulonglong)*(uint *)(param_1 + 0x678) * 4);
    iVar1 = (**(code **)(*param_2 + 0x48))(param_2,&local_1c8,local_1a8,0);
    DVar4 = local_19c;
    if (iVar1 < 0) {
      local_1a0 = local_188.dmDisplayFrequency;
      DVar4 = 1;
    }
    uVar5 = (ulonglong)local_1a0;
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  if ((*(DWORD *)(param_1 + 0x668) == 0) || (DVar3 = *(DWORD *)(param_1 + 0x66c), DVar3 == 0)) {
    *param_3 = local_188.dmPelsWidth;
    param_3[1] = local_188.dmPelsHeight;
  }
  else {
    *param_3 = *(DWORD *)(param_1 + 0x668);
    param_3[1] = DVar3;
  }
  if ((*(uint *)(param_1 + 0x670) == 0) ||
     (uVar2 = (ulonglong)*(uint *)(param_1 + 0x670), DVar3 = *(DWORD *)(param_1 + 0x674),
     *(DWORD *)(param_1 + 0x674) == 0)) {
    uVar2 = uVar5;
    DVar3 = DVar4;
  }
  param_3[2] = (DWORD)uVar2;
  param_3[3] = DVar3;
  return CONCAT71((int7)(uVar2 >> 8),1);
}

