/*
 * FUN_1000b440 at 1000b440
 * undefined FUN_1000b440(void)
 * Address ranges: 1000b440-1000b823
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b440(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint local_ac;
  uint local_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  puVar1 = (uint *)(param_1 + 0xd4);
  if (*puVar1 == 0) {
    iVar9 = (*(code *)PTR_FUN_100b2164)();
    *(bool *)(param_1 + 0x970) = iVar9 != 0;
  }
  iVar9 = FUN_1000bb90(param_1,param_2);
  if ((iVar9 != 0) && (*(int *)(iVar9 + 0x14) != 0)) {
    FUN_1000b3e0(iVar9,param_2,*(int *)(iVar9 + 0x14));
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_ac = ~*(uint *)(param_1 + 0xe8);
  uStack_58 = 0;
  local_60 = 0;
  uVar12 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
  uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
  uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
  uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
  local_50 = 0;
  local_a0 = CONCAT44(param_3,param_2);
  uStack_98 = (ulonglong)param_4;
  uVar6 = 0;
  for (uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10); (1 - (uVar12 >> 5) & 0xff) == 0;
      uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10)) {
    local_a8 = uVar6 + 0x20;
    if (0x3f < local_a8) {
      local_80 = 0xffffffff;
      goto LAB_1000b59c;
    }
    uVar12 = 0;
    if (0x20 - uVar6 < 0x20) {
      uVar12 = 0xffffffff;
    }
    local_ac = ~(((uint *)(param_1 + 0xe8))[local_a8 >> 5] | uVar12);
    uVar12 = (local_ac & 0xaaaaaaaa) >> 1 | (local_ac & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    uVar6 = local_a8;
  }
  pbVar8 = (byte *)((int)&local_ac + ((int)uVar12 >> 3));
  *pbVar8 = *pbVar8 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
  local_80 = (ulonglong)(uVar6 + uVar12);
  local_a8 = uVar6;
LAB_1000b59c:
  pbVar8 = (byte *)(((uint)(local_80 >> 3) & 3) + param_1 + ((int)(local_80 >> 5) + 0x3a) * 4);
  *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)((uint)local_80 & 7));
  uVar10 = *(undefined4 *)(param_1 + 0xb8);
  iVar9 = *(int *)(param_1 + 0xc0) + DAT_100b3044 * (uint)local_80;
  uVar11 = FUN_1008d9a0(iVar9,PTR_DAT_100b3040);
  *(undefined4 *)(iVar9 + DAT_100b304c) = uVar10;
  *(code **)(iVar9 + DAT_100b3048) = FUN_1000bbe0;
  *(undefined4 *)(iVar9 + DAT_100b3050) = 0;
  uVar10 = FUN_1000b3e0(uVar11,param_2,iVar9);
  uStack_90 = CONCAT44(uVar10,(undefined4)uStack_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,iVar9);
  iVar9 = (*(code *)PTR_FUN_100b2164)();
  puVar2 = (uint *)(param_1 + 0xd8);
  uVar12 = *puVar2;
  piVar3 = (int *)(param_1 + 0xd0);
  uStack_68._0_6_ = CONCAT15(iVar9 == param_2,(undefined5)uStack_68);
  if (*puVar1 == uVar12) {
    uVar6 = uVar12 << 1;
    if (uVar12 == 0) {
      uVar6 = 0x10;
    }
    uVar10 = (undefined4)((ulonglong)uVar6 * 0x58);
    if ((ulonglong)uVar6 * 0x58 >> 0x20 != 0) {
      uVar10 = 0xffffffff;
    }
    iVar9 = FUN_1008d240(uVar10);
    if (iVar9 == 0) goto LAB_1000b6f8;
    FUN_1008d9a0(iVar9,*piVar3,*puVar2 * 0x58);
    FUN_1008d260(*piVar3);
    *piVar3 = iVar9;
    *puVar2 = uVar6;
  }
  puVar7 = (undefined8 *)(*piVar3 + *puVar1 * 0x58);
  puVar7[1] = uStack_98;
  *puVar7 = local_a0;
  puVar7[3] = uStack_88;
  puVar7[2] = uStack_90;
  puVar7[5] = uStack_78;
  puVar7[4] = local_80;
  puVar7[7] = uStack_68;
  puVar7[6] = uStack_70;
  puVar7[9] = uStack_58;
  puVar7[8] = local_60;
  puVar7[10] = local_50;
  *puVar1 = *puVar1 + 1;
LAB_1000b6f8:
  if (*(uint *)(param_1 + 0xe0) != 0) {
    uVar12 = 0;
    do {
      piVar3 = (int *)(*(int *)(param_1 + 0xdc) + uVar12 * 0x10);
      if (*piVar3 == param_2) {
        iVar9 = piVar3[2];
        if (iVar9 != -1) {
          if (*(char *)(*(int *)(param_1 + 0xdc) + iVar9 * 0x10 + 0xc) == '\0') {
            uVar10 = (*(code *)PTR_FUN_100b2184)(param_2,0xfffffffc);
            puVar4 = (undefined4 *)(param_1 + 0xb4);
          }
          else {
            uVar10 = (*(code *)PTR_FUN_100b2188)();
            puVar4 = (undefined4 *)(param_1 + 0xb8);
          }
          uVar5 = *puVar4;
          iVar9 = *(int *)(param_1 + 0xbc) + iVar9 * DAT_100b3034;
          uVar11 = FUN_1008d9a0(iVar9,PTR_DAT_100b3030);
          *(undefined4 *)(iVar9 + DAT_100b3038) = uVar10;
          *(undefined4 *)(iVar9 + DAT_100b303c) = uVar5;
          FUN_1000b3e0(uVar11,param_2,iVar9);
        }
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param_1 + 0xe0));
  }
  (*(code *)PTR_FUN_100b21f0)(param_2,0xaaaa,2000,0);
  *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
  return;
}

