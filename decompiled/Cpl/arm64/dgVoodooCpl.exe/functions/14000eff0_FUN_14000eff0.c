/*
 * FUN_14000eff0 at 14000eff0
 * undefined8 __cdecl FUN_14000eff0(WCHAR * param_1)
 * Address ranges: 14000eff0-14000f1bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000eff0(WCHAR *param_1)

{
  WCHAR WVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  WCHAR *pWVar6;
  byte *pbVar7;
  byte local_c30 [1032];
  WCHAR local_828 [1028];
  
  WVar1 = *param_1;
  do {
    if (WVar1 == L'\0') {
      return 0;
    }
    WVar1 = *param_1;
    while (WVar1 == L' ') {
      param_1 = param_1 + 1;
      WVar1 = *param_1;
    }
    if (WVar1 == L'\0') {
      return 0;
    }
    uVar4 = 0;
    if (WVar1 == L'\"') {
      pWVar6 = param_1 + 1;
      WVar1 = param_1[1];
      while (WVar1 != L'\"') {
        if (0x3ff < uVar4) {
          return 0;
        }
        if (*pWVar6 == L'\0') {
          return 0;
        }
        local_828[uVar4] = *pWVar6;
        pWVar6 = pWVar6 + 1;
        uVar4 = uVar4 + 1;
        WVar1 = *pWVar6;
      }
      param_1 = pWVar6 + 1;
      if ((pWVar6[1] & 0xffdfU) != 0) {
        return 0;
      }
    }
    else {
      do {
        WVar1 = *param_1;
        if (WVar1 == L'\0') break;
        if (0x3ff < uVar4 || WVar1 == L'\"') {
          return 0;
        }
        local_828[uVar4] = WVar1;
        param_1 = param_1 + 1;
        uVar4 = uVar4 + 1;
      } while (*param_1 != L' ');
    }
    local_828[uVar4] = L'\0';
    if (uVar4 != 0) {
      WideCharToMultiByte(0,0x200,local_828,-1,(LPSTR)local_c30,0x3ff,(LPCSTR)0x0,(LPBOOL)0x0);
      pbVar7 = local_c30;
      bVar2 = local_c30[0];
      while (bVar2 != 0) {
        iVar3 = FUN_140025060((int)(char)*pbVar7);
        *pbVar7 = (byte)iVar3;
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar7;
      }
      uVar4 = FUN_1400250d8(local_c30,(byte *)"-writedefaultconfig");
      if (uVar4 == 0) {
        pcVar5 = (char *)FUN_140009330();
        if (pcVar5 == (char *)0x0) {
          return 1;
        }
        GetModuleFileNameW((HMODULE)0x0,local_828,0x104);
        PathRemoveFileSpecW(local_828);
        PathAppendW(local_828,L"dgVoodoo.conf");
        FUN_1400090b0((undefined8 *)local_c30);
        FUN_140015e30(local_c30,local_828,pcVar5);
        FUN_140024c28(pcVar5);
        return 1;
      }
    }
    WVar1 = *param_1;
  } while( true );
}

