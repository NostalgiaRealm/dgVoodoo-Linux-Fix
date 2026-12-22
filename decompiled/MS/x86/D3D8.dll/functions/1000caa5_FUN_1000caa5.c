/*
 * FUN_1000caa5 at 1000caa5
 * undefined4 __fastcall FUN_1000caa5(byte * param_1, int * param_2)
 * Address ranges: 1000caa5-1000cd15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000caa5(byte *param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 auStack_c4 [16];
  undefined4 auStack_84 [16];
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_32;
  undefined4 local_2e;
  LPVOID local_24 [3];
  undefined4 *local_18;
  int local_14;
  uint local_c;
  uint local_8;
  
  local_dc = 1;
  local_34 = 0xffff;
  local_d8 = 2;
  local_2e = 0xffffffff;
  local_32 = 0xffffffff;
  local_d4 = 0;
  local_cc = 0;
  local_3c = 0;
  local_38 = 0;
  local_d0 = 0xff17;
  local_c8 = 0xff00;
  uVar3 = 0;
  do {
    auStack_84[uVar3] = 0xffffffff;
    auStack_c4[uVar3] = 0xffffffff;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  local_40 = 0;
  local_44 = 7;
  FUN_100018ff(&local_18,0x80);
  FUN_100018ff(local_24,0x80);
  bVar2 = *param_1;
  if (bVar2 != 0xff) {
    iVar6 = 0;
    pbVar5 = param_1;
    do {
      if (-1 < (char)bVar2) {
        FUN_1000c484(&local_dc,(int *)&local_18,pbVar5);
      }
      iVar6 = iVar6 + 0x14;
      pbVar5 = param_1 + iVar6;
      bVar2 = *pbVar5;
    } while (bVar2 != 0xff);
  }
  FUN_1000ca00(&local_dc,(int *)&local_18,'\x01');
  uVar3 = 0;
  local_8 = local_44 | local_3c;
  uVar9 = 0;
  local_c = local_8;
  do {
    if (((*(byte *)((int)&local_8 + ((int)uVar9 >> 3)) >> (uVar9 & 7) & 1) != 0) &&
       ((&DAT_100b2c00)[uVar9] != '\0')) {
      FUN_10001981(param_2,uVar9,0,0x30ff02,0xffffffff,0,0);
      uVar3 = uVar3 + 1;
      local_8 = local_c;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x10);
  local_8 = uVar3;
  FUN_10001981(param_2,local_dc,0x210,0x8902,0x80000004,uVar3 * 4 + 4,0);
  FUN_10001981(param_2,local_d8,0x210,0x8902,0x80000004,uVar3 * 4 + 8,0);
  FUN_10001981(param_2,local_d4,0x210,0x8902,0x80000004,uVar3 * 4 + 0xc,0);
  puVar7 = local_18;
  local_8 = local_14 - (int)local_18;
  if ((uint)param_2[2] < (param_2[1] - *param_2) + local_8) {
    FUN_1000192b(param_2,local_8);
  }
  uVar3 = local_c;
  puVar10 = (undefined4 *)param_2[1];
  for (uVar9 = local_8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar8 = (undefined1 *)((int)local_18 + (local_8 & 0xfffffffc));
  puVar11 = (undefined1 *)(param_2[1] + (local_8 & 0xfffffffc));
  for (uVar9 = local_8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
  }
  param_2[1] = param_2[1] + local_8;
  uVar9 = 0x10;
  do {
    uVar1 = uVar9 - 1;
    local_8 = uVar3;
    if (((*(byte *)((int)&local_8 + ((int)uVar1 >> 3)) >> (uVar1 & 7) & 1) != 0) &&
       ((&UNK_100b2bff)[uVar9] != '\0')) {
      FUN_10001981(param_2,uVar1,0,0x8f02,0xffffffff,0,0);
    }
    uVar9 = uVar1;
  } while (uVar1 != 0);
  FUN_10001981(param_2,0xffffffff,0,0xc301,0xffffffff,0,0);
  thunk_FUN_100ae36c(local_24[0]);
  uVar4 = thunk_FUN_100ae36c(local_18);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

