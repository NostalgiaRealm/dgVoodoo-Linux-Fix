/*
 * FUN_1009bc30 at 1009bc30
 * undefined FUN_1009bc30(void)
 * Address ranges: 1009bc30-1009c017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009bc30(undefined8 param_1,uint param_2,undefined8 param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  ulonglong *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint local_ac;
  uint local_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  iVar7 = DAT_100cd0c0;
  puVar1 = (uint *)(DAT_100cd0c0 + 0xd4);
  if (*puVar1 == 0) {
    iVar8 = (*(code *)PTR_FUN_100c91f0)();
    *(bool *)(iVar7 + 0x970) = iVar8 != 0;
  }
  iVar8 = FUN_1009c388(iVar7,param_2);
  if ((iVar8 != 0) && (*(int *)(iVar8 + 0x14) != 0)) {
    FUN_1009bbd0(iVar8,param_2,*(int *)(iVar8 + 0x14));
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_ac = ~*(uint *)(iVar7 + 0xe8);
  uStack_58 = 0;
  local_60 = 0;
  uVar12 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
  uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
  uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
  uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
  local_50 = 0;
  local_a0 = (ulonglong)param_2;
  uStack_98 = (ulonglong)param_4;
  uVar10 = 0;
  for (uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10); (1 - (uVar12 >> 5) & 0xff) == 0;
      uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10)) {
    local_a8 = uVar10 + 0x20;
    if (0x3f < local_a8) {
      local_80 = 0xffffffff;
      goto LAB_1009bd8c;
    }
    uVar12 = 0;
    if (0x20 - uVar10 < 0x20) {
      uVar12 = 0xffffffff;
    }
    local_ac = ~(((uint *)(iVar7 + 0xe8))[local_a8 >> 5] | uVar12);
    uVar12 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    uVar10 = local_a8;
  }
  pbVar6 = (byte *)((int)&local_ac + ((int)uVar12 >> 3));
  *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
  local_80 = (ulonglong)(uVar10 + uVar12);
  local_a8 = uVar10;
LAB_1009bd8c:
  pbVar6 = (byte *)(((uint)(local_80 >> 3) & 3) + iVar7 + ((int)(local_80 >> 5) + 0x3a) * 4);
  *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
  uVar9 = *(undefined4 *)(iVar7 + 0xb8);
  iVar8 = *(int *)(iVar7 + 0xc0) + DAT_100ca044 * (uint)local_80;
  uVar11 = FUN_1009f000(iVar8,PTR_DAT_100ca040);
  *(undefined4 *)(iVar8 + DAT_100ca04c) = uVar9;
  *(code **)(iVar8 + DAT_100ca048) = FUN_1009c3d0;
  *(undefined4 *)(iVar8 + DAT_100ca050) = 0;
  uVar9 = FUN_1009bbd0(uVar11,param_2,iVar8);
  uStack_90 = CONCAT44(uVar9,(undefined4)uStack_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,iVar8);
  uVar10 = (*(code *)PTR_FUN_100c91f0)();
  puVar2 = (uint *)(iVar7 + 0xd8);
  uVar12 = *puVar2;
  piVar3 = (int *)(iVar7 + 0xd0);
  uStack_68._0_6_ = CONCAT15(uVar10 == param_2,(undefined5)uStack_68);
  if (*puVar1 == uVar12) {
    uVar10 = uVar12 << 1;
    if (uVar12 == 0) {
      uVar10 = 0x10;
    }
    uVar9 = (undefined4)((ulonglong)uVar10 * 0x58);
    if ((ulonglong)uVar10 * 0x58 >> 0x20 != 0) {
      uVar9 = 0xffffffff;
    }
    iVar8 = FUN_1009ed10(uVar9);
    if (iVar8 == 0) goto LAB_1009bee8;
    FUN_1009f000(iVar8,*piVar3,*puVar2 * 0x58);
    FUN_1009ed30(*piVar3);
    *piVar3 = iVar8;
    *puVar2 = uVar10;
  }
  puVar5 = (ulonglong *)(*piVar3 + *puVar1 * 0x58);
  puVar5[1] = uStack_98;
  *puVar5 = local_a0;
  puVar5[3] = uStack_88;
  puVar5[2] = uStack_90;
  puVar5[5] = uStack_78;
  puVar5[4] = local_80;
  puVar5[7] = uStack_68;
  puVar5[6] = uStack_70;
  puVar5[9] = uStack_58;
  puVar5[8] = local_60;
  puVar5[10] = local_50;
  *puVar1 = *puVar1 + 1;
LAB_1009bee8:
  if (*(uint *)(iVar7 + 0xe0) != 0) {
    uVar12 = 0;
    do {
      puVar1 = (uint *)(*(int *)(iVar7 + 0xdc) + uVar12 * 0x10);
      if (*puVar1 == param_2) {
        uVar12 = puVar1[2];
        if (uVar12 != 0xffffffff) {
          if (*(char *)(*(int *)(iVar7 + 0xdc) + uVar12 * 0x10 + 0xc) == '\0') {
            uVar9 = (*(code *)PTR_FUN_100c923c)(param_2,0xfffffffc);
            iVar8 = 0xb4;
          }
          else {
            uVar9 = (*(code *)PTR_FUN_100c9240)();
            iVar8 = 0xb8;
          }
          uVar4 = *(undefined4 *)(iVar7 + iVar8);
          iVar8 = *(int *)(iVar7 + 0xbc) + uVar12 * DAT_100ca034;
          uVar11 = FUN_1009f000(iVar8,PTR_DAT_100ca030);
          *(undefined4 *)(iVar8 + DAT_100ca038) = uVar9;
          *(undefined4 *)(iVar8 + DAT_100ca03c) = uVar4;
          FUN_1009bbd0(uVar11,param_2,iVar8);
        }
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(iVar7 + 0xe0));
  }
  (*(code *)PTR_FUN_100c92d4)(param_2,0xaaaa,2000,0);
  *(int *)(iVar7 + 0xcc) = *(int *)(iVar7 + 0xcc) + 1;
  return;
}

