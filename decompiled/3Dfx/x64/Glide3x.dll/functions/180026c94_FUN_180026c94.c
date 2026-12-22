/*
 * FUN_180026c94 at 180026c94
 * undefined __fastcall FUN_180026c94(undefined1 * param_1, int param_2)
 * Address ranges: 180026c94-18002724d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026c94(undefined1 *param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  float fVar18;
  uint local_res10;
  uint local_res18;
  uint local_res20;
  uint local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  
  uVar12 = 0;
  puVar15 = (undefined4 *)&DAT_00000004;
  if ((param_2 == 9) || (param_2 == 10)) {
    local_60 = (undefined4 *)&DAT_18006b964;
    puVar9 = (uint *)&DAT_18006b860;
    local_58 = (undefined4 *)&DAT_18006ba68;
    puVar16 = (undefined4 *)&DAT_18006b960;
    local_50 = (undefined4 *)&DAT_18006b968;
    puVar8 = (undefined4 *)&DAT_18006ba60;
    local_48 = (undefined4 *)&DAT_18006ba6c;
    puVar17 = (uint *)&DAT_18006b864;
    local_40 = (undefined4 *)&DAT_18006b96c;
    puVar7 = (uint *)&DAT_18006b868;
    puVar6 = (uint *)&DAT_18006b86c;
    puVar14 = (uint *)&DAT_18006b564;
    puVar15 = (undefined4 *)&DAT_18006ba64;
  }
  else if ((param_2 == 0xb) || (param_2 == 0xc)) {
    local_60 = (undefined4 *)&DAT_18006b974;
    puVar9 = (uint *)&DAT_18006b870;
    local_58 = (undefined4 *)&DAT_18006ba78;
    puVar16 = (undefined4 *)&DAT_18006b970;
    local_50 = (undefined4 *)&DAT_18006b978;
    puVar8 = (undefined4 *)&DAT_18006ba70;
    local_48 = (undefined4 *)&DAT_18006ba7c;
    puVar17 = (uint *)&DAT_18006b874;
    local_40 = (undefined4 *)&DAT_18006b97c;
    puVar7 = (uint *)&DAT_18006b878;
    puVar6 = (uint *)&DAT_18006b87c;
    puVar14 = (uint *)&DAT_18006b574;
    puVar15 = (undefined4 *)&DAT_18006ba74;
  }
  else if ((param_2 == 0xd) || (param_2 == 0xe)) {
    local_60 = (undefined4 *)&DAT_18006b984;
    puVar9 = (uint *)&DAT_18006b880;
    local_58 = (undefined4 *)&DAT_18006ba88;
    puVar16 = (undefined4 *)&DAT_18006b980;
    local_50 = (undefined4 *)&DAT_18006b988;
    puVar8 = (undefined4 *)&DAT_18006ba80;
    local_48 = (undefined4 *)&DAT_18006ba8c;
    puVar17 = (uint *)&DAT_18006b884;
    local_40 = (undefined4 *)&DAT_18006b98c;
    puVar7 = (uint *)&DAT_18006b888;
    puVar6 = (uint *)&DAT_18006b88c;
    puVar14 = (uint *)&DAT_18006b584;
    puVar15 = (undefined4 *)&DAT_18006ba84;
  }
  else {
    puVar6 = (uint *)&DAT_0000000c;
    local_60 = (undefined4 *)&DAT_00000004;
    local_48 = (undefined4 *)&DAT_0000000c;
    puVar9 = (uint *)0x0;
    local_40 = (undefined4 *)&DAT_0000000c;
    puVar8 = (undefined4 *)0x0;
    puVar16 = (undefined4 *)0x0;
    local_58 = (undefined4 *)&DAT_00000008;
    puVar17 = (uint *)&DAT_00000004;
    local_50 = (undefined4 *)&DAT_00000008;
    puVar14 = (uint *)&DAT_00000004;
    puVar7 = (uint *)&DAT_00000008;
  }
  if (param_2 < 8) {
    if (param_2 == 7) {
      uVar5 = 0;
      uVar12 = 0;
      do {
        uVar10 = uVar12 + 1;
        fVar18 = (float)uVar12;
        iVar1 = (int)uVar5;
        *(float *)(param_1 + (ulonglong)(iVar1 + 2) * 4) = fVar18;
        *(float *)(param_1 + (ulonglong)(iVar1 + 1) * 4) = fVar18;
        *(float *)(param_1 + uVar5 * 4) = fVar18;
        uVar5 = (ulonglong)(iVar1 + 4);
        *(undefined4 *)(param_1 + (ulonglong)(iVar1 + 3) * 4) = 0x437f0000;
        uVar12 = uVar10;
      } while (uVar10 < 0x100);
      return;
    }
    if (param_2 != 0) {
      if (param_2 == 1) {
        uVar5 = 0;
        uVar12 = 0;
        do {
          iVar1 = (int)uVar5;
          *(undefined4 *)(param_1 + (ulonglong)(iVar1 + 2) * 4) = 0;
          *(undefined4 *)(param_1 + (ulonglong)(iVar1 + 1) * 4) = 0;
          *(undefined4 *)(param_1 + uVar5 * 4) = 0;
          uVar10 = uVar12 + 1;
          uVar5 = (ulonglong)(iVar1 + 4);
          *(float *)(param_1 + (ulonglong)(iVar1 + 3) * 4) = (float)uVar12;
          uVar12 = uVar10;
        } while (uVar10 < 0x100);
        return;
      }
      if (((param_2 == 2) || (param_2 == 3)) || (param_2 == 4)) {
        uVar5 = 0;
        do {
          iVar1 = (int)uVar5;
          *(undefined4 *)(param_1 + (ulonglong)(iVar1 + 2) * 4) = 0;
          *(undefined4 *)(param_1 + (ulonglong)(iVar1 + 1) * 4) = 0;
          *(undefined4 *)(param_1 + uVar5 * 4) = 0;
          uVar5 = (ulonglong)(iVar1 + 4U);
          *(undefined4 *)(param_1 + (ulonglong)(iVar1 + 3) * 4) = 0x437f0000;
        } while (iVar1 + 4U != 0x400);
        return;
      }
      if (param_2 == 5) {
        uVar5 = 0;
        do {
          uVar13 = (uint)uVar5;
          uVar10 = (uint)(uVar5 >> 3);
          *(float *)(param_1 + (ulonglong)uVar12 * 4) =
               (float)((uVar10 & 0x18 | uVar13 & 0xe0) >> 3 | uVar13 & 0xe0);
          uVar3 = uVar13 & 3;
          uVar5 = (ulonglong)(uVar13 + 1);
          *(float *)(param_1 + (ulonglong)(uVar12 + 1) * 4) =
               (float)((uVar13 & 0x1c) * 8 | uVar10 & 3 | uVar13 & 0x1c);
          *(float *)(param_1 + (ulonglong)(uVar12 + 2) * 4) =
               (float)(((uVar3 * 4 | uVar3) << 2 | uVar3) << 2 | uVar3);
          uVar10 = uVar12 + 3;
          uVar12 = uVar12 + 4;
          *(undefined4 *)(param_1 + (ulonglong)uVar10 * 4) = 0x437f0000;
        } while (uVar13 + 1 < 0x100);
        return;
      }
      if (param_2 == 6) {
        uVar5 = 0;
        uVar12 = 0;
        do {
          uVar10 = uVar12 + 1;
          fVar18 = (float)uVar12;
          iVar1 = (int)uVar5;
          *(float *)(param_1 + (ulonglong)(iVar1 + 3) * 4) = fVar18;
          *(float *)(param_1 + (ulonglong)(iVar1 + 2) * 4) = fVar18;
          *(float *)(param_1 + (ulonglong)(iVar1 + 1) * 4) = fVar18;
          *(float *)(param_1 + uVar5 * 4) = fVar18;
          uVar5 = (ulonglong)(iVar1 + 4);
          uVar12 = uVar10;
        } while (uVar10 < 0x100);
        return;
      }
    }
LAB_1800270a2:
    FUN_18005f9f0(param_1,0,0x1000);
    return;
  }
  local_res10 = 0xffffffff;
  puVar4 = (uint *)0x0;
  local_68 = 0;
  if (param_2 == 8) {
    uVar5 = 0;
    uVar11 = 0;
    do {
      uVar12 = (uint)uVar5;
      uVar2 = uVar5 >> 4;
      fVar18 = (float)((uVar12 & 0xf) << 4 | uVar12 & 0xf);
      iVar1 = (int)uVar11;
      *(float *)(param_1 + (ulonglong)(iVar1 + 2) * 4) = fVar18;
      *(float *)(param_1 + (ulonglong)(iVar1 + 1) * 4) = fVar18;
      *(float *)(param_1 + uVar11 * 4) = fVar18;
      uVar5 = (ulonglong)(uVar12 + 1);
      uVar11 = (ulonglong)(iVar1 + 4);
      *(float *)(param_1 + (ulonglong)(iVar1 + 3) * 4) = (float)(uVar12 & 0xf0 | (uint)uVar2 & 0xf);
    } while (uVar12 + 1 < 0x100);
    return;
  }
  if (param_2 != 9) {
    if (param_2 == 10) {
      local_res10 = 0;
    }
    else {
      if (param_2 == 0xb) goto LAB_1800270c6;
      if (param_2 != 0xc) {
        if (param_2 == 0xd) goto LAB_1800270c6;
        if (param_2 != 0xe) goto LAB_1800270a2;
      }
    }
    local_68 = 8;
    puVar4 = (uint *)&DAT_00000008;
  }
LAB_1800270c6:
  local_res20 = 0;
  local_res18 = 0;
  do {
    uVar12 = *puVar17;
    uVar10 = *puVar7;
    uVar3 = local_res18 << (sbyte)puVar4;
    uVar13 = ((int)(short)uVar3 & *puVar6 | *puVar14) & local_res10;
    *(float *)(param_1 + (ulonglong)local_res20 * 4) =
         (float)((*puVar9 & uVar3) >> ((byte)*puVar8 & 0x1f) |
                (*puVar9 & uVar3) >> ((byte)*puVar16 & 0x1f));
    *(float *)(param_1 + (ulonglong)(local_res20 + 1) * 4) =
         (float)((uVar12 & uVar3) >> ((byte)*puVar15 & 0x1f) |
                (uVar12 & uVar3) >> ((byte)*local_60 & 0x1f));
    *(float *)(param_1 + (ulonglong)(local_res20 + 2) * 4) =
         (float)((uVar10 & uVar3) >> ((byte)*local_58 & 0x1f) |
                (uVar10 & uVar3) << ((byte)*local_50 & 0x1f));
    puVar4 = (uint *)(ulonglong)local_68;
    uVar12 = local_res20 + 3;
    local_res20 = local_res20 + 4;
    *(float *)(param_1 + (ulonglong)uVar12 * 4) =
         (float)(uVar13 >> ((byte)*local_48 & 0x1f) | uVar13 >> ((byte)*local_40 & 0x1f));
    local_res18 = local_res18 + 1;
  } while (local_res18 < 0x100);
  return;
}

