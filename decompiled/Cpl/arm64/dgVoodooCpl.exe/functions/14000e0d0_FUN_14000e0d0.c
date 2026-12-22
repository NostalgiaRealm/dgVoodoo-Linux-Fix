/*
 * FUN_14000e0d0 at 14000e0d0
 * undefined8 __cdecl FUN_14000e0d0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined1 * param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 14000e0d0-14000ec3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_14000e0d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined1 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  wchar_t *pwVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  HRESULT HVar7;
  HWND pHVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  LRESULT LVar11;
  longlong lVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint *puVar13;
  undefined2 *puVar14;
  undefined8 uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  char *pcVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  ulonglong wParam;
  uint local_a10 [2];
  undefined8 local_a08;
  undefined8 local_a00;
  longlong *local_9f0;
  undefined8 *local_9e8;
  longlong *local_9e0;
  undefined **local_9d8 [8];
  undefined8 local_998;
  undefined4 local_990;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined **ppuStack_970;
  undefined8 auStack_968 [19];
  byte abStack_8d0 [128];
  undefined2 local_850;
  wchar_t awStack_84e [1023];
  
  iVar6 = (int)param_2;
  if (iVar6 == 0x3ea) goto LAB_14000ebf4;
  if (iVar6 != 0x3eb) {
    if (iVar6 == 0x3ec) {
      uVar19 = *(undefined8 *)(param_1 + -0x50);
      FUN_140011088(local_9d8,0);
      local_998 = 0;
      local_990 = 0x67;
      local_9d8[0] = &PTR_FUN_1400273b8;
      local_988 = 0;
      local_978 = 0;
      ppuStack_970 = &PTR_FUN_1400273a0;
      uStack_980 = uVar19;
      FUN_140011620(auStack_968,local_9d8);
      FUN_140011540((longlong)local_9d8);
      FUN_140001580(local_9d8);
      return 1;
    }
    if (iVar6 == 0x3ed) {
      FUN_14000a760(param_1 + 0x678,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      FUN_140006370(param_1 + 0x908,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
      if (*(char *)(param_1 + 0x428) != '\0') {
        FUN_140007aa8(param_1 + 0xb98,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8
                     );
        FUN_1400098c0(param_1 + 0xe18);
        FUN_140004f58(param_1 + 0xf40);
      }
      if (*(longlong *)(param_1 + 0x1ae0) == 0) {
        pcVar20 = *(char **)(param_1 + 0x1db8);
        lVar12 = FUN_14000b548(param_1 + -0x68);
        bVar2 = FUN_140016148(param_1 + 0x1af8,lVar12,pcVar20);
      }
      else {
        (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))(param_1 + 0x18,1);
        LVar11 = SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x409,0,*(LPARAM *)(param_1 + -0x50));
        bVar2 = LVar11 != 0;
      }
      FUN_14000fae0(&local_a08,(LPCWSTR)(param_1 + 0x16c0),1);
      uVar9 = 0;
      if (*(int *)(param_1 + 0x1ad8) != 0) {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x1ad0) + uVar9 * 0x218) == 0) {
            FUN_14000fd10((longlong)&local_a08,0x208,
                          (LPCVOID)(uVar9 * 0x218 + *(longlong *)(param_1 + 0x1ad0) + 0x10),
                          (DWORD *)0x0);
          }
          uVar4 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)(param_1 + 0x1ad8));
      }
      FUN_14000fbb0(&local_a08);
      if (bVar2 == false) {
        return 1;
      }
      pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3ed);
      EnableWindow(pHVar8,0);
      return 1;
    }
    if (iVar6 == 0x3fa) {
      GetModuleFileNameW((HMODULE)0x0,&local_850,0x104);
      PathRemoveFileSpecW(&local_850);
      FUN_14000be38(param_1 - 0x68,(undefined8 *)&local_850,0,1);
    }
    else if (iVar6 == 0x3fb) {
      pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
      uVar9 = SendMessageA(pHVar8,0x147,0,0);
      uVar4 = *(uint *)(param_1 + 0x1ad8);
      uVar3 = FUN_140010798(param_1 + -0x68,0x402,uVar9 & 0xffffffff);
      if (uVar3 < uVar4) {
        uVar4 = *(uint *)(param_1 + 0x1ad8);
        if (uVar3 < uVar4) {
          uVar23 = uVar3 + 1;
          if (uVar23 < uVar4) {
            do {
              puVar18 = (undefined4 *)(*(longlong *)(param_1 + 0x1ad0) + (ulonglong)uVar23 * 0x218);
              puVar17 = (undefined4 *)
                        (*(longlong *)(param_1 + 0x1ad0) + (ulonglong)(uVar23 - 1) * 0x218);
              *puVar17 = *puVar18;
              *(undefined8 *)(puVar17 + 2) = *(undefined8 *)(puVar18 + 2);
              thunk_FUN_140001000((undefined8 *)(puVar17 + 4),(undefined8 *)(puVar18 + 4),0x104);
              uVar4 = *(uint *)(param_1 + 0x1ad8);
              uVar23 = uVar23 + 1;
            } while (uVar23 < uVar4);
          }
          *(uint *)(param_1 + 0x1ad8) = uVar4 - 1;
        }
        uVar10 = 0;
        LVar11 = FUN_140010758(param_1 + -0x68,0x402);
        if ((int)LVar11 != 0) {
          do {
            uVar4 = FUN_140010798(param_1 + -0x68,0x402,uVar10);
            if (uVar3 < uVar4) {
              pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
              SendMessageW(pHVar8,0x151,uVar10,(longlong)uVar4 + 0xffffffff);
            }
            uVar4 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar4;
            LVar11 = FUN_140010758(param_1 + -0x68,0x402);
          } while (uVar4 < (uint)LVar11);
        }
        pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
        SendMessageA(pHVar8,0x144,uVar9 & 0xffffffff,0);
        FUN_1400109d8(param_1 + -0x68,0x402,0);
        FUN_14000b5e0(param_1 - 0x68);
      }
      pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3fb);
      EnableWindow(pHVar8,0);
    }
    else {
      if (iVar6 == 0x3fc) {
        HVar7 = CoCreateInstance((IID *)&DAT_140027390,(LPUNKNOWN)0x0,1,(IID *)&DAT_1400296a8,
                                 &local_9f0);
        if (HVar7 < 0) {
          return 1;
        }
        iVar6 = (**(code **)(*local_9f0 + 0x50))(local_9f0,local_a10);
        if (-1 < iVar6) {
          (**(code **)(*local_9f0 + 0x48))(local_9f0,local_a10[0] | 0x20);
        }
        iVar6 = (**(code **)(*local_9f0 + 0x18))(local_9f0,0);
        if ((-1 < iVar6) &&
           (iVar6 = (**(code **)(*local_9f0 + 0xa0))(local_9f0,&local_9e0), -1 < iVar6)) {
          iVar6 = (**(code **)(*local_9e0 + 0x28))(local_9e0,0x80028000,&local_9e8);
          if (-1 < iVar6) {
            FUN_14000be38(param_1 - 0x68,local_9e8,0,1);
            FUN_140010a20(param_1 + -0x68,0x402);
            CoTaskMemFree(local_9e8);
          }
          (**(code **)(*local_9e0 + 0x10))();
        }
        (**(code **)(*local_9f0 + 0x10))();
        return 1;
      }
      if (iVar6 != 0x3fd) {
        if (iVar6 == 0x3fe) {
          pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
          uVar9 = SendMessageA(pHVar8,0x147,0,0);
          uVar4 = *(uint *)(param_1 + 0x1ad8);
          uVar3 = FUN_140010798(param_1 + -0x68,0x402,uVar9);
          if (uVar3 < uVar4) {
            ShellExecuteW(*(HWND *)(param_1 + -0x50),L"open",
                          (LPCWSTR)(*(longlong *)(param_1 + 0x1ad0) + (ulonglong)uVar3 * 0x218 +
                                   0x10),(LPCWSTR)0x0,(LPCWSTR)0x0,1);
          }
        }
        return 0;
      }
      if (*(HWND *)(param_1 + 0x1ae0) != (HWND)0x0) {
        SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x402,0,*(LPARAM *)(param_1 + -0x50));
        *(undefined8 *)(param_1 + 0x1af0) = 0;
        *(undefined8 *)(param_1 + 0x1ae0) = 0;
        *(undefined8 *)(param_1 + 0x1ae8) = 0;
      }
      uVar10 = FUN_140010758(param_1 + -0x68,0x402);
      uVar9 = uVar10 & 0xffffffff;
      uVar4 = (uint)uVar10;
      while (uVar4 != 0) {
        wParam = (ulonglong)((int)uVar9 - 1);
        uVar10 = FUN_140010798(param_1 + -0x68,0x402,wParam);
        if ((*(int *)(*(longlong *)(param_1 + 0x1ad0) + (uVar10 & 0xffffffff) * 0x218) == 2) &&
           (uVar4 = *(uint *)(param_1 + 0x1ad8), uVar3 = FUN_140010798(param_1 + -0x68,0x402,wParam)
           , uVar3 < uVar4)) {
          uVar4 = *(uint *)(param_1 + 0x1ad8);
          uVar23 = uVar3;
          if (uVar3 < uVar4) {
            while (uVar22 = uVar23 + 1, uVar22 < uVar4) {
              puVar18 = (undefined4 *)(*(longlong *)(param_1 + 0x1ad0) + (ulonglong)uVar22 * 0x218);
              puVar17 = (undefined4 *)(*(longlong *)(param_1 + 0x1ad0) + (ulonglong)uVar23 * 0x218);
              *puVar17 = *puVar18;
              *(undefined8 *)(puVar17 + 2) = *(undefined8 *)(puVar18 + 2);
              thunk_FUN_140001000((undefined8 *)(puVar17 + 4),(undefined8 *)(puVar18 + 4),0x104);
              uVar23 = uVar22;
              uVar4 = *(uint *)(param_1 + 0x1ad8);
            }
            *(uint *)(param_1 + 0x1ad8) = uVar4 - 1;
          }
          uVar10 = 0;
          LVar11 = FUN_140010758(param_1 + -0x68,0x402);
          if ((int)LVar11 != 0) {
            do {
              uVar4 = FUN_140010798(param_1 + -0x68,0x402,uVar10);
              if (uVar3 < uVar4) {
                pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
                SendMessageW(pHVar8,0x151,uVar10,(longlong)uVar4 + 0xffffffff);
              }
              uVar4 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar4;
              LVar11 = FUN_140010758(param_1 + -0x68,0x402);
            } while (uVar4 < (uint)LVar11);
          }
          pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
          SendMessageA(pHVar8,0x144,wParam,0);
        }
        uVar4 = (int)uVar9 - 1;
        uVar9 = (ulonglong)uVar4;
      }
      pHVar8 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3fb);
      EnableWindow(pHVar8,0);
      for (pHVar8 = FindWindowExW((HWND)0xfffffffffffffffd,(HWND)0x0,L"DGVOODOOCOMM",(LPCWSTR)0x0);
          pHVar8 != (HWND)0x0;
          pHVar8 = FindWindowExW((HWND)0xfffffffffffffffd,pHVar8,L"DGVOODOOCOMM",(LPCWSTR)0x0)) {
        SetLastError(0);
        SendMessageW(pHVar8,0x407,0,0);
        DVar5 = GetLastError();
        if (DVar5 == 0) {
          uVar9 = 0;
          do {
            awStack_84e[uVar9 - 1] = L"[Running] "[uVar9];
            uVar4 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar4;
          } while (L"[Running] "[uVar9] != L'\0');
          awStack_84e[uVar9 - 1] = L'\0';
          iVar6 = GetWindowTextW(pHVar8,awStack_84e + ((ulonglong)uVar4 - 1),0x400 - uVar4);
          if ((pHVar8 != (HWND)0x0) && (LVar11 = SendMessageW(pHVar8,0x40a,0,0), (int)LVar11 != 0))
          {
            uVar9 = 0;
            do {
              pwVar1 = L" (already attached)" + uVar9;
              iVar16 = (int)uVar9;
              uVar3 = iVar16 + 1;
              uVar9 = (ulonglong)uVar3;
              awStack_84e[(ulonglong)(iVar6 + uVar4 + iVar16) - 1] = *pwVar1;
            } while (L" (already attached)"[uVar9] != L'\0');
            awStack_84e[(ulonglong)(iVar6 + uVar4 + uVar3) - 1] = L'\0';
          }
          FUN_14000be38(param_1 - 0x68,(undefined8 *)&local_850,(longlong)pHVar8,0);
        }
      }
      FUN_1400109d8(param_1 + -0x68,0x402,0);
      FUN_14000b5e0(param_1 - 0x68);
    }
    FUN_140010a20(param_1 + -0x68,0x402);
    return 1;
  }
  local_a08 = 0;
  local_a00 = 0;
  bVar2 = FUN_140001c70(param_1 + 0x7b8,(uint *)&local_a08,param_3,param_4,param_5,param_6,param_7,
                        param_8);
  if (bVar2) {
    *(uint *)(*(longlong *)(param_1 + 0x6f8) + 0x37) = (uint)local_a08;
    *(undefined4 *)(*(longlong *)(param_1 + 0x6f8) + 0x3b) = local_a08._4_4_;
    *(undefined4 *)(*(longlong *)(param_1 + 0x6f8) + 0x43) = (undefined4)local_a00;
    *(undefined4 *)(*(longlong *)(param_1 + 0x6f8) + 0x47) = local_a00._4_4_;
  }
  FUN_1400106c8(param_1 + 0x678,0x3f2,(LPARAM)abStack_8d0,0x80);
  FUN_1400261a0((undefined1 *)&local_850,0,0x400);
  puVar14 = &local_850;
  local_a10[0] = 0;
  puVar13 = local_a10;
  iVar6 = FUN_140025840(abStack_8d0,(byte *)"%d %s",puVar13,puVar14,param_5,param_6,param_7,param_8)
  ;
  if (iVar6 == 1) {
LAB_14000ea70:
    uVar9 = -(ulonglong)(local_a10[0] >> 0x1f) & 0xfff0000000000000 |
            (ulonglong)local_a10[0] << 0x14;
LAB_14000ea78:
    if (uVar9 != 0) {
      *(int *)(*(longlong *)(param_1 + 0x6f8) + 0x2f) = (int)uVar9;
    }
  }
  else if (iVar6 == 2) {
    pbVar21 = (byte *)&local_850;
    while ((byte)local_850 != 0) {
      uVar9 = FUN_140025bf0((longlong)(char)*pbVar21);
      *pbVar21 = (byte)uVar9;
      pbVar21 = pbVar21 + 1;
      local_850._0_1_ = *pbVar21;
    }
    uVar4 = FUN_140025c40((byte *)&local_850,&DAT_1400292ac);
    if ((uVar4 == 0) || (uVar4 = FUN_140025c40((byte *)&local_850,&DAT_1400292b0), uVar4 == 0)) {
      uVar9 = -(ulonglong)(local_a10[0] >> 0x1f) & 0xfffffc0000000000 |
              (ulonglong)local_a10[0] << 10;
    }
    else {
      uVar4 = FUN_140025c40((byte *)&local_850,&DAT_1400292b4);
      if ((uVar4 == 0) || (uVar4 = FUN_140025c40((byte *)&local_850,&DAT_1400292b8), uVar4 == 0))
      goto LAB_14000ea70;
      uVar4 = FUN_140025c40((byte *)&local_850,&DAT_1400292bc);
      if ((uVar4 != 0) && (uVar4 = FUN_140025c40((byte *)&local_850,&DAT_1400292c0), uVar4 != 0))
      goto LAB_14000ea84;
      uVar9 = -(ulonglong)(local_a10[0] >> 0x1f) & 0xc000000000000000 |
              (ulonglong)local_a10[0] << 0x1e;
    }
    goto LAB_14000ea78;
  }
LAB_14000ea84:
  local_a08 = 0;
  local_a00 = 0;
  bVar2 = FUN_140001c70(param_1 + 0xa48,(uint *)&local_a08,puVar13,puVar14,param_5,param_6,param_7,
                        param_8);
  if (bVar2) {
    *(uint *)(*(longlong *)(param_1 + 0x988) + 100) = (uint)local_a08;
    *(undefined4 *)(*(longlong *)(param_1 + 0x988) + 0x68) = local_a08._4_4_;
    *(undefined4 *)(*(longlong *)(param_1 + 0x988) + 0x70) = (undefined4)local_a00;
    *(undefined4 *)(*(longlong *)(param_1 + 0x988) + 0x74) = local_a00._4_4_;
  }
  uVar15 = 0x80;
  pbVar21 = abStack_8d0;
  uVar19 = FUN_1400106c8(param_1 + 0x908,0x402,(LPARAM)pbVar21,0x80);
  uVar9 = FUN_14000a948(uVar19,abStack_8d0,pbVar21,uVar15,param_5,param_6,param_7,param_8);
  if (uVar9 != 0) {
    *(ulonglong *)(*(longlong *)(param_1 + 0x988) + 0x5c) = uVar9;
  }
  if (*(char *)(param_1 + 0x428) != '\0') {
    FUN_140007aa8(param_1 + 0xb98,extraout_x1_01,pbVar21,uVar15,param_5,param_6,param_7,param_8);
    FUN_1400098c0(param_1 + 0xe18);
    FUN_140004f58(param_1 + 0xf40);
  }
  if (*(longlong *)(param_1 + 0x1ae0) == 0) {
    pcVar20 = *(char **)(param_1 + 0x1db8);
    lVar12 = FUN_14000b548(param_1 + -0x68);
    FUN_140016148(param_1 + 0x1af8,lVar12,pcVar20);
  }
  else {
    (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))(param_1 + 0x18,1);
    if (*(HWND *)(param_1 + 0x1ae0) != (HWND)0x0) {
      SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x402,1,*(LPARAM *)(param_1 + -0x50));
      *(undefined8 *)(param_1 + 0x1af0) = 0;
      *(undefined8 *)(param_1 + 0x1ae0) = 0;
      *(undefined8 *)(param_1 + 0x1ae8) = 0;
    }
  }
  FUN_14000fae0(&local_a08,(LPCWSTR)(param_1 + 0x16c0),1);
  uVar9 = 0;
  if (*(int *)(param_1 + 0x1ad8) != 0) {
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x1ad0) + uVar9 * 0x218) == 0) {
        FUN_14000fd10((longlong)&local_a08,0x208,
                      (LPCVOID)(uVar9 * 0x218 + *(longlong *)(param_1 + 0x1ad0) + 0x10),(DWORD *)0x0
                     );
      }
      uVar4 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x1ad8));
  }
  FUN_14000fbb0(&local_a08);
  FUN_14000f898();
LAB_14000ebf4:
  (**(code **)(*(longlong *)(param_1 + -0x68) + 0x70))(param_1 + -0x68);
  EndDialog(*(HWND *)(param_1 + -0x50),1);
  return 1;
}

