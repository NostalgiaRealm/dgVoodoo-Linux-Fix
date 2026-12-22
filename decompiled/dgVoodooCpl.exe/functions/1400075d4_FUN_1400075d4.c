/*
 * FUN_1400075d4 at 1400075d4
 * undefined __fastcall FUN_1400075d4(ulonglong param_1)
 * Address ranges: 1400075d4-140007a52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400075d4(ulonglong param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  HWND pHVar6;
  LRESULT LVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  uint local_168 [8];
  byte local_148 [264];
  
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  uVar5 = FUN_140001c2c(param_1 + 0x148,local_168);
  if ((char)uVar5 != '\0') {
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x8a) = local_168[0];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x8e) = local_168[1];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x92) = local_168[2];
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x96) = local_168[3];
  }
  plVar1 = (longlong *)(param_1 + 0x80);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f2,(LPARAM)local_148,0x100);
    local_res10[0] = 0;
    local_res18[0] = 0;
    iVar3 = FUN_140024c6c(local_148,(byte *)" x : %d, y : %d %c",local_res10,local_res18);
    if (iVar3 == 2) {
      *(uint *)(*plVar1 + 0xa2) = local_res10[0];
      *(undefined4 *)(*plVar1 + 0xa6) = local_res18[0];
    }
    else {
      iVar3 = FUN_140024c6c(local_148,(byte *)" %d %c",local_res10,local_res8);
      if (iVar3 == 1) {
        *(uint *)(*plVar1 + 0xa6) = local_res10[0];
        *(uint *)(*plVar1 + 0xa2) = local_res10[0];
      }
    }
  }
  plVar9 = (longlong *)(param_1 + 0x80);
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f3);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f3,(LPARAM)local_148,0x100);
    local_res10[0] = 0;
    iVar3 = FUN_140024c6c(local_148,(byte *)" %d %c",local_res10,local_res8);
    if (iVar3 == 1) {
      *(uint *)(*plVar1 + 0x9e) = local_res10[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f7,(LPARAM)local_148,0x100);
    local_res10[0] = 0;
    iVar3 = FUN_140024c6c(local_148,(byte *)" %d %c",local_res10,local_res8);
    if (iVar3 == 1) {
      *(uint *)(*(longlong *)(param_1 + 0x80) + 0xaa) = local_res10[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    uVar8 = param_1;
    FUN_14000e510(param_1,0x3f5,(LPARAM)local_148,0x100);
    local_res8[0] = 0;
    local_res10[0] = 0;
    local_res18[0] = 0;
    local_res20[0] = 0;
    cVar2 = FUN_140005b64(uVar8,local_148,(int *)local_res8,local_res10,local_res18,local_res20);
    if (cVar2 != '\0') {
      *(uint *)(*plVar9 + 0xb6) = local_res8[0];
      *(uint *)(*plVar9 + 0xba) = local_res10[0];
      *(undefined4 *)(*plVar9 + 0xae) = local_res18[0];
      *(undefined4 *)(*plVar9 + 0xb2) = local_res20[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f8);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3f8,(LPARAM)local_148,0x100);
    local_res8[0] = 0;
    local_res10[0] = 0;
    uVar5 = FUN_140014638(local_148,local_res8,local_res10);
    if ((char)uVar5 != '\0') {
      *(uint *)(*plVar9 + 0xda) = local_res8[0];
      *(uint *)(*plVar9 + 0xde) = local_res10[0];
    }
  }
  pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fb);
  LVar7 = SendMessageA(pHVar6,0x147,0,0);
  if ((int)LVar7 == -1) {
    FUN_140025ac8(local_148,0,0x100);
    FUN_14000e510(param_1,0x3fb,(LPARAM)local_148,0x100);
    uVar4 = FUN_14000a13c(param_1,local_148);
    *(undefined4 *)(*plVar9 + 0xd6) = uVar4;
  }
  return;
}

