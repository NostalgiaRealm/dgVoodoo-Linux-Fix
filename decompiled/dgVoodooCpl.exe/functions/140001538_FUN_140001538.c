/*
 * FUN_140001538 at 140001538
 * bool __fastcall FUN_140001538(longlong param_1, uint * param_2)
 * Address ranges: 140001538-1400017a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_140001538(longlong param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;
  longlong lVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 local_res8 [16];
  uint local_res18 [2];
  uint local_res20 [2];
  uint local_1c8 [4];
  byte local_1b8 [128];
  byte local_138 [128];
  byte local_b8 [128];
  
  FUN_140025ac8(local_1b8,0,0x80);
  FUN_14000e510(*(longlong *)(param_1 + 8),*(int *)(param_1 + 0x10),(LPARAM)local_1b8,0x80);
  CharLowerA((LPSTR)local_1b8);
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_1c8[0] = 0;
  FUN_140025ac8(local_b8,0,0x80);
  FUN_140025ac8(local_138,0,0x80);
  bVar1 = true;
  pbVar7 = local_1b8;
  pbVar3 = local_b8;
  while (local_1b8[0] != 0) {
    bVar11 = *pbVar7;
    if ((bVar11 == 0x2c) && (bVar1)) {
      bVar1 = false;
      pbVar10 = local_138;
      bVar11 = 0;
    }
    else {
      pbVar10 = pbVar3 + 1;
    }
    pbVar7 = pbVar7 + 1;
    *pbVar3 = bVar11;
    pbVar3 = pbVar10;
    local_1b8[0] = *pbVar7;
  }
  bVar1 = false;
  uVar8 = FUN_140014464(local_b8,(int *)local_res20,(int *)local_res18);
  if ((char)uVar8 == '\0') {
    local_res8[0] = 0;
    iVar4 = FUN_140024c6c(local_1b8,(byte *)" %u x %u %c",local_res20,local_res18);
    iVar5 = FUN_140024c6c(local_1b8,(byte *)" %u x %u , %u hz %c",local_res20,local_res18);
    iVar6 = FUN_140024c6c(local_1b8,(byte *)" %u x %u , %u %c",local_res20,local_res18);
    if (((iVar4 != 2) && (iVar5 != 3)) && (iVar6 != 3)) {
      bVar1 = true;
    }
  }
  else {
    lVar9 = FUN_1400256c0((char *)local_138);
    if (lVar9 != 0) {
      local_res8[0] = 0;
      iVar4 = FUN_140024c6c(local_138,(byte *)" %u hz %c",local_1c8,local_res8);
      iVar5 = FUN_140024c6c(local_138,(byte *)" %u %c",local_1c8,local_res8);
      if ((iVar4 != 1) && (iVar5 != 1)) {
        bVar1 = true;
      }
    }
  }
  bVar2 = bVar1;
  if (((0xfffffff7 < local_res20[0]) &&
      (((local_res20[0] == local_res18[0] && (local_res20[0] != 0xfffffff9)) ||
       (local_res18[0] < 0x100)))) && (bVar2 = true, *(char *)(param_1 + 0x30) != '\0')) {
    bVar2 = bVar1;
  }
  if (!bVar2) {
    param_2[4] = local_1c8[0];
    param_2[2] = local_1c8[0];
    *param_2 = local_res20[0];
    param_2[1] = local_res18[0];
    param_2[3] = 1;
  }
  return !bVar2;
}

