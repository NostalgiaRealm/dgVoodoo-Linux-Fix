/*
 * FUN_10069ca0 at 10069ca0
 * undefined FUN_10069ca0(void)
 * Address ranges: 10069ca0-1006a02b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10069ca0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong extraout_x12;
  uint uVar18;
  ulonglong extraout_x13;
  undefined4 *extraout_w14;
  undefined4 *puVar19;
  undefined4 *extraout_w15;
  undefined4 *puVar20;
  uint local_50 [2];
  undefined4 local_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  
  uStack_43 = *(undefined1 *)(param_1 + 0x86);
  local_48 = *(undefined4 *)(param_1 + 0x7c);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0xf6b4);
  uStack_44 = *(char *)(param_3 + 0x443) != '\0';
  if (*(char *)(param_3 + 0x4aa0) == '\x03') {
    uStack_44 = false;
    uVar16 = 0;
    do {
      if (0xb < uVar16) break;
      uVar5 = *(uint *)(param_3 + uVar16 * 4 + 0x4850);
      if ((((uVar5 >> 0x18 == 0x40) || ((uVar5 & 0xff0000) == 0x400000)) ||
          ((uVar5 & 0xff00) == 0x4000)) || (uStack_44 = false, (uVar5 & 0xff) == 0x40)) {
        uStack_44 = true;
      }
      uVar16 = uVar16 + 1;
    } while (!(bool)uStack_44);
  }
  puVar7 = (undefined4 *)FUN_10156160(0xcc);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *(undefined8 *)(puVar7 + 1) = 0;
    puVar7[3] = 0;
    puVar7[8] = param_2;
    puVar7[4] = &PTR_FUN_10183e84;
    *(ulonglong *)(puVar7 + 9) =
         CONCAT26(uStack_42,CONCAT15(uStack_43,CONCAT14(uStack_44,local_48)));
    puVar7[0x11] = 0;
    *(undefined8 *)(puVar7 + 0xb) = 0;
    puVar7[0xd] = 0;
    *puVar7 = &PTR_FUN_10183d60;
    puVar7[6] = &PTR_FUN_10183d54;
    *(undefined8 *)(puVar7 + 0x23) = 0;
    puVar7[0x25] = &PTR_FUN_10183e84;
    *(undefined8 *)(puVar7 + 0x27) = 0;
    *(undefined8 *)(puVar7 + 0x29) = 0;
    *(undefined8 *)(puVar7 + 0x2b) = 0;
    (*(code *)PTR_FUN_101910c0)(puVar7 + 0x2d);
    piVar1 = puVar7 + 7;
    uVar10 = ZEXT48(piVar1);
    puVar20 = puVar7 + 1;
    *piVar1 = param_3;
    puVar19 = puVar7 + 2;
    *puVar20 = uVar4;
    *puVar19 = uVar3;
    if (*(char *)(param_3 + 0x4aa0) == '\x03') {
      uVar13 = ZEXT48(puVar7 + 0x22);
      local_50[0] = 0;
      puVar7[0x22] = 0;
      uVar16 = 0;
      uVar17 = ZEXT48(puVar7 + 0xb);
      uVar15 = ZEXT48(puVar7 + 0xe);
      uVar11 = ZEXT48(piVar1);
      uVar14 = 0x4880;
      do {
        uVar9 = FUN_1009e798(uVar16,*(undefined4 *)(*(int *)uVar10 + uVar16 * 4 + 0x4850),
                             (int)uVar17 + uVar16,uVar13 & 0xffffffff);
        iVar8 = FUN_1009e798(uVar9,*(undefined4 *)(*(int *)uVar11 + (int)uVar9 * 4 + (int)uVar14),
                             (int)uVar15 + (int)uVar9,local_50);
        uVar16 = iVar8 + 1;
        uVar17 = extraout_x12;
        uVar10 = extraout_x13;
      } while (uVar16 < 0xc);
      puVar12 = (uint *)uVar13;
      uVar5 = *puVar12;
      uVar16 = 0;
      do {
        if ((*(int *)(*(int *)uVar11 + uVar16 * 4 + 0x4850) != -1) &&
           (pcVar2 = (char *)(uVar16 + (int)extraout_x12), *pcVar2 == -2)) {
          uVar18 = (~uVar5 & 0xaaa) >> 1 | (~uVar5 & 0x555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uint)LZCOUNT(((uVar18 & 0xf0f0f0f) >> 4 |
                                 ((uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf000f) << 4) << 8) <<
                                 0x10);
          if ((1 - (uVar18 >> 5) & 0xff) == 0) {
            uVar18 = 0xffffffff;
          }
          else {
            pbVar6 = (byte *)((int)&local_48 + ((int)uVar18 >> 3));
            *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
          }
          *pcVar2 = (char)uVar18;
        }
        if ((*(int *)(*(int *)uVar11 + uVar16 * 4 + (int)uVar14) != -1) &&
           (pcVar2 = (char *)(uVar16 + (int)uVar15), *pcVar2 == -2)) {
          uVar18 = (~local_50[0] & 0xaaa) >> 1 | (~local_50[0] & 0x555) << 1;
          uVar18 = (uVar18 & 0xcccccccc) >> 2 | (uVar18 & 0x33333333) << 2;
          uVar18 = (uint)LZCOUNT(((uVar18 & 0xf0f0f0f) >> 4 |
                                 ((uVar18 & 0xf0f0f0f0) >> 4 | (uVar18 & 0xf000f) << 4) << 8) <<
                                 0x10);
          if ((1 - (uVar18 >> 5) & 0xff) == 0) {
            uVar18 = 0xffffffff;
          }
          else {
            pbVar6 = (byte *)((int)local_50 + ((int)uVar18 >> 3));
            *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar18 & 7)) ^ 0xff);
          }
          *pcVar2 = (char)uVar18;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < 0xc);
      *puVar12 = ~*puVar12 & 0x7ff;
      puVar20 = extraout_w15;
      puVar19 = extraout_w14;
    }
    puVar7[0x2b] = *puVar20;
    puVar7[0x2c] = *puVar19;
  }
  puVar20 = (undefined4 *)0x0;
  if (puVar7 != (undefined4 *)0x0) {
    puVar20 = puVar7 + 6;
  }
  return puVar20;
}

