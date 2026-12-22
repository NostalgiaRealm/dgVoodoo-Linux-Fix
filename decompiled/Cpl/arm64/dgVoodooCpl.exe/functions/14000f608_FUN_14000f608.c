/*
 * FUN_14000f608 at 14000f608
 * undefined8 __cdecl FUN_14000f608(WCHAR * param_1)
 * Address ranges: 14000f608-14000f7ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000f608(WCHAR *param_1)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  char *pcVar4;
  WCHAR WVar5;
  WCHAR *pWVar6;
  byte *pbVar7;
  byte local_c60 [1032];
  WCHAR local_858 [1028];
  
  WVar5 = *param_1;
  do {
    if (WVar5 == L'\0') {
      return 0;
    }
    WVar5 = *param_1;
    while (WVar5 == L' ') {
      param_1 = param_1 + 1;
      WVar5 = *param_1;
    }
    if (WVar5 == L'\0') {
      return 0;
    }
    uVar2 = 0;
    if (WVar5 == L'\"') {
      pWVar6 = param_1 + 1;
      WVar5 = *pWVar6;
      while (WVar5 != L'\"') {
        if (0x3ff < uVar2) {
          return 0;
        }
        if (*pWVar6 == L'\0') {
          return 0;
        }
        local_858[uVar2] = *pWVar6;
        pWVar6 = pWVar6 + 1;
        uVar2 = uVar2 + 1;
        WVar5 = *pWVar6;
      }
      param_1 = pWVar6 + 1;
      if ((*param_1 & 0xffdfU) != 0) {
        return 0;
      }
    }
    else {
      while ((WVar5 != L' ' && (WVar5 = *param_1, WVar5 != L'\0'))) {
        if (0x3ff < uVar2 || WVar5 == L'\"') {
          return 0;
        }
        local_858[uVar2] = WVar5;
        param_1 = param_1 + 1;
        WVar5 = *param_1;
        uVar2 = uVar2 + 1;
      }
    }
    local_858[uVar2] = L'\0';
    if (uVar2 != 0) {
      WideCharToMultiByte(0,0x200,local_858,-1,(LPSTR)local_c60,0x3ff,(LPCSTR)0x0,(LPBOOL)0x0);
      pbVar7 = local_c60;
      bVar1 = local_c60[0];
      while (bVar1 != 0) {
        uVar3 = FUN_140025bf0((longlong)(char)*pbVar7);
        *pbVar7 = (byte)uVar3;
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      }
      uVar2 = FUN_140025c40(local_c60,(byte *)"-writedefaultconfig");
      if (uVar2 == 0) {
        pcVar4 = (char *)FUN_14000aa68();
        if (pcVar4 != (char *)0x0) {
          GetModuleFileNameW((HMODULE)0x0,local_858,0x104);
          PathRemoveFileSpecW(local_858);
          PathAppendW(local_858,L"dgVoodoo.conf");
          FUN_14000a7e0((undefined8 *)local_c60);
          FUN_140016148(local_c60,local_858,pcVar4);
          FUN_1400257c0(pcVar4);
          return 1;
        }
        return 1;
      }
    }
    WVar5 = *param_1;
  } while( true );
}

