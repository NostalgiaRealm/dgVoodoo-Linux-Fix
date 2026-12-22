/*
 * FUN_18005edb0 at 18005edb0
 * undefined __fastcall FUN_18005edb0(longlong param_1, undefined8 param_2, ulonglong param_3)
 * Address ranges: 18005edb0-18005ef22
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005edb0(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  
  if (param_3 != 0) {
    uVar19 = param_1 + 0xb0;
    uVar1 = param_3 + 0xf5d0;
    if (((param_3 + 0xf5cc < uVar19) || (param_1 + 0xf67cU < param_3)) &&
       ((param_3 + 0x1eb9c < uVar19 || (param_1 + 0xf67cU < uVar1)))) {
      lVar20 = 0;
      do {
        puVar7 = (uint *)(uVar1 + lVar20 * 4);
        uVar18 = puVar7[1];
        uVar8 = puVar7[2];
        uVar9 = puVar7[3];
        puVar4 = (uint *)(uVar19 + lVar20 * 4);
        uVar10 = puVar4[1];
        uVar11 = puVar4[2];
        uVar12 = puVar4[3];
        puVar5 = (uint *)(param_3 + lVar20 * 4);
        uVar13 = puVar5[1];
        uVar14 = puVar5[2];
        uVar15 = puVar5[3];
        puVar6 = (uint *)(uVar19 + lVar20 * 4);
        *puVar6 = ~*puVar7 & *puVar4 | *puVar5 & *puVar7;
        puVar6[1] = ~uVar18 & uVar10 | uVar13 & uVar18;
        puVar6[2] = ~uVar8 & uVar11 | uVar14 & uVar8;
        puVar6[3] = ~uVar9 & uVar12 | uVar15 & uVar9;
        lVar20 = lVar20 + 4;
      } while (lVar20 != 0x3d74);
    }
    else {
      lVar20 = 0;
      do {
        uVar18 = *(uint *)(uVar1 + lVar20 * 4);
        *(uint *)(uVar19 + lVar20 * 4) =
             *(uint *)(uVar19 + lVar20 * 4) & ~uVar18 | *(uint *)(param_3 + lVar20 * 4) & uVar18;
        lVar20 = lVar20 + 1;
      } while (lVar20 != 0x3d74);
    }
    uVar18 = 0;
    puVar2 = (ulonglong *)(param_1 + 0xf680);
    puVar3 = (ulonglong *)(param_3 + 0x1eba0);
    if (((ulonglong *)(param_3 + 0x1ebe8) < puVar2) || ((ulonglong *)(param_1 + 0xf6c8U) < puVar3))
    {
      uVar18 = 0x10;
      uVar19 = *(ulonglong *)(param_3 + 0x1eba8);
      uVar1 = *(ulonglong *)(param_3 + 0x1ebb0);
      uVar16 = *(ulonglong *)(param_3 + 0x1ebb8);
      *puVar2 = *puVar2 | *puVar3;
      *(ulonglong *)(param_1 + 0xf688) = *(ulonglong *)(param_1 + 0xf688) | uVar19;
      uVar19 = *(ulonglong *)(param_3 + 0x1ebc0);
      uVar17 = *(ulonglong *)(param_3 + 0x1ebc8);
      *(ulonglong *)(param_1 + 0xf690) = *(ulonglong *)(param_1 + 0xf690) | uVar1;
      *(ulonglong *)(param_1 + 0xf698) = *(ulonglong *)(param_1 + 0xf698) | uVar16;
      uVar1 = *(ulonglong *)(param_3 + 0x1ebd0);
      uVar16 = *(ulonglong *)(param_3 + 0x1ebd8);
      *(ulonglong *)(param_1 + 0xf6a0) = *(ulonglong *)(param_1 + 0xf6a0) | uVar19;
      *(ulonglong *)(param_1 + 0xf6a8) = *(ulonglong *)(param_1 + 0xf6a8) | uVar17;
      *(ulonglong *)(param_1 + 0xf6b0) = *(ulonglong *)(param_1 + 0xf6b0) | uVar1;
      *(ulonglong *)(param_1 + 0xf6b8) = *(ulonglong *)(param_1 + 0xf6b8) | uVar16;
    }
    do {
      uVar19 = (ulonglong)uVar18;
      uVar18 = uVar18 + 1;
      puVar7 = (uint *)((longlong)puVar2 + uVar19 * 4);
      *puVar7 = *puVar7 | *(uint *)((longlong)puVar3 + uVar19 * 4);
    } while (uVar18 < 0x13);
  }
  return;
}

