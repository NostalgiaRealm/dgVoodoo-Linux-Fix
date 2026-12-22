/*
 * FUN_180082bd0 at 180082bd0
 * undefined FUN_180082bd0(void)
 * Address ranges: 180082bd0-180082e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180082bd0(longlong param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  
  puVar2 = (uint *)&DAT_00000040;
  if (param_2 != 0) {
    puVar2 = (uint *)(param_2 + -0xa0);
  }
  uVar5 = *puVar2;
  puVar11 = (undefined8 *)FUN_1800ffaf8(0x290);
  if (puVar11 != (undefined8 *)0x0) {
    bVar9 = param_2 != 0;
    puVar3 = (undefined4 *)&DAT_00000178;
    if (bVar9) {
      puVar3 = (undefined4 *)(param_2 + 0x98);
    }
    uVar6 = *puVar3;
    puVar2 = (uint *)&DAT_00000174;
    if (bVar9) {
      puVar2 = (uint *)(param_2 + 0x94);
    }
    uVar7 = *puVar2;
    puVar2 = (uint *)&DAT_00000170;
    if (bVar9) {
      puVar2 = (uint *)(param_2 + 0x90);
    }
    uVar8 = *puVar2;
    puVar2 = (uint *)&DAT_00000028;
    if (bVar9) {
      puVar2 = (uint *)(param_2 + -0xb8);
    }
    uVar13 = (ulonglong)*puVar2;
    puVar2 = (uint *)&DAT_00000024;
    if (bVar9) {
      puVar2 = (uint *)(param_2 + -0xbc);
    }
    uVar12 = (ulonglong)*puVar2;
    puVar3 = (undefined4 *)&DAT_00000044;
    if (param_3 != 0) {
      puVar3 = (undefined4 *)(param_3 + -0x9c);
    }
    puVar4 = (undefined4 *)&DAT_0000002c;
    if (param_3 != 0) {
      puVar4 = (undefined4 *)(param_3 + -0xb4);
    }
    FUN_18008a9a0(puVar11,param_1,*(undefined4 *)(param_1 + 0x68),uVar12,uVar13,*puVar4,1,*puVar3,
                  uVar5 & 1 | (uint)((uVar5 & 8) != 0) << 3,0);
    *(undefined4 *)(puVar11 + 0x1d) = 1;
    puVar11[0x1f] = 0;
    puVar11[0x1e] = 0;
    puVar11[0x21] = 0;
    puVar11[0x20] = 0;
    *puVar11 = &PTR_FUN_18022e478;
    puVar11[0x1c] = &PTR_FUN_18022e3d0;
    puVar11[0x22] = param_1;
    lVar14 = *(longlong *)(param_1 + 0x1cf60);
    puVar11[0x27] = 0;
    puVar11[0x28] = 0;
    puVar11[0x29] = 0;
    puVar11[0x2a] = 0;
    puVar11[0x23] = lVar14;
    *(uint *)(puVar11 + 0x24) = *(uint *)(puVar11 + 4);
    puVar11[0x25] = lVar14 + (ulonglong)*(uint *)(puVar11 + 4) * 0x18c0 + 0x6b0;
    puVar11[0x26] = 0;
    puVar11[0x2c] = 0;
    puVar11[0x2b] = 0;
    lVar15 = puVar11[10];
    *(undefined4 *)(puVar11 + 0x2d) = 0x100;
    *puVar11 = &PTR_FUN_18022e598;
    uVar5 = *(uint *)(puVar11 + 4);
    *(uint *)(puVar11 + 0x2e) = uVar8;
    *(uint *)((longlong)puVar11 + 0x174) = uVar7;
    puVar11[0x1c] = &PTR_FUN_18022e6a8;
    *(undefined4 *)(puVar11 + 0x2f) = uVar6;
    puVar11[0x30] = lVar15;
    pcVar1 = (char *)((longlong)puVar11 + 0x249);
    *(uint *)(puVar11 + 0x31) = uVar5;
    puVar11[0x34] = 0;
    puVar11[0x35] = 0;
    lVar14 = lVar15 + (ulonglong)uVar5 * 0x18c0 + 0x6b0;
    puVar11[0x36] = 0;
    puVar11[0x37] = 0;
    puVar11[0x32] = lVar14;
    puVar11[0x33] = 0;
    puVar11[0x3a] = lVar14;
    puVar11[0x3b] = 0;
    puVar11[0x42] = lVar14;
    puVar11[0x43] = 0;
    puVar11[0x38] = lVar15;
    *(uint *)(puVar11 + 0x39) = uVar5;
    puVar11[0x3c] = 0;
    puVar11[0x3d] = 0;
    puVar11[0x3e] = 0;
    puVar11[0x3f] = 0;
    *(bool *)(puVar11 + 0x49) = *(uint *)((longlong)puVar11 + 0x2c) < 0xe;
    puVar11[0x40] = lVar15;
    *(uint *)(puVar11 + 0x41) = uVar5;
    puVar11[0x44] = 0;
    puVar11[0x45] = 0;
    puVar11[0x46] = 0;
    puVar11[0x47] = 0;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    *(float *)(puVar11 + 0x48) = (float)uVar8 / (float)(uVar12 & 0xffffffff);
    *(float *)((longlong)puVar11 + 0x244) = (float)uVar7 / (float)(uVar13 & 0xffffffff);
    puVar11[0x4b] = 0;
    puVar11[0x4a] = 0;
    puVar11[0x4d] = 0;
    puVar11[0x4c] = 0;
    puVar11[0x4f] = 0;
    puVar11[0x4e] = 0;
    puVar11[0x51] = 0;
    puVar11[0x50] = 0;
    *(undefined4 *)(puVar11 + 0x1d) = 2;
    uVar13 = FUN_180085f50(puVar11);
    if ((uVar13 & 1) != 0) {
      if (*pcVar1 == '\0') {
        cVar10 = FUN_180087ba8(puVar11);
        *pcVar1 = cVar10;
      }
      return puVar11 + 0x1c;
    }
    FUN_180087820(puVar11);
    FUN_1800ffb38(puVar11,0x290);
  }
  return (undefined8 *)0x0;
}

