/*
 * FUN_14000ae18 at 14000ae18
 * undefined __fastcall FUN_14000ae18(longlong param_1, ushort * param_2, longlong param_3, char param_4)
 * Address ranges: 14000ae18-14000b0e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000ae18(longlong param_1,ushort *param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  LPWSTR pWVar5;
  LPWSTR pWVar6;
  undefined8 *puVar7;
  HWND hWnd;
  longlong lVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined8 local_248 [66];
  
  uVar11 = 0;
  pWVar5 = CharUpperW((LPWSTR)(ulonglong)*(ushort *)(param_1 + 0x288));
  pWVar6 = CharUpperW((LPWSTR)(ulonglong)*param_2);
  if (pWVar6 == pWVar5) {
    do {
      if (param_2[uVar11] == 0) break;
      uVar11 = (ulonglong)((int)uVar11 + 1);
      pWVar5 = CharUpperW((LPWSTR)(ulonglong)*(ushort *)(param_1 + 0x288 + uVar11 * 2));
      pWVar6 = CharUpperW((LPWSTR)(ulonglong)param_2[uVar11]);
    } while (pWVar6 == pWVar5);
  }
  uVar9 = 0;
  bVar13 = false;
  bVar2 = bVar13;
  if ((param_2[uVar11] == 0) && (*(short *)(param_1 + 0x288 + uVar11 * 2) == 0)) {
    uVar9 = 1;
    bVar2 = true;
  }
  if (*(int *)(param_1 + 0x1b40) != 0) {
    uVar3 = FUN_14000e5c0(param_1,0x402,0);
    bVar13 = *(int *)((ulonglong)uVar3 * 0x218 + *(longlong *)(param_1 + 0x1b38)) == 1;
  }
  if (param_3 != 0) {
    uVar9 = 2;
  }
  FUN_140024fd0(local_248,(undefined8 *)param_2,0x104);
  iVar4 = *(int *)(param_1 + 0x1b44);
  if (*(int *)(param_1 + 0x1b40) == iVar4) {
    uVar3 = 0x10;
    if (iVar4 != 0) {
      uVar3 = iVar4 * 2;
    }
    puVar7 = (undefined8 *)thunk_FUN_140024bf4(SUB168(ZEXT816(0x218) * ZEXT416(uVar3),0));
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
    uVar11 = (ulonglong)uVar3;
    puVar10 = puVar7;
    if (uVar3 != 0) {
      do {
        *(undefined4 *)puVar10 = 0;
        puVar10[1] = 0;
        FUN_140025ac8((undefined1 *)(puVar10 + 2),0,0x208);
        puVar10 = puVar10 + 0x43;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    FUN_140024fd0(puVar7,*(undefined8 **)(param_1 + 0x1b38),
                  (ulonglong)*(uint *)(param_1 + 0x1b44) * 0x218);
    FUN_140024c18(*(LPVOID *)(param_1 + 0x1b38));
    *(undefined8 **)(param_1 + 0x1b38) = puVar7;
    *(uint *)(param_1 + 0x1b44) = uVar3;
  }
  uVar12 = 0x104;
  lVar1 = *(longlong *)(param_1 + 0x1b38);
  lVar8 = (ulonglong)*(uint *)(param_1 + 0x1b40) * 0x218;
  *(uint *)(param_1 + 0x1b40) = *(uint *)(param_1 + 0x1b40) + 1;
  *(undefined4 *)(lVar8 + lVar1) = uVar9;
  *(longlong *)(lVar8 + 8 + lVar1) = param_3;
  puVar7 = local_248;
  FUN_140024fd0((undefined8 *)(lVar1 + 0x10 + lVar8),puVar7,0x104);
  uVar11 = (ulonglong)(*(int *)(param_1 + 0x1b40) - 1);
  if (bVar2) {
    FUN_14000e5f0(param_1,puVar7,uVar12,(LPARAM)local_248,uVar11);
    iVar4 = 0;
  }
  else {
    uVar11 = FUN_14000e720(param_1,0x402,(LPARAM)local_248,uVar11);
    iVar4 = (int)uVar11;
    if ((iVar4 == 0) && (bVar13)) {
      uVar11 = FUN_14000e5c0(param_1,0x402,1);
      hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
      uVar12 = 0x144;
      SendMessageA(hWnd,0x144,1,0);
      uVar11 = uVar11 & 0xffffffff;
      FUN_14000e5f0(param_1,uVar12,uVar11,uVar11 * 0x218 + *(longlong *)(param_1 + 0x1b38) + 0x10,
                    uVar11);
      iVar4 = 1;
    }
  }
  if ((param_4 != '\0') && (iVar4 != -1)) {
    FUN_14000e7b0(param_1,0x402,iVar4);
  }
  return;
}

