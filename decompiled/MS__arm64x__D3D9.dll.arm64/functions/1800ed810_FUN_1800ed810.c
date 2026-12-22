/*
 * FUN_1800ed810 at 1800ed810
 * undefined FUN_1800ed810(void)
 * Address ranges: 1800ed810-1800edbbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800ed810(longlong *param_1,ulonglong param_2,undefined8 param_3,int param_4,undefined8 param_5,
             undefined8 param_6,ulonglong param_7,longlong *param_8,undefined8 param_9)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  ulonglong *puVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_c0;
  undefined4 uStack_bc;
  int local_b8;
  int iStack_b4;
  int local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong *local_90;
  ulonglong local_88;
  longlong *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  int iStack_64;
  ulonglong local_60;
  
  local_a8 = param_2;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 5);
  uVar4 = 0;
  if ((char)param_1[10] == '\0') {
    uVar13 = *(uint *)((longlong)param_1 + 0xc);
    uVar10 = 0;
    if (uVar13 == 0) goto LAB_1800edb8c;
    uVar11 = uVar13;
    do {
      uVar2 = uVar11 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar2;
      uVar12 = *(ulonglong *)(*param_1 + uVar8 * 0x18);
      if (uVar12 <= param_2) {
        if (param_2 <= uVar12) break;
        uVar10 = uVar2 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar2 = uVar11;
      }
      uVar11 = uVar2;
    } while (uVar11 != uVar10);
    if (((uint)uVar8 == uVar13) || (*(ulonglong *)(*param_1 + uVar8 * 0x18) != param_2))
    goto LAB_1800edb8c;
  }
  puVar5 = (undefined4 *)FUN_1800ee150(param_1,&local_a8);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    local_c0 = -1;
    lVar6 = FUN_1800ee328(puVar5 + 2,&local_c0);
    if (lVar6 == 0) {
      local_c0 = 0;
    }
    else {
      local_c0 = *(int *)(lVar6 + 0x14);
    }
    uVar10 = puVar5[6];
    uVar12 = 0;
    uVar8 = uVar12;
    iVar17 = local_c0;
    if (uVar10 != 0) {
      uStack_bc = 0;
      local_88 = 0;
      local_a8 = param_7;
      local_a0 = param_5;
      local_98 = param_6;
      local_90 = param_8;
      local_80 = param_1;
      do {
        uVar8 = (ulonglong)uVar10;
        uVar10 = uVar10 - 1;
        if (uVar10 < (uint)puVar5[6]) {
          lVar6 = *(longlong *)(puVar5 + 4) + (ulonglong)uVar10 * 0x30;
          puVar7 = (undefined8 *)(lVar6 + 0x10);
          piVar14 = (int *)(lVar6 + 0x20);
          puVar18 = (undefined8 *)(lVar6 + 0x18);
          piVar15 = (int *)(lVar6 + 0x24);
          puVar16 = (ulonglong *)(lVar6 + 0x28);
        }
        else {
          puVar7 = (undefined8 *)&DAT_00000008;
          piVar14 = (int *)&DAT_00000018;
          puVar18 = (undefined8 *)&DAT_00000010;
          piVar15 = (int *)&DAT_0000001c;
          puVar16 = (ulonglong *)&DAT_00000020;
        }
        if (*piVar14 != -1) {
          uVar12 = FUN_1800ed060(uVar12,puVar7);
          iVar17 = param_4;
          if (local_90 != (longlong *)0x0) {
            uVar9 = 0;
            if (*(uint *)(local_90 + 1) != 0) {
              do {
                if (*piVar14 == *(int *)(*local_90 + 4 + uVar9 * 8)) {
                  local_88 = 1L << (uVar9 & 0x3f) | local_88;
                  iVar17 = *(int *)(*local_90 + uVar9 * 8);
                  break;
                }
                uVar13 = (int)uVar9 + 1;
                uVar9 = (ulonglong)uVar13;
              } while (uVar13 < *(uint *)(local_90 + 1));
            }
          }
          if ((int)uVar12 != local_c0 || iVar17 != param_4) {
            local_b0 = *piVar14;
            local_b8 = (int)uVar12;
            iStack_b4 = iVar17;
            uVar12 = FUN_1800ee018(param_9,&local_b8);
            if (iVar17 != param_4) {
              *piVar15 = iVar17;
              *puVar7 = local_a0;
              *puVar18 = local_98;
              *puVar16 = local_a8;
              goto LAB_1800eda7c;
            }
          }
          while( true ) {
            uVar13 = (uint)uVar8;
            if ((uint)puVar5[6] <= uVar13) break;
            puVar7 = (undefined8 *)(*(longlong *)(puVar5 + 4) + (ulonglong)(uVar13 - 1) * 0x30);
            puVar18 = (undefined8 *)(*(longlong *)(puVar5 + 4) + uVar8 * 0x30);
            uVar21 = *puVar18;
            uVar20 = puVar18[3];
            uVar19 = puVar18[2];
            puVar7[1] = puVar18[1];
            *puVar7 = uVar21;
            puVar7[3] = uVar20;
            puVar7[2] = uVar19;
            uVar19 = puVar18[4];
            puVar7[5] = puVar18[5];
            puVar7[4] = uVar19;
            uVar8 = (ulonglong)(uVar13 + 1);
          }
          puVar5[6] = puVar5[6] - 1;
        }
LAB_1800eda7c:
        uVar8 = local_88;
        param_8 = local_90;
        param_1 = local_80;
        param_6 = local_98;
        param_5 = local_a0;
        param_7 = local_a8;
        iVar17 = local_c0;
        uVar4 = uStack_bc;
      } while (uVar10 != 0);
    }
    if (param_8 != (longlong *)0x0) {
      uVar10 = *(uint *)(param_8 + 1);
      uVar12 = 0;
      local_c0 = param_4;
      plVar3 = param_1;
      if (uVar10 != 0) {
        do {
          local_80 = plVar3;
          uStack_bc = uVar4;
          if ((1L << (uVar12 & 0x3f) & uVar8) == 0) {
            piVar14 = (int *)(*param_8 + uVar12 * 8);
            iVar1 = *piVar14;
            if (iVar1 != iVar17) {
              local_68 = piVar14[1];
              local_78 = param_5;
              uStack_70 = param_6;
              iStack_64 = iVar1;
              local_60 = param_7;
              FUN_1800ee3a8(puVar5 + 2,piVar14 + 1,&local_78);
              local_b0 = local_68;
              local_b8 = iVar17;
              iStack_b4 = iVar1;
              FUN_1800ee018(param_9,&local_b8);
              uVar10 = *(uint *)(param_8 + 1);
            }
          }
          uVar13 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar13;
          param_1 = local_80;
          uVar4 = uStack_bc;
          param_4 = local_c0;
          plVar3 = local_80;
        } while (uVar13 < uVar10);
      }
    }
    local_c0 = -1;
    puVar7 = (undefined8 *)FUN_1800ee328(puVar5 + 2,&local_c0);
    if (puVar7 == (undefined8 *)0x0) {
      local_68 = -1;
      local_c0 = -1;
      local_78 = param_5;
      uStack_70 = param_6;
      iStack_64 = param_4;
      local_60 = param_7;
      FUN_1800ee3a8(puVar5 + 2,&local_c0,&local_78);
    }
    else {
      uVar4 = FUN_1800ed060(puVar7,puVar7);
      *puVar7 = param_5;
      puVar7[1] = param_6;
      *(undefined4 *)(puVar7 + 2) = 0xffffffff;
      *(int *)((longlong)puVar7 + 0x14) = param_4;
      puVar7[3] = param_7;
    }
  }
LAB_1800edb8c:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 5);
  return uVar4;
}

