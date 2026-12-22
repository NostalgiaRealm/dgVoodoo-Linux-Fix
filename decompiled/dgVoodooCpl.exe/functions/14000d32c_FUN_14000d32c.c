/*
 * FUN_14000d32c at 14000d32c
 * undefined8 __fastcall FUN_14000d32c(WCHAR * param_1)
 * Address ranges: 14000d32c-14000d4f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000d32c(WCHAR *param_1)

{
  byte bVar1;
  WCHAR WVar2;
  WCHAR WVar3;
  int iVar4;
  ulonglong in_RAX;
  undefined4 extraout_var;
  char *pcVar5;
  ulonglong uVar6;
  WCHAR *pWVar7;
  byte *pbVar8;
  undefined1 uVar9;
  WCHAR local_e58 [264];
  byte local_c48 [1040];
  WCHAR local_838 [1032];
  
  uVar9 = 0;
  if (*param_1 != L'\0') {
    uVar9 = 1;
    do {
      while( true ) {
        WVar2 = *param_1;
        in_RAX = (ulonglong)(ushort)WVar2;
        if (WVar2 != L' ') break;
        param_1 = param_1 + 1;
      }
      if (WVar2 == L'\0') break;
      uVar6 = 0;
      if (WVar2 == L'\"') {
        while (pWVar7 = param_1 + 1, *pWVar7 != L'\"') {
          if ((0x3ff < (uint)uVar6) || (*pWVar7 == L'\0')) goto LAB_14000d3b3;
          local_838[uVar6] = *pWVar7;
          in_RAX = uVar6;
          uVar6 = (ulonglong)((uint)uVar6 + 1);
          param_1 = pWVar7;
        }
        param_1 = param_1 + 2;
        in_RAX = (ulonglong)(ushort)*param_1;
        if ((*param_1 & 0xffdfU) != 0) break;
      }
      else {
        while ((WVar2 != L' ' && (WVar3 = *param_1, WVar3 != L'\0'))) {
          if ((0x3ff < (uint)uVar6) || (WVar3 == L'\"')) goto LAB_14000d3b3;
          param_1 = param_1 + 1;
          WVar2 = *param_1;
          local_838[uVar6] = WVar3;
          in_RAX = uVar6;
          uVar6 = (ulonglong)((uint)uVar6 + 1);
        }
      }
      local_838[uVar6] = L'\0';
      if ((int)uVar6 != 0) {
        WideCharToMultiByte(0,0x200,local_838,-1,(LPSTR)local_c48,0x3ff,(LPCSTR)0x0,(LPBOOL)0x0);
        pbVar8 = local_c48;
        bVar1 = local_c48[0];
        while (bVar1 != 0) {
          iVar4 = FUN_140024fb4((int)(char)*pbVar8);
          *pbVar8 = (byte)iVar4;
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
        }
        iVar4 = FUN_140025688(local_c48,(byte *)"-writedefaultconfig");
        in_RAX = CONCAT44(extraout_var,iVar4);
        if (iVar4 == 0) {
          pcVar5 = (char *)FUN_14000a208();
          in_RAX = 0;
          if (pcVar5 != (char *)0x0) {
            GetModuleFileNameW((HMODULE)0x0,local_e58,0x104);
            PathRemoveFileSpecW(local_e58);
            PathAppendW(local_e58,L"dgVoodoo.conf");
            FUN_140009d74((undefined8 *)local_838);
            FUN_140014ba8((uint *)local_838,local_e58,pcVar5);
            in_RAX = FUN_140024c18(pcVar5);
          }
          goto LAB_14000d3b6;
        }
      }
    } while (*param_1 != L'\0');
LAB_14000d3b3:
    uVar9 = 0;
  }
LAB_14000d3b6:
  return CONCAT71((int7)(in_RAX >> 8),uVar9);
}

