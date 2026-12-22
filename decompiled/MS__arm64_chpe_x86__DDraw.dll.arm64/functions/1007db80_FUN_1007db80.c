/*
 * FUN_1007db80 at 1007db80
 * undefined FUN_1007db80(void)
 * Address ranges: 1007db80-1007e103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1007db80(int param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  int *piVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 local_70;
  uint *local_6c;
  uint *local_68;
  int *local_64;
  uint *local_60;
  int local_5c;
  undefined4 local_58;
  uint *puStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  puVar19 = (uint *)(param_1 + 0x10);
  if ((uint *)*puVar19 < param_2) {
    return (int *)0xffffffff;
  }
  local_5c = param_1 + 0x1c;
  (*(code *)PTR_FUN_100c90b0)(local_5c);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x48);
  piVar12 = (int *)0xffffffff;
  if (*puVar1 != 0) {
    uVar18 = 0;
    local_64 = (int *)0xffffffff;
    local_6c = param_2;
    local_68 = puVar1;
    local_60 = puVar19;
    if (*puVar1 == 0) {
      puVar19 = (uint *)&DAT_00000004;
      goto LAB_1007dc2c;
    }
    do {
      puVar19 = (uint *)(*(int *)(param_1 + 0x44) + (uVar18 << 4 | 0xc));
LAB_1007dc2c:
      uVar7 = (*pcVar6)();
      uVar9 = (*extraout_w11)(uVar7);
      uVar16 = *puVar19;
      uVar13 = (ulonglong)uVar16;
      uVar14 = 0xffffffff;
      uVar15 = *(uint *)(uVar16 + 0xc);
      if (uVar15 != 0xffffffff) {
        do {
          uVar11 = (ulonglong)uVar15;
          piVar12 = (int *)(*(int *)uVar13 + uVar15 * 0x18);
          if (*piVar12 == -1) break;
          puVar19 = (uint *)(piVar12 + 4);
          if (uVar9 < *(ulonglong *)(piVar12 + 2)) {
            uVar15 = *puVar19;
            uVar14 = uVar11;
          }
          else {
            uVar10 = uVar15;
            param_1 = FUN_1007d9c0(param_1,*piVar12,piVar12[1]);
            uVar15 = *puVar19;
            *piVar12 = -1;
            iVar8 = (int)uVar14;
            if (uVar15 != 0xffffffff) {
              piVar12 = (int *)uVar13;
              if (*(int *)(*piVar12 + uVar15 * 0x18) != -1) {
                if (iVar8 == -1) {
                  *(uint *)(uVar16 + 0xc) = uVar15;
                }
                else {
                  *(uint *)(*piVar12 + iVar8 * 0x18 + 0x10) = uVar15;
                }
                *puVar19 = *(uint *)(*piVar12 + *(int *)(uVar16 + 0x10) * 0x18 + 0x10);
                *(uint *)(*piVar12 + *(int *)(uVar16 + 0x10) * 0x18 + 0x10) = uVar10;
                goto LAB_1007dd58;
              }
            }
            if (iVar8 != -1) {
              *(int *)(uVar16 + 0x10) = iVar8;
            }
          }
LAB_1007dd58:
        } while (uVar15 != 0xffffffff);
      }
      uVar18 = uVar18 + 1;
      piVar12 = local_64;
      param_2 = local_6c;
      puVar19 = local_60;
    } while (uVar18 < *local_68);
  }
  puVar1 = (uint *)(param_1 + 0x38);
  if ((int)*puVar1 < 1) {
LAB_1007ded0:
    local_70 = 0;
    local_50 = *(undefined4 *)(param_1 + 0xc);
    uStack_4c = *puVar19;
    local_48 = *(undefined4 *)(param_1 + 0x14);
    uStack_44 = 0;
    uVar7 = (*pcVar6)();
    iVar8 = (*extraout_w11_00)(uVar7,&local_50,&DAT_100c3af0,&local_70);
    if (iVar8 < 0) goto LAB_1007e0d4;
    local_68 = (uint *)FUN_1009ed10(*puVar19 >> 3);
    if (local_68 == (uint *)0x0) {
LAB_1007e0ac:
      uVar7 = (*pcVar6)();
      (*extraout_w11_01)(uVar7);
      goto LAB_1007e0d4;
    }
    piVar2 = (int *)(param_1 + 0x34);
    local_58 = local_70;
    local_6c = (uint *)(param_1 + 0x3c);
    uVar18 = *local_6c;
    local_64 = piVar2;
    puStack_54 = local_68;
    if (*puVar1 == uVar18) {
      local_60 = (uint *)(uVar18 << 1);
      if (uVar18 == 0) {
        local_60 = (uint *)&DAT_00000010;
      }
      iVar8 = (int)local_60 * 8;
      if ((uint)local_60 >> 0x1d != 0) {
        iVar8 = -1;
      }
      iVar8 = FUN_1009ed10(iVar8);
      if (iVar8 == 0) {
        FUN_1009ed30(local_68);
        goto LAB_1007e0ac;
      }
      FUN_1009f000(iVar8,*piVar2,((ulonglong)*local_6c & 0x1fffffff) << 3);
      FUN_1009ed30(*piVar2);
      *piVar2 = iVar8;
      *local_6c = (uint)local_60;
    }
    piVar2 = local_64;
    *(ulonglong *)(*local_64 + *puVar1 * 8) = CONCAT44(puStack_54,local_58);
    *puVar1 = *puVar1 + 1;
    FUN_1009f030(local_68,0,*puVar19 >> 3);
    uVar18 = *puVar1;
    if (uVar18 == 0) goto LAB_1007e0d4;
    uVar16 = 0;
  }
  else {
    uVar16 = 0xffffffff;
    uVar18 = 0;
    piVar2 = (int *)(param_1 + 0x34);
    do {
      if (uVar16 != 0xffffffff) goto LAB_1007e034;
      uVar10 = *puVar19;
      uVar14 = 0;
      pbVar4 = *(byte **)(*piVar2 + uVar18 * 8 + 4);
      uVar15 = -(uint)((*pbVar4 & 1) != 0);
      uVar16 = 0xffffffff;
      if (uVar10 != 0) {
        do {
          if (uVar15 == 0xffffffff) {
            uVar16 = -1 << (ulonglong)((uint)uVar14 & 0x1f);
            uVar15 = (uint)uVar14 & 0xffffffe0;
            for (puVar3 = (uint *)(pbVar4 + (int)(uVar14 >> 5) * 4); puVar3 < pbVar4 + (uVar10 >> 3)
                ; puVar3 = puVar3 + 1) {
              uVar16 = uVar16 & (*puVar3 ^ 0xffffffff);
              uVar16 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
              uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
              uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
              uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
              if ((1 - (uVar16 >> 5) & 0xff) != 0) {
                uVar15 = uVar16 + uVar15;
                break;
              }
              uVar15 = uVar15 + 0x20;
              uVar16 = 0xffffffff;
            }
          }
          else {
            uVar16 = -1 << (ulonglong)(uVar15 & 0x1f);
            uVar17 = uVar15 & 0xffffffe0;
            for (puVar3 = (uint *)(pbVar4 + (uVar15 >> 5) * 4); puVar3 < pbVar4 + (uVar10 >> 3);
                puVar3 = puVar3 + 1) {
              uVar16 = (*puVar3 & uVar16 & 0xaaaaaaaa) >> 1 | (*puVar3 & uVar16 & 0x55555555) << 1;
              uVar16 = (uVar16 & 0xcccccccc) >> 2 | (uVar16 & 0x33333333) << 2;
              uVar16 = (uVar16 & 0xf0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f) << 4;
              uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              uVar16 = (uint)LZCOUNT(uVar16 >> 0x10 | uVar16 << 0x10);
              if ((1 - (uVar16 >> 5) & 0xff) != 0) {
                uVar17 = uVar16 + uVar17;
                break;
              }
              uVar17 = uVar17 + 0x20;
              if (uVar10 < uVar17 - uVar15) break;
              uVar16 = 0xffffffff;
            }
            uVar16 = uVar15;
            if (param_2 <= (uint *)(uVar17 - uVar15)) break;
            uVar14 = (ulonglong)uVar17;
            uVar15 = 0xffffffff;
          }
          uVar16 = 0xffffffff;
        } while ((uint)uVar14 < uVar10);
      }
      uVar18 = uVar18 + 1;
    } while ((int)uVar18 < (int)*puVar1);
    if (uVar16 == 0xffffffff) goto LAB_1007ded0;
  }
LAB_1007e034:
  uVar15 = uVar16 + (int)param_2;
  if (uVar16 < uVar15) {
    iVar8 = *(int *)(*piVar2 + (uVar18 - 1) * 8 + 4);
    uVar10 = uVar16;
    do {
      uVar17 = -1 << (ulonglong)(uVar10 & 0x1f);
      uVar5 = uVar10 >> 5;
      uVar10 = (uVar10 & 0xffffffe0) + 0x20;
      puVar19 = (uint *)(iVar8 + uVar5 * 4);
      if (uVar15 < uVar10) {
        uVar17 = 0xffffffffU >> (ulonglong)(0x20 - uVar15 & 0x1f) & uVar17;
      }
      *puVar19 = *puVar19 | uVar17;
    } while (uVar10 < uVar15);
  }
  piVar12 = (int *)(uVar16 | (uVar18 - 1) * 0x10000);
LAB_1007e0d4:
  (*(code *)PTR_FUN_100c9100)(local_5c);
  return piVar12;
}

