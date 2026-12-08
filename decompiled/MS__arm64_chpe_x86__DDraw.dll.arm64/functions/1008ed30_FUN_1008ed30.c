/*
 * FUN_1008ed30 at 1008ed30
 * undefined FUN_1008ed30(void)
 * Address ranges: 1008ed30-1008f117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ed30(undefined8 param_1,uint param_2,undefined8 param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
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
  
  iVar7 = DAT_100be0c0;
  if (*(int *)(DAT_100be0c0 + 0xd4) == 0) {
    iVar8 = (*(code *)PTR_FUN_100ba1dc)();
    *(bool *)(iVar7 + 0x970) = iVar8 != 0;
  }
  iVar8 = FUN_1008f480(iVar7,param_2);
  if ((iVar8 != 0) && (*(int *)(iVar8 + 0x14) != 0)) {
    FUN_1008ecd0(iVar8,param_2,*(int *)(iVar8 + 0x14));
  }
  puVar1 = (uint *)(iVar7 + 0xe8);
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_ac = ~*puVar1;
  uStack_58 = 0;
  local_60 = 0;
  uVar12 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
  uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
  uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
  uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
  local_50 = 0;
  local_a0 = (ulonglong)param_2;
  uStack_98 = (ulonglong)param_4;
  local_a8 = 0;
  for (uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10); (1 - (uVar12 >> 5) & 0xff) == 0;
      uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10)) {
    local_a8 = local_a8 + 0x20;
    if (0x3f < local_a8) {
      local_80 = 0xffffffff;
      goto LAB_1008ee8c;
    }
    uVar12 = 0;
    if (0x40 - local_a8 < 0x20) {
      uVar12 = 0xffffffff;
    }
    local_ac = ~(uVar12 | puVar1[local_a8 >> 5]);
    uVar12 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
  }
  pbVar6 = (byte *)((int)&local_ac + ((int)uVar12 >> 3));
  *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
  local_80 = (ulonglong)(local_a8 + uVar12);
LAB_1008ee8c:
  pbVar6 = (byte *)((int)puVar1 + ((uint)(local_80 >> 3) & 3) + (int)(local_80 >> 5) * 4);
  *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
  uVar9 = *(undefined4 *)(iVar7 + 0xb8);
  iVar8 = *(int *)(iVar7 + 0xc0) + DAT_100bb044 * (uint)local_80;
  uVar11 = FUN_100918f0(iVar8,PTR_DAT_100bb040);
  *(undefined4 *)(iVar8 + DAT_100bb04c) = uVar9;
  *(code **)(iVar8 + DAT_100bb048) = FUN_1008f4d0;
  *(undefined4 *)(iVar8 + DAT_100bb050) = 0;
  uVar9 = FUN_1008ecd0(uVar11,param_2,iVar8);
  uStack_90 = CONCAT44(uVar9,(undefined4)uStack_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,iVar8);
  uVar10 = (*(code *)PTR_FUN_100ba1dc)();
  piVar2 = (int *)(iVar7 + 0xd0);
  puVar1 = (uint *)(iVar7 + 0xd8);
  uVar12 = *puVar1;
  puVar3 = (uint *)(iVar7 + 0xd4);
  uStack_68._0_6_ = CONCAT15(uVar10 == param_2,(undefined5)uStack_68);
  if (*puVar3 == uVar12) {
    uVar10 = uVar12 << 1;
    if (uVar12 == 0) {
      uVar10 = 0x10;
    }
    uVar9 = (undefined4)((ulonglong)uVar10 * 0x58);
    if ((ulonglong)uVar10 * 0x58 >> 0x20 != 0) {
      uVar9 = 0xffffffff;
    }
    iVar8 = FUN_10091600(uVar9);
    if (iVar8 == 0) goto LAB_1008efe8;
    FUN_100918f0(iVar8,*piVar2,*puVar1 * 0x58);
    FUN_10091620(*piVar2);
    *piVar2 = iVar8;
    *puVar1 = uVar10;
  }
  puVar5 = (ulonglong *)(*piVar2 + *puVar3 * 0x58);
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
  *puVar3 = *puVar3 + 1;
LAB_1008efe8:
  if (*(uint *)(iVar7 + 0xe0) != 0) {
    uVar12 = 0;
    do {
      puVar1 = (uint *)(*(int *)(iVar7 + 0xdc) + uVar12 * 0x10);
      if (*puVar1 == param_2) {
        uVar12 = puVar1[2];
        if (uVar12 != 0xffffffff) {
          if (*(char *)(*(int *)(iVar7 + 0xdc) + uVar12 * 0x10 + 0xc) == '\0') {
            uVar9 = (*(code *)PTR_FUN_100ba228)(param_2,0xfffffffc);
            iVar8 = 0xb4;
          }
          else {
            uVar9 = (*(code *)PTR_FUN_100ba22c)();
            iVar8 = 0xb8;
          }
          uVar4 = *(undefined4 *)(iVar7 + iVar8);
          iVar8 = *(int *)(iVar7 + 0xbc) + uVar12 * DAT_100bb034;
          uVar11 = FUN_100918f0(iVar8,PTR_DAT_100bb030);
          *(undefined4 *)(iVar8 + DAT_100bb038) = uVar9;
          *(undefined4 *)(iVar8 + DAT_100bb03c) = uVar4;
          FUN_1008ecd0(uVar11,param_2,iVar8);
        }
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(iVar7 + 0xe0));
  }
  (*(code *)PTR_FUN_100ba2c0)(param_2,0xaaaa,2000,0);
  *(int *)(iVar7 + 0xcc) = *(int *)(iVar7 + 0xcc) + 1;
  return;
}

