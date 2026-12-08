/*
 * FUN_14000d1c4 at 14000d1c4
 * undefined1 __fastcall FUN_14000d1c4(WCHAR * param_1)
 * Address ranges: 14000d1c4-14000d398
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_14000d1c4(WCHAR *param_1)

{
  byte bVar1;
  WCHAR WVar2;
  WCHAR WVar3;
  int iVar4;
  char *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  WCHAR *pWVar8;
  byte *pbVar9;
  WCHAR local_e58 [264];
  byte local_c48 [1040];
  WCHAR local_838 [1032];
  
  WVar2 = *param_1;
  do {
    if (WVar2 == L'\0') {
      return 0;
    }
    for (; WVar2 = *param_1, WVar2 == L' '; param_1 = param_1 + 1) {
    }
    if (WVar2 == L'\0') {
      return 0;
    }
    uVar7 = 0;
    uVar6 = 0;
    if (WVar2 == L'\"') {
      while (pWVar8 = param_1 + 1, *pWVar8 != L'\"') {
        if (0x3ff < (uint)uVar7) {
          return 0;
        }
        if (*pWVar8 == L'\0') {
          return 0;
        }
        local_838[uVar7] = *pWVar8;
        uVar7 = (ulonglong)((uint)uVar7 + 1);
        param_1 = pWVar8;
      }
      param_1 = param_1 + 2;
      if ((*param_1 & 0xffdfU) != 0) {
        return 0;
      }
    }
    else {
      do {
        WVar2 = *param_1;
        uVar7 = uVar6;
        if (WVar2 == L'\0') break;
        if (0x3ff < (uint)uVar6) {
          return 0;
        }
        if (WVar2 == L'\"') {
          return 0;
        }
        param_1 = param_1 + 1;
        uVar7 = (ulonglong)((uint)uVar6 + 1);
        WVar3 = *param_1;
        local_838[uVar6] = WVar2;
        uVar6 = uVar7;
      } while (WVar3 != L' ');
    }
    local_838[uVar7] = L'\0';
    if ((int)uVar7 != 0) {
      WideCharToMultiByte(0,0x200,local_838,-1,(LPSTR)local_c48,0x3ff,(LPCSTR)0x0,(LPBOOL)0x0);
      pbVar9 = local_c48;
      bVar1 = local_c48[0];
      while (bVar1 != 0) {
        iVar4 = FUN_1400248b4((int)(char)*pbVar9);
        *pbVar9 = (byte)iVar4;
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
      }
      iVar4 = FUN_140024f98(local_c48,(byte *)"-writedefaultconfig");
      if (iVar4 == 0) {
        pcVar5 = (char *)FUN_140009d3c();
        if (pcVar5 == (char *)0x0) {
          return 1;
        }
        GetModuleFileNameW((HMODULE)0x0,local_e58,0x104);
        PathRemoveFileSpecW(local_e58);
        PathAppendW(local_e58,L"dgVoodoo.conf");
        FUN_1400098a8((undefined8 *)local_838);
        FUN_140014a78((uint *)local_838,local_e58,pcVar5);
        FUN_140024510(pcVar5);
        return 1;
      }
    }
    WVar2 = *param_1;
  } while( true );
}

