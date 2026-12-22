/*
 * FUN_14000c4b4 at 14000c4b4
 * undefined8 __fastcall FUN_14000c4b4(longlong param_1, int param_2)
 * Address ranges: 14000c4b4-14000ca1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000c4b4(longlong param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  BOOL BVar3;
  HINSTANCE in_RAX;
  HWND pHVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint7 extraout_var;
  LRESULT LVar7;
  LPWSTR pWVar8;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  uint uVar9;
  char cVar10;
  undefined8 local_368 [4];
  undefined **local_348 [13];
  undefined **local_2e0;
  undefined8 local_2d8 [20];
  WCHAR local_238 [264];
  
  if (param_2 != 0x3ea) {
    if (param_2 != 0x3eb) {
      if (param_2 == 0x3ec) {
        FUN_14000f6b0(local_348,*(undefined8 *)(param_1 + -0x50),0x67,0);
        local_348[0] = &PTR_FUN_1400263e0;
        local_2e0 = &PTR_FUN_1400263c8;
        FUN_14000f850(local_2d8,local_348);
        FUN_14000f790((longlong)local_348);
        lVar6 = FUN_140001298(local_348);
      }
      else if (param_2 == 0x3ed) {
        FUN_140009ccc(param_1 + 0x678);
        FUN_140005aac(param_1 + 0x908);
        if (*(char *)(param_1 + 0x428) != '\0') {
          FUN_1400075d4(param_1 + 0xb98);
          FUN_140008f0c(param_1 + 0xe18);
          FUN_140004780(param_1 + 0xf40);
        }
        if (*(longlong *)(param_1 + 0x1ae0) == 0) {
          pcVar1 = *(char **)(param_1 + 0x1db8);
          pWVar8 = FUN_14000a764(param_1 + -0x68);
          cVar10 = FUN_140014ba8((uint *)(param_1 + 0x1af8),pWVar8,pcVar1);
        }
        else {
          (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))((longlong *)(param_1 + 0x18),1);
          LVar7 = SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x409,0,*(LPARAM *)(param_1 + -0x50));
          cVar10 = LVar7 != 0;
        }
        FUN_140024940(local_368,(LPCWSTR)(param_1 + 0x16c0),'\x01');
        for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0x1ad8);
            uVar5 = (ulonglong)((uint)uVar5 + 1)) {
          if (*(int *)(*(longlong *)(param_1 + 0x1ad0) + uVar5 * 0x218) == 0) {
            FUN_140024b70((longlong)local_368,0x208,
                          (LPCVOID)(*(longlong *)(param_1 + 0x1ad0) + 0x10 + uVar5 * 0x218),
                          (DWORD *)0x0);
          }
        }
        lVar6 = FUN_1400249c0(local_368);
        if (cVar10 != '\0') {
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3ed);
          BVar3 = EnableWindow(pHVar4,0);
          lVar6 = CONCAT44(extraout_var_00,BVar3);
        }
      }
      else {
        if (param_2 == 0x3fa) {
          GetModuleFileNameW((HMODULE)0x0,local_238,0x104);
          PathRemoveFileSpecW(local_238);
          lVar6 = param_1 + -0x68;
          uVar9 = FUN_14000abdc(lVar6,(ushort *)local_238);
          if (uVar9 == 0xffffffff) {
            FUN_14000ae18(lVar6,(ushort *)local_238,0,'\x01');
          }
          else {
            FUN_14000e7b0(lVar6,0x402,uVar9);
          }
          FUN_14000a7f0(lVar6);
        }
        else if (param_2 == 0x3fb) {
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
          LVar7 = SendMessageA(pHVar4,0x147,0,0);
          FUN_14000acdc(param_1 + -0x68,(uint)LVar7,'\0');
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3fb);
          EnableWindow(pHVar4,0);
        }
        else {
          if (param_2 == 0x3fc) {
            FUN_14000d59c(param_1,param_1 + -0x68);
            lVar6 = (ulonglong)extraout_var << 8;
            goto LAB_14000ca0b;
          }
          if (param_2 != 0x3fd) {
            if (param_2 == 0x3fe) {
              pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x402);
              uVar5 = SendMessageA(pHVar4,0x147,0,0);
              uVar9 = *(uint *)(param_1 + 0x1ad8);
              in_RAX = (HINSTANCE)FUN_14000e5c0(param_1 + -0x68,0x402,uVar5 & 0xffffffff);
              if ((uint)in_RAX < uVar9) {
                in_RAX = ShellExecuteW(*(HWND *)(param_1 + -0x50),L"open",
                                       (LPCWSTR)(*(longlong *)(param_1 + 0x1ad0) + 0x10 +
                                                ((ulonglong)in_RAX & 0xffffffff) * 0x218),
                                       (LPCWSTR)0x0,(LPCWSTR)0x0,1);
              }
            }
            return (ulonglong)in_RAX & 0xffffffffffffff00;
          }
          lVar6 = param_1 + -0x68;
          if (*(HWND *)(param_1 + 0x1ae0) != (HWND)0x0) {
            SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x402,0,*(LPARAM *)(param_1 + -0x50));
            *(undefined8 *)(param_1 + 0x1ae8) = 0;
            *(undefined8 *)(param_1 + 0x1af0) = 0;
            *(undefined8 *)(param_1 + 0x1ae0) = 0;
          }
          uVar5 = FUN_14000e580(lVar6,0x402);
          uVar9 = (uint)uVar5;
          uVar5 = uVar5 & 0xffffffff;
          while (uVar9 != 0) {
            uVar9 = (int)uVar5 - 1;
            uVar5 = (ulonglong)uVar9;
            uVar2 = FUN_14000e5c0(lVar6,0x402,uVar5);
            if (*(int *)((ulonglong)uVar2 * 0x218 + *(longlong *)(param_1 + 0x1ad0)) == 2) {
              FUN_14000acdc(lVar6,uVar9,'\x01');
            }
          }
          pHVar4 = GetDlgItem(*(HWND *)(param_1 + -0x50),0x3fb);
          EnableWindow(pHVar4,0);
          FUN_14000b0e8(lVar6);
          FUN_14000e7b0(lVar6,0x402,0);
          FUN_14000a7f0(lVar6);
        }
        lVar6 = FUN_14000e7e0(param_1 + -0x68,0x402);
      }
      goto LAB_14000ca0b;
    }
    FUN_140009ccc(param_1 + 0x678);
    FUN_140005aac(param_1 + 0x908);
    if (*(char *)(param_1 + 0x428) != '\0') {
      FUN_1400075d4(param_1 + 0xb98);
      FUN_140008f0c(param_1 + 0xe18);
      FUN_140004780(param_1 + 0xf40);
    }
    if (*(longlong *)(param_1 + 0x1ae0) == 0) {
      pcVar1 = *(char **)(param_1 + 0x1db8);
      pWVar8 = FUN_14000a764(param_1 + -0x68);
      FUN_140014ba8((uint *)(param_1 + 0x1af8),pWVar8,pcVar1);
    }
    else {
      (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))((longlong *)(param_1 + 0x18),1);
      if (*(HWND *)(param_1 + 0x1ae0) != (HWND)0x0) {
        SendMessageW(*(HWND *)(param_1 + 0x1ae0),0x402,1,*(LPARAM *)(param_1 + -0x50));
        *(undefined8 *)(param_1 + 0x1ae8) = 0;
        *(undefined8 *)(param_1 + 0x1af0) = 0;
        *(undefined8 *)(param_1 + 0x1ae0) = 0;
      }
    }
    FUN_140024940(local_368,(LPCWSTR)(param_1 + 0x16c0),'\x01');
    for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0x1ad8); uVar5 = (ulonglong)((uint)uVar5 + 1))
    {
      if (*(int *)(*(longlong *)(param_1 + 0x1ad0) + uVar5 * 0x218) == 0) {
        FUN_140024b70((longlong)local_368,0x208,
                      (LPCVOID)(*(longlong *)(param_1 + 0x1ad0) + 0x10 + uVar5 * 0x218),(DWORD *)0x0
                     );
      }
    }
    FUN_1400249c0(local_368);
    FUN_14000da50((ushort *)(param_1 + 0x12b0),(LPCWSTR)(param_1 + 0x220));
  }
  (**(code **)(*(longlong *)(param_1 + -0x68) + 0x70))();
  BVar3 = EndDialog(*(HWND *)(param_1 + -0x50),1);
  lVar6 = CONCAT44(extraout_var_01,BVar3);
LAB_14000ca0b:
  return CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
}

