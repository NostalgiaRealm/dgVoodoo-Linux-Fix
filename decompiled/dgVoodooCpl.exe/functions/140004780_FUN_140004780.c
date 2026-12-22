/*
 * FUN_140004780 at 140004780
 * undefined __fastcall FUN_140004780(longlong param_1)
 * Address ranges: 140004780-140004bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140004780(longlong param_1)

{
  byte bVar1;
  int iVar2;
  HWND pHVar3;
  LRESULT LVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined8 local_838;
  undefined4 local_830;
  byte local_828 [1024];
  byte local_428 [1024];
  undefined7 uVar7;
  
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  LVar4 = SendMessageA(pHVar3,0x147,0,0);
  if ((int)LVar4 == -1) {
    FUN_140025ac8(local_828,0,0x100);
    FUN_14000e510(param_1,0x3f6,(LPARAM)local_828,0x100);
    local_res10[0] = 0xffffffff;
    iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8);
    if ((((iVar2 == 1) ||
         (iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8), iVar2 == 1))
        || (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1))
       || (local_828[0] == 0)) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0xfb) = local_res10[0];
    }
  }
  local_res10[0] = 0xffffffff;
  FUN_14000e510(param_1,0x416,(LPARAM)local_828,0x100);
  iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8);
  if (((iVar2 == 1) ||
      (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1)) ||
     ((iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8), iVar2 == 1 ||
      (local_828[0] == 0)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0xff) = local_res10[0];
  }
  local_res10[0] = 0xffffffff;
  FUN_14000e510(param_1,0x417,(LPARAM)local_828,0x100);
  iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8);
  if (((iVar2 == 1) ||
      (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1)) ||
     ((iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8), iVar2 == 1 ||
      (local_828[0] == 0)))) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x103) = local_res10[0];
  }
  local_res10[0] = 0xffffffff;
  FUN_14000e510(param_1,0x418,(LPARAM)local_828,0x100);
  iVar2 = FUN_140024c6c(local_828,(byte *)" 0x%x %c",local_res10,local_res8);
  if ((((iVar2 == 1) ||
       (iVar2 = FUN_140024c6c(local_828,(byte *)" 0X%x %c",local_res10,local_res8), iVar2 == 1)) ||
      (iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8), iVar2 == 1)) ||
     (local_828[0] == 0)) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x107) = local_res10[0];
  }
  lVar6 = param_1;
  FUN_14000e510(param_1,0x415,(LPARAM)local_428,0x400);
  pbVar9 = local_428;
  uVar13 = 0;
  uVar11 = 0;
  do {
    uVar12 = uVar11;
    if (*pbVar9 == 0) break;
    local_828[0] = 0;
    uVar8 = 0;
    do {
      bVar1 = *pbVar9;
      uVar7 = (undefined7)((ulonglong)lVar6 >> 8);
      lVar6 = CONCAT71(uVar7,bVar1);
      pbVar10 = pbVar9;
      if (bVar1 == 0x2c) break;
      pbVar9 = pbVar9 + 1;
      local_828[uVar8] = bVar1;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      lVar6 = CONCAT71(uVar7,*pbVar9);
      pbVar10 = pbVar9;
    } while (*pbVar9 != 0);
    local_828[uVar8] = 0;
    pbVar9 = pbVar10 + 1;
    if ((char)lVar6 != ',') {
      pbVar9 = pbVar10;
    }
    uVar5 = FUN_140002a64(lVar6,local_828,(undefined4 *)&local_838);
    if ((char)uVar5 != '\0') {
      lVar6 = *(longlong *)(param_1 + 0x88);
      uVar12 = (ulonglong)((int)uVar11 + 1);
      *(undefined8 *)(lVar6 + 0x10b + uVar11 * 0xc) = local_838;
      *(undefined4 *)(lVar6 + 0x113 + uVar11 * 0xc) = local_830;
    }
    uVar13 = uVar13 + 1;
    uVar11 = uVar12;
  } while (uVar13 < 0x10);
  for (; (uint)uVar12 < 0x10; uVar12 = (ulonglong)((uint)uVar12 + 1)) {
    lVar6 = *(longlong *)(param_1 + 0x88);
    *(undefined8 *)(lVar6 + 0x10b + uVar12 * 0xc) = 0;
    *(undefined4 *)(lVar6 + 0x113 + uVar12 * 0xc) = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
  LVar4 = SendMessageA(pHVar3,0x147,0,0);
  if ((int)LVar4 == -1) {
    FUN_140025ac8(local_828,0,0x100);
    FUN_14000e510(param_1,0x41c,(LPARAM)local_828,0x100);
    local_res10[0] = 0;
    iVar2 = FUN_140024c6c(local_828,(byte *)" %d %c",local_res10,local_res8);
    if (iVar2 == 1) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x1d3) = local_res10[0];
    }
  }
  return;
}

