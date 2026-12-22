/*
 * FUN_1006277c at 1006277c
 * undefined __stdcall FUN_1006277c(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5, uint param_6)
 * Address ranges: 1006277c-1006289c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006277c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 local_f0 [25];
  uint local_8c;
  uint *local_88;
  undefined4 local_84;
  undefined4 local_80 [9];
  undefined4 *local_5c;
  uint *local_58;
  uint local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_24;
  byte local_1d;
  uint local_1c;
  uint local_18;
  undefined1 local_11;
  
  bVar1 = (byte)param_1[0x104];
  local_1c = (uint)bVar1;
  uVar6 = __aullshr(bVar1 * '\x03',param_6 & 0xffff);
  local_18 = (uint)uVar6 & 7;
  if ((&DAT_100d72c0)[local_18] != *(char *)(param_1[0x3d] + 0x14f + (uint)bVar1)) {
    uVar2 = 0;
    if (*(char *)((int)param_1 + 0xf2) != '\0') {
      uVar2 = local_18;
    }
    local_18 = uVar2;
  }
  iVar3 = 8;
  puVar4 = local_f0;
  if (param_4 == (undefined4 *)0x0) {
    local_50 = 0;
    local_4c = 0;
    local_40 = 0xffffffff;
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
    local_34 = 0xffffffff;
    param_4 = &local_50;
  }
  for (; local_8c = local_24, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_4;
    param_4 = param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  local_5c = local_80;
  puVar4 = local_f0;
  puVar5 = local_80;
  for (iVar3 = 8; uVar2 = local_18, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_54 = local_8c;
  local_58 = param_1;
  local_88 = param_1;
  local_84 = param_2;
  if (((((local_18 != 1) && (local_18 != 2)) && (local_18 != 3)) &&
      ((local_18 != 4 && (local_18 != 7)))) ||
     (local_24 = CONCAT31(local_24._1_3_,1), 0x50 < *param_1)) {
    local_24 = local_24 & 0xffffff00;
  }
  local_1d = FUN_100c4ca8((byte)param_1[0xf9],(&DAT_100d72b8)[local_18]);
  local_11 = (undefined1)param_1[0x105];
  *(byte *)(param_1 + 0xf9) = local_1d;
  *(undefined1 *)(param_1 + 0x105) = 0;
                    /* WARNING: Could not recover jumptable at 0x10062896. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_10062db8)[uVar2])();
  return;
}

