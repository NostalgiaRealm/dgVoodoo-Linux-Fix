/*
 * FUN_10058b00 at 10058b00
 * undefined FUN_10058b00(void)
 * Address ranges: 10058b00-1005918f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10058b00(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  ulonglong *puVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 in_x7;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 local_f0;
  undefined1 auStack_c4 [4];
  ulonglong local_c0;
  ulonglong local_b8;
  int local_b0 [6];
  undefined4 local_98 [2];
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  int local_60 [8];
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar19 = *(int *)(param_1 + 8);
  iVar21 = *(int *)(param_1 + 0x10);
  iVar12 = iVar19 + iVar21 * 0x1700;
  iVar8 = *(int *)(param_1 + 0x18);
  if (iVar8 == 1) {
    iVar8 = 0;
    if (iVar19 != 0) {
      iVar8 = iVar19 + 0x508;
    }
    iVar7 = 0;
    if (iVar19 != 0) {
      iVar7 = iVar19 + 0x520;
    }
    iVar19 = 0x1ad0;
    if (*(char *)(param_1 + 0x21) == '\0') {
      iVar19 = 0x1a70;
    }
    local_f0._0_4_ =
         (undefined4 *)
         FUN_1013b098(iVar7,iVar21,iVar19 + iVar12,*(undefined4 *)(param_1 + 0x14),iVar8);
LAB_10059078:
    if ((undefined4 *)local_f0 != (undefined4 *)0x0) goto LAB_1005907c;
LAB_10059188:
    uVar16 = 0;
  }
  else {
    iVar19 = 1;
    if (iVar8 == 2 || iVar8 == 3) {
      iVar19 = 2;
    }
    uVar23 = (ulonglong)*(uint *)(param_1 + 0x14);
    local_b8 = uVar23;
    (*(code *)PTR_FUN_10191078)(iVar12 + 0x1c40);
    uVar11 = *(uint *)(iVar12 + 0x1c64);
    local_f0._0_4_ = (undefined4 *)0x0;
    if (uVar11 != 0) {
      uVar20 = 0;
      uVar17 = uVar11;
      do {
        uVar18 = uVar17 + uVar20 >> 1;
        uVar22 = *(ulonglong *)(*(int *)(iVar12 + 0x1c60) + uVar18 * 0x18);
        uVar14 = uVar18;
        if (uVar22 <= uVar23) {
          if (uVar23 <= uVar22) break;
          uVar20 = uVar18 + 1;
          uVar18 = uVar20;
          uVar14 = uVar17;
        }
        uVar17 = uVar14;
      } while (uVar17 != uVar20);
      if (((uVar18 != uVar11) &&
          (puVar4 = (ulonglong *)(*(int *)(iVar12 + 0x1c60) + uVar18 * 0x18), *puVar4 == uVar23)) &&
         (puVar4 = puVar4 + 2, puVar4 != (ulonglong *)0x0)) {
        uVar11 = *(uint *)((int)*puVar4 + 4);
        piVar3 = (int *)(iVar12 + 0x1c6c);
        piVar5 = (int *)(iVar12 + 0x1c7c);
        local_c0 = uVar23;
        do {
          if (uVar11 == 0) break;
          uVar15 = (*pcVar13)();
          (*extraout_w11)(uVar15,local_60,auStack_c4);
          if (local_60[0] == iVar19) {
            piVar9 = *(int **)puVar4;
            puVar1 = (uint *)(piVar9 + 1);
            uVar20 = *puVar1;
            uVar16 = *(undefined8 *)(*piVar9 + uVar11 * 8 + -8);
            if (uVar11 - 1 < uVar20) {
              uVar17 = uVar11;
              if (uVar11 < uVar20) {
                do {
                  puVar6 = (undefined8 *)(*piVar9 + uVar17 * 8);
                  uVar17 = uVar17 + 1;
                  puVar6[-1] = *puVar6;
                  uVar20 = *puVar1;
                } while (uVar17 < uVar20);
              }
              *puVar1 = uVar20 - 1;
            }
            *(longlong *)(iVar12 + 0x1c38) = *(longlong *)(iVar12 + 0x1c38) - local_c0;
            puVar10 = *(undefined4 **)puVar4;
            if (puVar10[1] == 0) {
              if (puVar10 != (undefined4 *)0x0) {
                FUN_10156270(*puVar10);
                FUN_10156200(puVar10,0xc);
              }
              FUN_1013bd48(iVar12 + 0x1c5c,&local_b8);
            }
            iVar21 = (int)((ulonglong)uVar16 >> 0x20);
            if (iVar21 == *(int *)(iVar12 + 0x1c78)) {
              FUN_1014ee60(piVar3);
            }
            else if (iVar21 == *piVar5) {
              *(undefined4 *)(*piVar3 + iVar21 * 0xc) = 0;
              *piVar5 = *(int *)(*piVar3 + iVar21 * 0xc + 4);
            }
            else {
              *(undefined4 *)(*piVar3 + iVar21 * 0xc) = 0;
              iVar8 = *piVar3 + iVar21 * 0xc;
              *(undefined4 *)(*piVar3 + *(int *)(iVar8 + 4) * 0xc + 8) = *(undefined4 *)(iVar8 + 8);
              iVar8 = *piVar3 + iVar21 * 0xc;
              *(undefined4 *)(*piVar3 + *(int *)(iVar8 + 8) * 0xc + 4) = *(undefined4 *)(iVar8 + 4);
              *(undefined4 *)(*piVar3 + iVar21 * 0xc + 8) =
                   *(undefined4 *)(*piVar3 + *piVar5 * 0xc + 8);
              *(int *)(*piVar3 + iVar21 * 0xc + 4) = *piVar5;
              *(int *)(*piVar3 + *piVar5 * 0xc + 8) = iVar21;
              iVar8 = *(int *)(*piVar3 + iVar21 * 0xc + 8);
              if (iVar8 != -1) {
                *(int *)(*piVar3 + iVar8 * 0xc + 4) = iVar21;
              }
            }
            local_f0._0_4_ = (undefined4 *)uVar16;
          }
          uVar11 = uVar11 - 1;
        } while ((undefined4 *)local_f0 == (undefined4 *)0x0);
      }
    }
    (*(code *)PTR_FUN_101910c4)(iVar12 + 0x1c40);
    if ((undefined4 *)local_f0 == (undefined4 *)0x0) {
      iVar8 = *(int *)(param_1 + 8);
      iVar12 = *(int *)(param_1 + 0x10);
      iVar21 = 0;
      if (iVar8 != 0) {
        iVar21 = iVar8 + 0x520;
      }
      uVar15 = *(undefined4 *)(iVar8 + 0x176c0);
      uVar11 = *(uint *)(param_1 + 0x14);
      local_f0._0_4_ = (undefined4 *)FUN_10156160(0x48);
      if ((undefined4 *)local_f0 == (undefined4 *)0x0) {
        local_f0._0_4_ = (undefined4 *)0x0;
      }
      else {
        ((undefined4 *)local_f0)[2] = iVar21;
        ((undefined4 *)local_f0)[3] = iVar12;
        ((undefined4 *)local_f0)[4] = 0;
        *(undefined8 *)((undefined4 *)local_f0 + 6) = 0;
        *(undefined8 *)((undefined4 *)local_f0 + 8) = 0;
        ((undefined4 *)local_f0)[10] = uVar11;
        *(undefined8 *)((undefined4 *)local_f0 + 0xb) = 0;
        *(undefined1 *)((undefined4 *)local_f0 + 0xd) = 0;
        *(undefined4 *)local_f0 = &PTR_FUN_101853a4;
        ((undefined4 *)local_f0)[0xe] = &PTR_D3DPERF_GetStatus_native_1018538c;
        ((undefined4 *)local_f0)[0x10] = 0;
        ((undefined4 *)local_f0)[0x11] = uVar15;
      }
      if ((undefined4 *)local_f0 != (undefined4 *)0x0) {
        local_98[0] = 1;
        uStack_88 = (ulonglong)(uint)((undefined4 *)local_f0)[10];
        local_b0[1] = 0;
        local_b0[2] = 0;
        local_b0[3] = 0;
        local_b0[4] = 0;
        local_68 = 0;
        local_90 = 0x10000;
        local_70 = 0x100000000;
        local_80 = 0x1000100000001;
        uStack_78 = 0x100000000;
        uVar15 = 0;
        if (iVar19 == 2) {
          uVar15 = 0xac3;
        }
        local_b0[0] = iVar19;
        FUN_10130f78(((undefined4 *)local_f0)[2],((undefined4 *)local_f0)[3],local_b0,0,local_98,
                     uVar15,0,in_x7,(undefined4 *)local_f0 + 0x10);
        if (((undefined4 *)local_f0)[0x10] == 0) {
          FUN_1013be30((undefined4 *)local_f0);
          FUN_10156200((undefined4 *)local_f0,0x48);
          local_f0._0_4_ = (undefined4 *)0x0;
        }
      }
      goto LAB_10059078;
    }
LAB_1005907c:
    puVar1 = (uint *)(param_1 + 0x2c);
    puVar2 = (uint *)(param_1 + 0x28);
    uVar11 = *puVar1;
    piVar3 = (int *)(param_1 + 0x24);
    local_f0 = CONCAT44(*(undefined4 *)(param_1 + 0x30),(undefined4 *)local_f0);
    if (*puVar2 == uVar11) {
      uVar20 = uVar11 << 1;
      if (uVar11 == 0) {
        uVar20 = 0x10;
      }
      iVar19 = uVar20 * 8;
      if (uVar20 >> 0x1d != 0) {
        iVar19 = -1;
      }
      iVar19 = FUN_10156250(iVar19);
      if (iVar19 == 0) {
        if ((undefined4 *)local_f0 != (undefined4 *)0x0) {
          (*pcVar13)();
          (*extraout_w11_00)((undefined4 *)local_f0,1);
        }
        goto LAB_10059188;
      }
      FUN_10156540(iVar19,*piVar3,((ulonglong)*puVar1 & 0x1fffffff) << 3);
      FUN_10156270(*piVar3);
      *piVar3 = iVar19;
      *puVar1 = uVar20;
    }
    uVar16 = 1;
    *(undefined8 *)(*piVar3 + *puVar2 * 8) = local_f0;
    uVar11 = *puVar2;
    *puVar2 = uVar11 + 1;
    *(uint *)(*piVar3 + *(int *)(param_1 + 0x34) * 8 + 4) = uVar11;
    *(int *)(param_1 + 0x34) = *puVar2 - 1;
  }
  return uVar16;
}

