/*
 * FUN_1802067e0 at 1802067e0
 * undefined FUN_1802067e0(void)
 * Address ranges: 1802067e0-180206c5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1802067e0(longlong *param_1,ulonglong *param_2,uint param_3,undefined4 param_4,ulonglong param_5
             ,ulonglong param_6,undefined4 param_7,ulonglong param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  ulonglong uVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 local_7c;
  code *local_78;
  longlong *local_70;
  ulonglong *local_68 [3];
  uint local_50;
  undefined4 uStack_4c;
  ulonglong uStack_48;
  
  local_78 = (code *)CONCAT44(local_78._4_4_,param_3);
  local_70 = param_1;
  local_68[0] = param_2;
  thunk_FUN_18021cdd8(param_1 + 5);
  local_7c = 0;
  if ((char)param_1[10] == '\0') {
    uVar3 = *(uint *)((longlong)param_1 + 0xc);
    uVar11 = 0;
    if (uVar3 == 0) goto LAB_180206c38;
    uVar12 = uVar3;
    do {
      uVar4 = uVar12 + uVar11 >> 1;
      uVar10 = (ulonglong)uVar4;
      puVar15 = *(ulonglong **)(*param_1 + uVar10 * 0x18);
      if (puVar15 <= param_2) {
        if (param_2 <= puVar15) break;
        uVar11 = uVar4 + 1;
        uVar10 = (ulonglong)uVar11;
        uVar4 = uVar12;
      }
      uVar12 = uVar4;
    } while (uVar12 != uVar11);
    if (((uint)uVar10 == uVar3) || (*(ulonglong **)(*param_1 + uVar10 * 0x18) != param_2))
    goto LAB_180206c38;
  }
  puVar6 = (undefined4 *)FUN_180207560(local_70,local_68);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = param_4;
    puVar15 = (ulonglong *)FUN_180207738(puVar6 + 2,&local_78);
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
    if (puVar15 == (ulonglong *)0x0) {
      local_78 = (code *)CONCAT44(local_78._4_4_,0xffffffff);
      puVar15 = (ulonglong *)FUN_180207738(puVar6 + 2,&local_78);
      local_68[0] = puVar15;
      if (puVar15 != (ulonglong *)0x0) {
        local_7c = *(undefined4 *)((longlong)puVar15 + 0x14);
        local_78 = (code *)__hybrid_os_arm64x_dispatch_icall;
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        uVar10 = (*extraout_x11_01)();
        if (uVar10 < puVar15[3]) {
          uVar10 = puVar15[1];
          if (param_5 == *puVar15) {
            if (param_6 == uVar10) {
              local_7c = *(undefined4 *)((longlong)puVar15 + 0x14);
            }
            else if (uVar10 != 0xffffffffffffffff) {
              FUN_1801ffee8(uVar10 + 8,0);
            }
          }
          else {
            if (uVar10 != 0xffffffffffffffff) {
              FUN_1801ffee8(uVar10 + 8,0);
            }
            if (param_6 != 0xffffffffffffffff) {
              FUN_1801ffee8(param_6 + 8,0);
            }
            puVar15 = local_68[0];
            uVar10 = *local_68[0];
            uVar7 = (*local_78)(0x18021e000);
            (*extraout_x11_02)(uVar7,*(undefined8 *)(uVar10 + 0x18),puVar15[3]);
          }
        }
      }
      uVar10 = (ulonglong)param_3;
      uVar16 = 0;
      uVar3 = puVar6[6];
      uVar11 = 0;
      if (uVar3 != 0) {
        uVar12 = uVar3;
        do {
          uVar4 = uVar12 + uVar11 >> 1;
          uVar16 = (ulonglong)uVar4;
          uVar14 = *(ulonglong *)(*(longlong *)(puVar6 + 4) + uVar16 * 0x30);
          if (uVar14 <= uVar10) {
            if (uVar10 <= uVar14) break;
            uVar11 = uVar4 + 1;
            uVar16 = (ulonglong)uVar11;
            uVar4 = uVar12;
          }
          uVar12 = uVar4;
        } while (uVar12 != uVar11);
      }
      local_50 = param_3;
      uStack_4c = param_7;
      uStack_48 = param_8;
      if (((uint)uVar16 == uVar3) ||
         (puVar15 = (ulonglong *)(*(longlong *)(puVar6 + 4) + uVar16 * 0x30), *puVar15 != uVar10)) {
        plVar17 = (longlong *)(puVar6 + 4);
        uVar11 = puVar6[7];
        if (uVar11 == uVar3) {
          uVar3 = 0x10;
          if (uVar11 != 0) {
            uVar3 = uVar11 << 1;
          }
          local_78 = (code *)CONCAT44(local_78._4_4_,uVar3);
          lVar8 = FUN_18021c090((ulonglong)uVar3 * 0x30);
          if (lVar8 != 0) {
            uVar14 = 0;
            if (puVar6[6] != 0) {
              do {
                uVar11 = (int)uVar14 + 1;
                puVar1 = (undefined8 *)(*(longlong *)(puVar6 + 4) + uVar14 * 0x30);
                puVar2 = (undefined8 *)(lVar8 + uVar14 * 0x30);
                uVar7 = *puVar1;
                uVar19 = puVar1[3];
                uVar18 = puVar1[2];
                puVar2[1] = puVar1[1];
                *puVar2 = uVar7;
                puVar2[3] = uVar19;
                puVar2[2] = uVar18;
                uVar7 = puVar1[4];
                puVar2[5] = puVar1[5];
                puVar2[4] = uVar7;
                uVar14 = (ulonglong)uVar11;
              } while (uVar11 < (uint)puVar6[6]);
            }
            FUN_18021c0c0(*(undefined8 *)(puVar6 + 2));
            *(longlong *)(puVar6 + 2) = lVar8;
            *plVar17 = lVar8;
            puVar6[7] = local_78._0_4_;
          }
        }
        uVar14 = (ulonglong)(uint)puVar6[6];
        if (puVar6[7] != puVar6[6]) {
          while ((uint)uVar16 < (uint)uVar14) {
            uVar9 = (ulonglong)((uint)uVar14 - 1);
            puVar1 = (undefined8 *)(*plVar17 + uVar14 * 0x30);
            puVar2 = (undefined8 *)(*plVar17 + uVar9 * 0x30);
            uVar7 = *puVar2;
            uVar19 = puVar2[3];
            uVar18 = puVar2[2];
            puVar1[1] = puVar2[1];
            *puVar1 = uVar7;
            puVar1[3] = uVar19;
            puVar1[2] = uVar18;
            uVar7 = puVar2[4];
            puVar1[5] = puVar2[5];
            puVar1[4] = uVar7;
            uVar14 = uVar9;
          }
          puVar6[6] = puVar6[6] + 1;
          lVar13 = uVar16 * 0x30;
          *(uint *)(lVar13 + *plVar17 + 8) = param_3;
          lVar8 = lVar13 + *plVar17;
          *(ulonglong *)(lVar8 + 0x18) = param_6;
          *(ulonglong *)(lVar8 + 0x10) = param_5;
          *(ulonglong *)(lVar8 + 0x28) = uStack_48;
          *(ulonglong *)(lVar8 + 0x20) = CONCAT44(uStack_4c,local_50);
          *(ulonglong *)(*plVar17 + lVar13) = uVar10;
        }
      }
      else {
        puVar15[3] = param_6;
        puVar15[2] = param_5;
        puVar15[5] = param_8;
        puVar15[4] = CONCAT44(param_7,param_3);
      }
    }
    else {
      local_7c = *(undefined4 *)((longlong)puVar15 + 0x14);
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar10 = (*extraout_x11)();
      if (uVar10 < puVar15[3]) {
        uVar10 = puVar15[1];
        if (param_5 == *puVar15) {
          if (param_6 == uVar10) {
            local_7c = *(undefined4 *)((longlong)puVar15 + 0x14);
          }
          else if (uVar10 != 0xffffffffffffffff) {
            FUN_1801ffee8(uVar10 + 8,0);
          }
        }
        else {
          if (uVar10 != 0xffffffffffffffff) {
            FUN_1801ffee8(uVar10 + 8,0);
          }
          if (param_6 != 0xffffffffffffffff) {
            FUN_1801ffee8(param_6 + 8,0);
          }
          uVar10 = *puVar15;
          uVar7 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_00)(uVar7,*(undefined8 *)(uVar10 + 0x18),puVar15[3]);
        }
      }
      *puVar15 = param_5;
      puVar15[1] = param_6;
      puVar15[3] = param_8;
      *(uint *)(puVar15 + 2) = param_3;
      *(undefined4 *)((longlong)puVar15 + 0x14) = param_7;
    }
  }
LAB_180206c38:
  thunk_FUN_18021cdec(local_70 + 5);
  return local_7c;
}

