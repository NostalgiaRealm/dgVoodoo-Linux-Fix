/*
 * FUN_100201c0 at 100201c0
 * undefined FUN_100201c0(void)
 * Address ranges: 100201c0-100203f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100201c0(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar1 = (uint *)(param_1 + 2);
  uVar9 = *puVar1;
  uVar13 = 0;
  if (uVar9 != 0) {
    uVar10 = 0;
    uVar8 = uVar9;
    do {
      uVar13 = uVar8 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*param_1 + uVar13 * 0x38);
      uVar5 = uVar13;
      if (uVar12 < 0x5e) {
        if (0x5c < uVar12) break;
        uVar10 = uVar13 + 1;
        uVar13 = uVar10;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar10);
    if ((uVar13 != uVar9) && (iVar6 = uVar13 * 0x38, *(longlong *)(iVar6 + *param_1) == 0x5d))
    goto LAB_100203d0;
  }
  puVar2 = (uint *)(param_1 + 1);
  if (uVar9 == *puVar2) {
    uVar12 = (ulonglong)(*puVar2 << 1) * 0x38;
    uVar11 = (undefined4)uVar12;
    if (uVar12 >> 0x20 != 0) {
      uVar11 = 0xffffffff;
    }
    iVar6 = FUN_1009ed10(uVar11);
    if (iVar6 != 0) {
      uVar9 = 0;
      if (*puVar2 != 0) {
        do {
          uVar10 = uVar9 + 1;
          puVar7 = (undefined8 *)(*param_1 + uVar9 * 0x38);
          puVar3 = (undefined8 *)(iVar6 + uVar9 * 0x38);
          uVar16 = *puVar7;
          uVar15 = puVar7[3];
          uVar14 = puVar7[2];
          puVar3[1] = puVar7[1];
          *puVar3 = uVar16;
          puVar3[3] = uVar15;
          puVar3[2] = uVar14;
          uVar14 = puVar7[4];
          puVar3[5] = puVar7[5];
          puVar3[4] = uVar14;
          puVar3[6] = puVar7[6];
          uVar9 = uVar10;
        } while (uVar10 < *puVar2);
      }
      FUN_1009ed30(*param_1);
      *param_1 = iVar6;
      *puVar2 = *puVar2 << 1;
    }
  }
  for (uVar9 = *puVar1; uVar13 < uVar9; uVar9 = uVar9 - 1) {
    puVar7 = (undefined8 *)(*param_1 + uVar9 * 0x38);
    puVar7[1] = puVar7[-6];
    *puVar7 = puVar7[-7];
    puVar7[3] = puVar7[-4];
    puVar7[2] = puVar7[-5];
    puVar7[5] = puVar7[-2];
    puVar7[4] = puVar7[-3];
    puVar7[6] = puVar7[-1];
  }
  iVar6 = uVar13 * 0x38;
  *(undefined8 *)(iVar6 + *param_1) = 0x5d;
  uVar16 = uRam100c3b50;
  uVar15 = _DAT_100c3b48;
  uVar14 = _DAT_100c3b38;
  iVar4 = iVar6 + *param_1;
  *(undefined8 *)(iVar4 + 0x10) = uRam100c3b40;
  *(undefined8 *)(iVar4 + 8) = uVar14;
  *(undefined8 *)(iVar4 + 0x20) = uVar16;
  *(undefined8 *)(iVar4 + 0x18) = uVar15;
  *(undefined8 *)(iVar4 + 0x28) = DAT_100c3b58;
  *(undefined4 *)(iVar4 + 0x30) = DAT_100c3b60;
  puVar7 = (undefined8 *)FUN_1009ec20(0x2c);
  uVar16 = uRam100c3b50;
  uVar15 = _DAT_100c3b48;
  uVar14 = _DAT_100c3b38;
  if (puVar7 != (undefined8 *)0x0) {
    puVar7[1] = uRam100c3b40;
    *puVar7 = uVar14;
    puVar7[3] = uVar16;
    puVar7[2] = uVar15;
    puVar7[4] = DAT_100c3b58;
    *(undefined4 *)(puVar7 + 5) = DAT_100c3b60;
  }
  *(undefined8 **)(iVar6 + *param_1 + 0x34) = puVar7;
  *puVar1 = *puVar1 + 1;
LAB_100203d0:
  return *(undefined4 *)(iVar6 + *param_1 + 0x34);
}

