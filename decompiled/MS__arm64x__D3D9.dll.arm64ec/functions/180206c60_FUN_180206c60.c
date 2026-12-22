/*
 * FUN_180206c60 at 180206c60
 * undefined FUN_180206c60(void)
 * Address ranges: 180206c60-18020701f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180206c60(longlong *param_1,int *param_2,undefined8 param_3,int param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,longlong *param_8,undefined8 param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  int local_a8;
  int iStack_a4;
  int local_a0;
  undefined8 local_98;
  int *local_90;
  undefined8 local_88;
  longlong *local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  int local_60;
  int iStack_5c;
  undefined8 local_58;
  undefined8 *local_50;
  longlong *local_48;
  
  local_b0 = param_5;
  local_98 = param_7;
  local_90 = param_2;
  local_48 = param_1;
  thunk_FUN_18021cdd8(param_1 + 5);
  local_b8 = 0;
  if ((char)param_1[10] == '\0') {
    uVar11 = *(uint *)((longlong)param_1 + 0xc);
    uVar8 = 0;
    if (uVar11 == 0) goto LAB_180206ff8;
    uVar9 = uVar11;
    do {
      uVar3 = uVar9 + uVar8 >> 1;
      uVar6 = (ulonglong)uVar3;
      piVar10 = *(int **)(*param_1 + uVar6 * 0x18);
      if (piVar10 <= param_2) {
        if (param_2 <= piVar10) break;
        uVar8 = uVar3 + 1;
        uVar6 = (ulonglong)uVar8;
        uVar3 = uVar9;
      }
      uVar9 = uVar3;
    } while (uVar9 != uVar8);
    if (((uint)uVar6 == uVar11) || (*(int **)(*param_1 + uVar6 * 0x18) != param_2))
    goto LAB_180206ff8;
  }
  puVar4 = (undefined4 *)FUN_180207560(local_48,&local_90);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    local_c0 = -1;
    puVar5 = (undefined8 *)FUN_180207738(puVar4 + 2,&local_c0);
    if (puVar5 == (undefined8 *)0x0) {
      local_c0 = 0;
    }
    else {
      local_c0 = *(int *)((longlong)puVar5 + 0x14);
    }
    uVar8 = puVar4[6];
    uVar6 = 0;
    iVar12 = local_c0;
    if (uVar8 != 0) {
      local_78 = 0;
      local_88 = param_6;
      local_80 = param_8;
      do {
        uVar6 = (ulonglong)uVar8;
        uVar8 = uVar8 - 1;
        if (uVar8 < (uint)puVar4[6]) {
          lVar1 = *(longlong *)(puVar4 + 4) + (ulonglong)uVar8 * 0x30;
          local_50 = (undefined8 *)(lVar1 + 0x18);
          puVar13 = (undefined8 *)(lVar1 + 0x10);
          local_90 = (int *)(lVar1 + 0x24);
          piVar10 = (int *)(lVar1 + 0x20);
          puVar14 = (undefined8 *)(lVar1 + 0x28);
        }
        else {
          local_50 = (undefined8 *)&DAT_00000010;
          puVar13 = (undefined8 *)&DAT_00000008;
          local_90 = (int *)&DAT_0000001c;
          piVar10 = (int *)&DAT_00000018;
          puVar14 = (undefined8 *)&DAT_00000020;
        }
        if (*piVar10 != -1) {
          puVar5 = (undefined8 *)FUN_180206420(puVar5,puVar13);
          local_bc = param_4;
          if (local_80 != (longlong *)0x0) {
            uVar7 = 0;
            if (*(uint *)(local_80 + 1) != 0) {
              do {
                if (*piVar10 == *(int *)(*local_80 + 4 + uVar7 * 8)) {
                  local_bc = *(int *)(*local_80 + uVar7 * 8);
                  local_78 = 1L << (uVar7 & 0x3f) | local_78;
                  break;
                }
                uVar11 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar11;
              } while (uVar11 < *(uint *)(local_80 + 1));
            }
          }
          if ((int)puVar5 != local_c0 || local_bc != param_4) {
            local_a0 = *piVar10;
            iStack_a4 = local_bc;
            local_a8 = (int)puVar5;
            puVar5 = (undefined8 *)FUN_180207428(param_9,&local_a8);
            if (local_bc != param_4) {
              *puVar13 = local_b0;
              *local_50 = local_88;
              *local_90 = local_bc;
              *puVar14 = local_98;
              goto LAB_180206ee4;
            }
          }
          while( true ) {
            uVar11 = (uint)uVar6;
            if ((uint)puVar4[6] <= uVar11) break;
            puVar5 = (undefined8 *)(*(longlong *)(puVar4 + 4) + (ulonglong)(uVar11 - 1) * 0x30);
            puVar13 = (undefined8 *)(*(longlong *)(puVar4 + 4) + uVar6 * 0x30);
            uVar15 = *puVar13;
            uVar17 = puVar13[3];
            uVar16 = puVar13[2];
            puVar5[1] = puVar13[1];
            *puVar5 = uVar15;
            puVar5[3] = uVar17;
            puVar5[2] = uVar16;
            uVar15 = puVar13[4];
            puVar5[5] = puVar13[5];
            puVar5[4] = uVar15;
            uVar6 = (ulonglong)(uVar11 + 1);
          }
          puVar4[6] = puVar4[6] - 1;
        }
LAB_180206ee4:
        param_8 = local_80;
        param_6 = local_88;
        uVar6 = local_78;
        iVar12 = local_c0;
      } while (uVar8 != 0);
    }
    if (param_8 != (longlong *)0x0) {
      uVar8 = *(uint *)(param_8 + 1);
      uVar7 = 0;
      local_c0 = param_4;
      if (uVar8 != 0) {
        do {
          if ((1L << (uVar7 & 0x3f) & uVar6) == 0) {
            piVar10 = (int *)(*param_8 + uVar7 * 8);
            iVar2 = *piVar10;
            if (iVar2 != iVar12) {
              local_70 = local_b0;
              local_60 = piVar10[1];
              local_58 = local_98;
              uStack_68 = param_6;
              iStack_5c = iVar2;
              FUN_1802077b8(puVar4 + 2,piVar10 + 1,&local_70);
              local_a0 = local_60;
              local_a8 = iVar12;
              iStack_a4 = iVar2;
              FUN_180207428(param_9,&local_a8);
              uVar8 = *(uint *)(param_8 + 1);
            }
          }
          uVar11 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar11;
          param_4 = local_c0;
        } while (uVar11 < uVar8);
      }
    }
    local_c0 = -1;
    puVar5 = (undefined8 *)FUN_180207738(puVar4 + 2,&local_c0);
    uVar15 = local_b0;
    if (puVar5 == (undefined8 *)0x0) {
      local_60 = -1;
      local_c0 = -1;
      local_70 = local_b0;
      local_58 = local_98;
      uStack_68 = param_6;
      iStack_5c = param_4;
      FUN_1802077b8(puVar4 + 2,&local_c0,&local_70);
    }
    else {
      local_b8 = FUN_180206420(puVar5,puVar5);
      *puVar5 = uVar15;
      puVar5[1] = param_6;
      *(undefined4 *)(puVar5 + 2) = 0xffffffff;
      *(int *)((longlong)puVar5 + 0x14) = param_4;
      puVar5[3] = local_98;
    }
  }
LAB_180206ff8:
  thunk_FUN_18021cdec(local_48 + 5);
  return local_b8;
}

