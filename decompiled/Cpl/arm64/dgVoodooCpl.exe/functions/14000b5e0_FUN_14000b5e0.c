/*
 * FUN_14000b5e0 at 14000b5e0
 * ulonglong __cdecl FUN_14000b5e0(ulonglong param_1)
 * Address ranges: 14000b5e0-14000bb4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_14000b5e0(ulonglong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  DWORD DVar4;
  uint uVar5;
  HWND pHVar6;
  ulonglong uVar7;
  LRESULT LVar8;
  HWND hWnd;
  undefined8 *puVar9;
  char *lpText;
  undefined4 *puVar10;
  LPARAM lParam;
  undefined8 uVar11;
  undefined8 in_x4;
  int *in_x5;
  longlong in_x6;
  undefined4 *in_x7;
  uint uVar12;
  undefined **local_930 [2];
  undefined1 local_920;
  undefined **local_918;
  undefined8 local_910;
  undefined4 local_908;
  char *local_900;
  undefined4 local_8f8;
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 local_8d0;
  undefined1 local_8c8;
  undefined4 local_8c4;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined4 local_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined4 local_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined4 local_878;
  int aiStack_710 [132];
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined4 local_4c0;
  undefined8 uStack_4bc;
  undefined4 local_4b4;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined2 local_490;
  undefined8 uStack_48e;
  undefined8 uStack_486;
  undefined8 uStack_47e;
  undefined8 uStack_476;
  undefined8 uStack_46e;
  undefined8 uStack_466;
  undefined8 uStack_45e;
  undefined2 local_456;
  undefined1 local_454;
  undefined8 auStack_450 [66];
  longlong alStack_240 [66];
  
  if (*(char *)(param_1 + 0x1e28) == '\0') {
    return param_1;
  }
  if (*(HWND *)(param_1 + 0x1b48) != (HWND)0x0) {
    SendMessageW(*(HWND *)(param_1 + 0x1b48),0x402,0,*(LPARAM *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 7000) = 0;
    *(undefined8 *)(param_1 + 0x1b48) = 0;
    *(undefined8 *)(param_1 + 0x1b50) = 0;
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar7 = FUN_140010798(param_1,0x402,uVar7);
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x1b38) + (uVar7 & 0xffffffff) * 0x218);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  EnableWindow(pHVar6,(uint)(iVar2 == 0));
  FUN_14000a7e0((undefined8 *)aiStack_710);
  uStack_4bc = 0xffffffffffffffff;
  local_4b4 = 0xffffffff;
  uStack_45e = 0x101010101010101;
  local_4c0 = *(undefined4 *)(param_1 + 0x1db0);
  local_490 = 0x101;
  local_456 = 0x101;
  uStack_4a8 = 0x101010101010101;
  local_4b0 = 0x101010101010101;
  uStack_498 = 0x101010101010101;
  uStack_4a0 = 0x101010101010101;
  uVar12 = 0;
  uStack_486 = 0x101010101010101;
  uStack_48e = 0x101010101010101;
  local_500 = *(undefined8 *)(param_1 + 0x1d70);
  uStack_4f8 = *(undefined8 *)(param_1 + 0x1d78);
  uStack_476 = 0x101010101010101;
  uStack_47e = 0x101010101010101;
  uStack_466 = 0x101010101010101;
  uStack_46e = 0x101010101010101;
  local_454 = 1;
  local_4f0 = *(undefined8 *)(param_1 + 0x1d80);
  uStack_4e8 = *(undefined8 *)(param_1 + 0x1d88);
  local_4e0 = *(undefined8 *)(param_1 + 0x1d90);
  uStack_4d8 = *(undefined8 *)(param_1 + 0x1d98);
  local_4d0 = *(undefined8 *)(param_1 + 0x1da0);
  uStack_4c8 = *(undefined8 *)(param_1 + 0x1da8);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar7 = FUN_140010798(param_1,0x402,uVar7);
  pHVar6 = *(HWND *)(*(longlong *)(param_1 + 0x1b38) + (uVar7 & 0xffffffff) * 0x218 + 8);
  if (pHVar6 == (HWND)0x0) {
LAB_14000b9b4:
    if (uVar12 != 0) goto LAB_14000babc;
  }
  else {
    LVar8 = SendMessageW(pHVar6,0x40a,0,0);
    hWnd = *(HWND *)(param_1 + 0x18);
    if ((int)LVar8 == 0) {
      LVar8 = SendMessageW(pHVar6,0x401,0,(LPARAM)hWnd);
      if (LVar8 != 0) {
        DVar4 = GetCurrentProcessId();
        LVar8 = SendMessageW(pHVar6,0x403,(ulonglong)DVar4,*(LPARAM *)(param_1 + 0x18));
        *(LRESULT *)(param_1 + 0x1b50) = LVar8;
        DVar4 = GetCurrentProcessId();
        LVar8 = SendMessageW(pHVar6,0x404,(ulonglong)DVar4,*(LPARAM *)(param_1 + 0x18));
        *(LRESULT *)(param_1 + 7000) = LVar8;
        if ((*(longlong *)(param_1 + 0x1b50) != 0) && (LVar8 != 0)) {
          lParam = *(LPARAM *)(param_1 + 0x18);
          *(HWND *)(param_1 + 0x1b48) = pHVar6;
          LVar8 = SendMessageW(pHVar6,0x405,0,lParam);
          if (LVar8 != 0) {
            puVar1 = (undefined4 *)0x0;
            if (param_1 != 0) {
              puVar1 = (undefined4 *)(param_1 + 0x88);
            }
            FUN_14000a7e0(alStack_240);
            local_930[0] = &PTR_FUN_140029828;
            local_920 = 0;
            uVar7 = FUN_14001ddc8(aiStack_710,(longlong *)local_930);
            uVar12 = (uint)uVar7 & 0xff;
            if ((uVar7 & 0xff) == 0) {
              local_918 = &PTR_FUN_14002a240;
              local_910 = 0;
              local_908 = 0;
              local_900 = (char *)0x0;
              local_8f8 = 0;
              local_8f0 = 0;
              uStack_8e8 = 0;
              local_8e0 = 0;
              uStack_8d8 = 0;
              local_8d0 = 0;
              local_8c8 = 1;
              local_8c4 = 0;
              local_8c0 = 0;
              uStack_8b8 = 0;
              local_8b0 = 0;
              local_8a8 = 0;
              uStack_8a0 = 0;
              local_898 = 0;
              local_890 = 0;
              local_888 = 0;
              uStack_880 = 0;
              local_878 = 0;
              if (puVar1 != (undefined4 *)0x0) {
                bVar3 = param_1 != 0;
                puVar10 = (undefined4 *)&DAT_00000004;
                if (bVar3) {
                  puVar10 = (undefined4 *)(param_1 + 0x8c);
                }
                local_910 = CONCAT44(*puVar10,*puVar1);
                puVar10 = (undefined4 *)&DAT_00000008;
                if (bVar3) {
                  puVar10 = (undefined4 *)(param_1 + 0x90);
                }
                local_908 = *puVar10;
                local_900 = "[dgVoodoo IniParser] ";
                puVar10 = (undefined4 *)&DAT_00000018;
                if (bVar3) {
                  puVar10 = (undefined4 *)(param_1 + 0xa0);
                }
                local_8f8 = *puVar10;
              }
              uVar5 = FUN_140016340((longlong)&local_918,local_930,1);
              if ((uVar5 & 1) != 0) {
                uVar5 = FUN_14001b098(alStack_240,(longlong *)&local_918,puVar1,lParam,in_x4,in_x5,
                                      in_x6,in_x7);
                uVar12 = uVar5 & 0xff;
                if ((uVar5 & 0xff) == 0) {
                  FUN_1400261a0((undefined1 *)auStack_450,0,0x20c);
                  puVar9 = (undefined8 *)FUN_14000a7e0(auStack_450);
                }
                else {
                  thunk_FUN_140001000(auStack_450,alStack_240,0x20c);
                  puVar9 = auStack_450;
                }
                thunk_FUN_140001000((undefined8 *)aiStack_710,puVar9,0x20c);
              }
              FUN_140016270(&local_918);
            }
            FUN_14000fbb0(local_930);
          }
          goto LAB_14000b9b4;
        }
      }
      lpText = "Cannot attach to the specified application!";
      hWnd = *(HWND *)(param_1 + 0x18);
    }
    else {
      lpText = "Another instance of setup is already attached to this application!";
    }
    MessageBoxA(hWnd,lpText,(LPCSTR)0x0,0x10);
    FUN_1400109d8(param_1,0x402,0);
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar11 = 0;
  uVar7 = SendMessageA(pHVar6,0x147,0,0);
  uVar7 = FUN_140010798(param_1,0x402,uVar7);
  thunk_FUN_140001000(&local_918,
                      (undefined8 *)
                      (*(longlong *)(param_1 + 0x1b38) + (uVar7 & 0xffffffff) * 0x218 + 0x10),0x104)
  ;
  PathAppendW((LPWSTR)&local_918,L"dgVoodoo.conf");
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x88);
  }
  puVar10 = puVar1;
  uVar7 = FUN_140015f80(aiStack_710,&local_918,puVar1);
  if ((uVar7 & 1) == 0) {
    FUN_1400261a0((undefined1 *)auStack_450,0,0x20c);
    puVar9 = (undefined8 *)FUN_14000a7e0(auStack_450);
    thunk_FUN_140001000((undefined8 *)aiStack_710,puVar9,0x20c);
  }
  else {
    FUN_140020178((longlong)aiStack_710,puVar1,puVar10,uVar11,in_x4,in_x5,in_x6,in_x7);
  }
LAB_14000babc:
  if (*(int *)(param_1 + 0x1db8) != -1) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x1db8) * 8 + 0x1d70) + 0x20
                ))();
  }
  thunk_FUN_140001000((undefined8 *)(param_1 + 0x1b60),(undefined8 *)aiStack_710,0x2c0);
  (*(code *)**(undefined8 **)(param_1 + 0x80))(param_1 + 0x80);
  (**(code **)(*(longlong *)(param_1 + 0x80) + 8))(param_1 + 0x80);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
  uVar12 = EnableWindow(pHVar6,0);
  *(undefined1 *)(param_1 + 0x1e1c) = 1;
  return (ulonglong)uVar12;
}

