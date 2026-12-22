/*
 * FUN_1001f570 at 1001f570
 * undefined FUN_1001f570(void)
 * Address ranges: 1001f570-1001fb87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1001f570(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  undefined8 local_f0;
  undefined1 auStack_c8 [8];
  ulonglong local_c0;
  ulonglong local_b8 [2];
  undefined4 local_a8;
  undefined8 local_a4;
  undefined4 local_98 [2];
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  int local_60 [8];
  
  uVar21 = (ulonglong)*(uint *)(param_1 + 0x14);
  iVar16 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
  local_b8[0] = uVar21;
  (*(code *)PTR_FUN_100a9014)(iVar16 + 0x1c40);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar7 = *(uint *)(iVar16 + 0x1c64);
  local_f0._0_4_ = (undefined4 *)0x0;
  if (uVar7 != 0) {
    uVar17 = 0;
    uVar14 = uVar7;
    do {
      uVar15 = uVar14 + uVar17 >> 1;
      uVar19 = *(ulonglong *)(*(int *)(iVar16 + 0x1c60) + uVar15 * 0x18);
      uVar12 = uVar15;
      if (uVar19 <= uVar21) {
        if (uVar21 <= uVar19) break;
        uVar17 = uVar15 + 1;
        uVar15 = uVar17;
        uVar12 = uVar14;
      }
      uVar14 = uVar12;
    } while (uVar14 != uVar17);
    if (((uVar15 != uVar7) &&
        (puVar3 = (ulonglong *)(*(int *)(iVar16 + 0x1c60) + uVar15 * 0x18), *puVar3 == uVar21)) &&
       (puVar3 = puVar3 + 2, puVar3 != (ulonglong *)0x0)) {
      uVar7 = *(uint *)((int)*puVar3 + 4);
      piVar4 = (int *)(iVar16 + 0x1c6c);
      piVar5 = (int *)(iVar16 + 0x1c7c);
      local_c0 = uVar21;
      do {
        if (uVar7 == 0) break;
        uVar13 = (*pcVar11)();
        (*extraout_w11)(uVar13,local_60,auStack_c8);
        if (local_60[0] == 1) {
          piVar8 = *(int **)puVar3;
          puVar1 = (uint *)(piVar8 + 1);
          uVar17 = *puVar1;
          uVar20 = *(undefined8 *)(*piVar8 + uVar7 * 8 + -8);
          if (uVar7 - 1 < uVar17) {
            uVar14 = uVar7;
            if (uVar7 < uVar17) {
              do {
                puVar6 = (undefined8 *)(*piVar8 + uVar14 * 8);
                uVar14 = uVar14 + 1;
                puVar6[-1] = *puVar6;
                uVar17 = *puVar1;
              } while (uVar14 < uVar17);
            }
            *puVar1 = uVar17 - 1;
          }
          *(longlong *)(iVar16 + 0x1c38) = *(longlong *)(iVar16 + 0x1c38) - local_c0;
          puVar9 = *(undefined4 **)puVar3;
          if (puVar9[1] == 0) {
            if (puVar9 != (undefined4 *)0x0) {
              FUN_100895e0(*puVar9);
              FUN_10089570(puVar9,0xc);
            }
            FUN_1007ad78(iVar16 + 0x1c5c,local_b8);
          }
          iVar18 = (int)((ulonglong)uVar20 >> 0x20);
          if (iVar18 == *(int *)(iVar16 + 0x1c78)) {
            FUN_10087660(piVar4);
          }
          else if (iVar18 == *piVar5) {
            *(undefined4 *)(*piVar4 + iVar18 * 0xc) = 0;
            *piVar5 = *(int *)(*piVar4 + iVar18 * 0xc + 4);
          }
          else {
            *(undefined4 *)(*piVar4 + iVar18 * 0xc) = 0;
            iVar10 = *piVar4 + iVar18 * 0xc;
            *(undefined4 *)(*piVar4 + *(int *)(iVar10 + 4) * 0xc + 8) = *(undefined4 *)(iVar10 + 8);
            iVar10 = *piVar4 + iVar18 * 0xc;
            *(undefined4 *)(*piVar4 + *(int *)(iVar10 + 8) * 0xc + 4) = *(undefined4 *)(iVar10 + 4);
            *(undefined4 *)(*piVar4 + iVar18 * 0xc + 8) =
                 *(undefined4 *)(*piVar4 + *piVar5 * 0xc + 8);
            *(int *)(*piVar4 + iVar18 * 0xc + 4) = *piVar5;
            *(int *)(*piVar4 + *piVar5 * 0xc + 8) = iVar18;
            iVar10 = *(int *)(*piVar4 + iVar18 * 0xc + 8);
            if (iVar10 != -1) {
              *(int *)(*piVar4 + iVar10 * 0xc + 4) = iVar18;
            }
          }
          local_f0._0_4_ = (undefined4 *)uVar20;
        }
        uVar7 = uVar7 - 1;
      } while ((undefined4 *)local_f0 == (undefined4 *)0x0);
    }
  }
  (*(code *)PTR_FUN_100a9044)(iVar16 + 0x1c40);
  if ((undefined4 *)local_f0 == (undefined4 *)0x0) {
    iVar18 = *(int *)(param_1 + 8);
    iVar10 = *(int *)(param_1 + 0x10);
    iVar16 = 0;
    if (iVar18 != 0) {
      iVar16 = iVar18 + 0x520;
    }
    uVar13 = *(undefined4 *)(iVar18 + 0x176c0);
    uVar7 = *(uint *)(param_1 + 0x14);
    local_f0._0_4_ = (undefined4 *)FUN_100894d0(0x48);
    if ((undefined4 *)local_f0 == (undefined4 *)0x0) {
      local_f0._0_4_ = (undefined4 *)0x0;
    }
    else {
      ((undefined4 *)local_f0)[2] = iVar16;
      ((undefined4 *)local_f0)[3] = iVar10;
      ((undefined4 *)local_f0)[4] = 0;
      *(undefined8 *)((undefined4 *)local_f0 + 6) = 0;
      *(undefined8 *)((undefined4 *)local_f0 + 8) = 0;
      ((undefined4 *)local_f0)[10] = uVar7;
      *(undefined8 *)((undefined4 *)local_f0 + 0xb) = 0;
      *(undefined1 *)((undefined4 *)local_f0 + 0xd) = 0;
      *(undefined4 *)local_f0 = &PTR_FUN_100a50a0;
      ((undefined4 *)local_f0)[0xe] = &PTR_FUN_100a5088;
      ((undefined4 *)local_f0)[0x10] = 0;
      ((undefined4 *)local_f0)[0x11] = uVar13;
    }
    if ((undefined4 *)local_f0 != (undefined4 *)0x0) {
      local_b8[1] = 1;
      uStack_88 = (ulonglong)(uint)((undefined4 *)local_f0)[10];
      local_a8 = 0;
      local_a4 = 0;
      local_98[0] = 1;
      local_68 = 0;
      local_90 = 0x10000;
      local_70 = 0x100000000;
      local_80 = 0x1000100000001;
      uStack_78 = 0x100000000;
      FUN_10075d50(((undefined4 *)local_f0)[2],((undefined4 *)local_f0)[3],local_b8 + 1,0,local_98,0
                   ,in_x6,in_x7,(undefined4 *)local_f0 + 0x10);
      if (((undefined4 *)local_f0)[0x10] == 0) {
        FUN_1007ae60((undefined4 *)local_f0);
        FUN_10089570((undefined4 *)local_f0,0x48);
        local_f0._0_4_ = (undefined4 *)0x0;
      }
    }
    if ((undefined4 *)local_f0 != (undefined4 *)0x0) goto LAB_1001fa70;
LAB_1001fb80:
    uVar20 = 0;
  }
  else {
LAB_1001fa70:
    puVar1 = (uint *)(param_1 + 0x2c);
    puVar2 = (uint *)(param_1 + 0x28);
    uVar7 = *puVar1;
    piVar4 = (int *)(param_1 + 0x24);
    local_f0 = CONCAT44(*(undefined4 *)(param_1 + 0x30),(undefined4 *)local_f0);
    if (*puVar2 == uVar7) {
      uVar17 = uVar7 << 1;
      if (uVar7 == 0) {
        uVar17 = 0x10;
      }
      iVar16 = uVar17 * 8;
      if (uVar17 >> 0x1d != 0) {
        iVar16 = -1;
      }
      iVar16 = FUN_100895c0(iVar16);
      if (iVar16 == 0) {
        if ((undefined4 *)local_f0 != (undefined4 *)0x0) {
          (*pcVar11)();
          (*extraout_w11_00)((undefined4 *)local_f0,1);
        }
        goto LAB_1001fb80;
      }
      FUN_10089700(iVar16,*piVar4,((ulonglong)*puVar1 & 0x1fffffff) << 3);
      FUN_100895e0(*piVar4);
      *piVar4 = iVar16;
      *puVar1 = uVar17;
    }
    uVar20 = 1;
    *(undefined8 *)(*piVar4 + *puVar2 * 8) = local_f0;
    uVar7 = *puVar2;
    *puVar2 = uVar7 + 1;
    *(uint *)(*piVar4 + *(int *)(param_1 + 0x34) * 8 + 4) = uVar7;
    *(int *)(param_1 + 0x34) = *puVar2 - 1;
  }
  return uVar20;
}

