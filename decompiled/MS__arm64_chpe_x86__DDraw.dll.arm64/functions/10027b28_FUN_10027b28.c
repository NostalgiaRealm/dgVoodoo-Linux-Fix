/*
 * FUN_10027b28 at 10027b28
 * undefined FUN_10027b28(void)
 * Address ranges: 10027b28-10027faf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10027b28(int param_1,uint param_2,ulonglong param_3)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_a0;
  uint *local_9c;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  uint *local_8c;
  int *local_88;
  uint *local_84;
  uint *puStack_80;
  int local_7c;
  uint *local_78;
  int local_74;
  int local_70;
  uint *local_6c;
  uint local_68;
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  
  puVar1 = (uint *)(param_1 + 0x54);
  local_68 = param_2 & 0xff;
  uVar13 = 1;
  if (*puVar1 == 0) {
    local_7c = param_1 + 0x48;
    if ((param_3 & 1) != 0) {
      FUN_1009dc70(*(int *)(param_1 + 0x44) + 0x11c0);
    }
    FUN_10038910(param_1,&local_60);
    uVar13 = 7;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar13 = 5;
    }
    if (((uVar13 < *(uint *)(&DAT_100c1620 + *(int *)(param_1 + 0x1c) * 4)) ||
        (*(int *)(param_1 + 0x28) != 0)) || (*(int *)(param_1 + 0x24) == 1)) {
      iVar14 = 0;
    }
    else {
      iVar14 = 1;
    }
    puVar12 = (uint *)(param_1 + 0x24);
    puStack_80 = (uint *)(param_1 + 0x14);
    local_84 = (uint *)(param_1 + 0x18);
    local_90 = *(uint **)(&DAT_100c14d0 + *(int *)(param_1 + 0x1c) * 4);
    piVar2 = (int *)(param_1 + 0x2c);
    local_8c = local_60._4_4_;
    uVar7 = FUN_100238e8(local_7c,*puStack_80,*local_84,*piVar2,*puVar12,1,local_60 & 0xffffffff,
                         local_60._4_4_,local_58);
    uVar13 = uVar7 & 0xff;
    if ((uVar7 & 0xff) != 0) {
      local_94 = (uint *)(param_1 + 0xc);
      if (*local_94 != 0) {
        local_88 = (int *)(param_1 + 0x44);
        uVar10 = *(undefined4 *)(*local_88 + 0x1344);
        if ((param_3 & 1) != 0) {
          local_a0 = *puVar1;
          local_9c = *(uint **)(*(int *)(param_1 + 0x40) + 0x176c0);
          local_98 = local_9c + 7;
          (*(code *)PTR_FUN_100c90b0)(local_98);
          bVar5 = true;
          iVar8 = FUN_10084520(local_9c,&local_a0);
          if (iVar8 != 0) {
            uVar9 = *(uint *)(iVar8 + 0xc);
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              if (uVar9 < *(uint *)(iVar8 + 0xc)) {
                piVar11 = (int *)(*(int *)(iVar8 + 8) + uVar9 * 0x28 + 0x1c);
              }
              else {
                piVar11 = (int *)&DAT_00000014;
              }
              if (*piVar11 != 0) {
                bVar5 = false;
              }
            } while (bVar5);
          }
          (*(code *)PTR_FUN_100c9100)(local_98);
          if (bVar5) {
            uVar10 = *(undefined4 *)(*local_88 + 0x134c);
          }
          else {
            FUN_1009dc70(*local_88 + 0x11c0);
          }
        }
        piVar11 = local_88;
        puVar6 = local_94;
        uVar9 = 0;
        if (*puVar12 != 0) {
          puVar3 = (uint *)(param_1 + 0x20);
          local_a0 = uVar7 & 0xff;
          local_98 = puVar3;
          local_78 = puVar12;
          local_74 = param_1;
          local_70 = iVar14;
          local_6c = puVar12;
          do {
            uVar13 = *local_98;
            if (uVar13 != 0) {
              uVar7 = 0;
              local_9c = local_84;
              local_94 = puStack_80;
              do {
                local_60 = 0;
                uStack_54 = *local_94 >> (ulonglong)(uVar7 & 0x1f);
                if (uStack_54 == 0) {
                  uStack_54 = 1;
                }
                local_58 = 0;
                local_50 = *local_9c >> (ulonglong)(uVar7 & 0x1f);
                if (local_50 == 0) {
                  local_50 = 1;
                }
                uStack_4c = 1;
                puVar4 = (undefined4 *)(*puVar6 + (uVar7 + uVar13 * uVar9) * 8);
                FUN_1008c8c0(uVar10,*puVar1,uVar7 + *piVar2 * uVar9,*piVar11 + 0x1470,&local_60,
                             *puVar4,puVar4[1],0);
                uVar13 = *puVar3;
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar13);
            }
            uVar9 = uVar9 + 1;
            param_1 = local_74;
            iVar14 = local_70;
            uVar13 = local_a0;
            puVar12 = local_6c;
          } while (uVar9 < *local_78);
        }
      }
      if ((local_68 != 0) && (iVar14 != 0)) {
        uVar9 = FUN_10024058(param_1 + 0xf0,*puVar1,local_8c);
        puVar6 = puStack_80;
        puVar1 = local_84;
        uVar7 = 0;
        uVar13 = uVar9 & 0xff;
        if (*puVar12 != 0) {
          local_a0 = uVar9 & 0xff;
          local_90 = puVar12;
          local_8c = (uint *)(param_1 + 0x20);
          do {
            uVar13 = 0;
            if (*local_8c != 0) {
              do {
                FUN_100388b8(param_1,*puVar1,uVar13);
                uVar10 = FUN_10038860(param_1,*puVar6,uVar13);
                (*(code *)PTR_FUN_100c92cc)
                          (((uVar13 + *piVar2 * uVar7) * 0x20 | 0x10) + *(int *)(param_1 + 0x104),0,
                           0,uVar10);
                uVar13 = uVar13 + 1;
              } while (uVar13 < *(uint *)(param_1 + 0x20));
            }
            uVar7 = uVar7 + 1;
            uVar13 = local_a0;
          } while (uVar7 < *local_90);
        }
        if (uVar13 == 0) {
          FUN_10024220(local_7c,1,1);
        }
      }
    }
  }
  return uVar13;
}

