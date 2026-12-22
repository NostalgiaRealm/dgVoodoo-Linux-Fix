/*
 * FUN_14000b550 at 14000b550
 * undefined __fastcall FUN_14000b550(longlong param_1)
 * Address ranges: 14000b550-14000b8d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000b550(longlong param_1)

{
  ushort *puVar1;
  LPCWSTR pszPath;
  uint *puVar2;
  ushort *puVar3;
  int iVar4;
  char cVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  HWND pHVar9;
  LPVOID pvVar10;
  LPWSTR pWVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined8 local_688 [4];
  WCHAR local_668 [264];
  WCHAR local_458 [264];
  int local_248 [132];
  
  puVar1 = (ushort *)(param_1 + 0x288);
  FUN_140024fd0((undefined8 *)(param_1 + 0x1520),(undefined8 *)puVar1,0x208);
  PathAppendW((LPWSTR)(param_1 + 0x1520),L"dgVoodoo.conf");
  pszPath = (LPCWSTR)(param_1 + 0x1728);
  FUN_140024fd0((undefined8 *)pszPath,(undefined8 *)puVar1,0x208);
  PathAppendW(pszPath,L"dgVoodooSetupPaths.dat");
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  SendMessageW(pHVar9,0x14b,0,0);
  FUN_140024940(local_688,pszPath,'\0');
  DVar6 = FUN_140024a40((longlong)local_688);
  uVar8 = 0x800;
  if (DVar6 / 0x208 < 0x801) {
    uVar8 = DVar6 / 0x208;
  }
  pvVar10 = (LPVOID)thunk_FUN_140024bf4((ulonglong)(uVar8 * 0x104) * 2);
  if (pvVar10 != (LPVOID)0x0) {
    FUN_140024c18(*(LPVOID *)(param_1 + 0x1b38));
    *(undefined8 *)(param_1 + 0x1b38) = 0;
    *(undefined8 *)(param_1 + 0x1b40) = 0;
    FUN_140024a80((longlong)local_688,uVar8 * 0x208,pvVar10,(DWORD *)0x0);
    uVar14 = 0;
    if (uVar8 != 0) {
      do {
        puVar3 = (ushort *)((longlong)pvVar10 + (ulonglong)(uVar14 * 0x104) * 2);
        uVar7 = FUN_14000abdc(param_1,puVar3);
        if (uVar7 == 0xffffffff) {
          FUN_14000ae18(param_1,puVar3,0,'\0');
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar8);
    }
    FUN_140024c18(pvVar10);
  }
  FUN_1400249c0(local_688);
  FUN_14000b0e8(param_1);
  uVar8 = FUN_14000abdc(param_1,puVar1);
  if (uVar8 == 0xffffffff) {
    FUN_14000ae18(param_1,puVar1,0,'\x01');
  }
  else {
    FUN_14000e7b0(param_1,0x402,uVar8);
  }
  FUN_14000a7f0(param_1);
  GetModuleFileNameW((HMODULE)0x0,local_668,0x104);
  GetModuleFileNameW((HMODULE)0x0,local_458,0x104);
  PathRemoveFileSpecW(local_668);
  PathRemoveFileSpecW(local_458);
  PathAppendW(local_458,L"dgVoodoo.conf");
  FUN_140009d74((undefined8 *)local_248);
  uVar8 = 0;
  puVar15 = (undefined4 *)(-(ulonglong)(param_1 != 0) & param_1 + 0x88U);
  cVar5 = FUN_140014908(local_248,local_458,puVar15);
  if (cVar5 != '\0') {
    uVar8 = FUN_14000abdc(param_1,(ushort *)local_668);
    if ((int)uVar8 < 0) {
      FUN_14000ae18(param_1,(ushort *)local_668,0,'\x01');
      uVar8 = FUN_14000abdc(param_1,(ushort *)local_668);
    }
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
  }
  FUN_14000e7b0(param_1,0x402,uVar8);
  puVar2 = (uint *)(param_1 + 0x1b60);
  pWVar11 = FUN_14000a764(param_1);
  cVar5 = FUN_140014908((int *)puVar2,pWVar11,puVar15);
  if (cVar5 == '\0') {
    FUN_140025ac8((undefined1 *)local_248,0,0x20c);
    puVar12 = FUN_140009d74((undefined8 *)local_248);
    FUN_140024fd0((undefined8 *)puVar2,puVar12,0x20c);
  }
  else {
    FUN_14001e73c(puVar2);
  }
  FUN_14000e7e0(param_1,0x402);
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
  uVar13 = SendMessageA(pHVar9,0x147,0,0);
  uVar8 = FUN_14000e5c0(param_1,0x402,uVar13);
  iVar4 = *(int *)((ulonglong)uVar8 * 0x218 + *(longlong *)(param_1 + 0x1b38));
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  EnableWindow(pHVar9,(uint)(iVar4 == 0));
  pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3ed);
                    /* WARNING: Could not recover jumptable at 0x00014000b8cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(pHVar9,0);
  return;
}

