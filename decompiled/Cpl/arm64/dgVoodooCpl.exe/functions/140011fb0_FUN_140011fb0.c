/*
 * FUN_140011fb0 at 140011fb0
 * undefined8 __cdecl FUN_140011fb0(longlong * param_1, ulonglong * param_2)
 * Address ranges: 140011fb0-140012183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140011fb0(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  SIZE_T SVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar14 = 0;
  uVar5 = *(uint *)((longlong)param_1 + 0xc);
  uVar1 = (ulonglong)*(uint *)((longlong)param_2 + 0xc) + (ulonglong)(uint)((int)param_2[1] << 0x10)
          + *param_2;
  uVar9 = 0;
  if (uVar5 != 0) {
    uVar10 = uVar5;
    do {
      uVar6 = uVar10 + uVar9 >> 1;
      uVar14 = (ulonglong)uVar6;
      uVar13 = *(ulonglong *)(*param_1 + uVar14 * 0x20);
      if (uVar13 <= uVar1) {
        if (uVar1 <= uVar13) break;
        uVar9 = uVar6 + 1;
        uVar14 = (ulonglong)uVar9;
        uVar6 = uVar10;
      }
      uVar10 = uVar6;
    } while (uVar10 != uVar9);
  }
  if (((uint)uVar14 == uVar5) ||
     (puVar2 = (ulonglong *)(*param_1 + uVar14 * 0x20), *puVar2 != uVar1)) {
    if (uVar5 == *(uint *)(param_1 + 1)) {
      uVar13 = (ulonglong)*(uint *)(param_1 + 1) & 0x7fffffff;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar13 << 1;
      SVar11 = uVar13 << 6;
      if (SUB168(auVar7 * ZEXT816(0x20),8) != 0) {
        SVar11 = 0xffffffffffffffff;
      }
      lVar8 = thunk_FUN_140025780(SVar11);
      if (lVar8 != 0) {
        uVar13 = 0;
        if ((int)param_1[1] != 0) {
          do {
            uVar9 = (int)uVar13 + 1;
            puVar3 = (undefined8 *)(*param_1 + uVar13 * 0x20);
            puVar4 = (undefined8 *)(lVar8 + uVar13 * 0x20);
            uVar17 = *puVar3;
            uVar16 = puVar3[3];
            uVar15 = puVar3[2];
            puVar4[1] = puVar3[1];
            *puVar4 = uVar17;
            puVar4[3] = uVar16;
            puVar4[2] = uVar15;
            uVar13 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_1400257c0((LPVOID)*param_1);
        *param_1 = lVar8;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar13 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
    while ((uint)uVar14 < (uint)uVar13) {
      uVar12 = (ulonglong)((uint)uVar13 - 1);
      puVar3 = (undefined8 *)(*param_1 + uVar13 * 0x20);
      puVar4 = (undefined8 *)(*param_1 + uVar12 * 0x20);
      uVar17 = *puVar4;
      uVar16 = puVar4[3];
      uVar15 = puVar4[2];
      puVar3[1] = puVar4[1];
      *puVar3 = uVar17;
      puVar3[3] = uVar16;
      puVar3[2] = uVar15;
      uVar13 = uVar12;
    }
    FUN_1400122a0(param_1,uVar14,uVar1,param_2);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  else if (((*param_2 != puVar2[1]) ||
           (*(uint *)((longlong)param_2 + 0xc) != *(uint *)((longlong)puVar2 + 0x14))) ||
          ((int)param_2[1] != (int)puVar2[2])) {
    DeleteObject((HGDIOBJ)puVar2[3]);
    FUN_1400122a0(param_1,uVar14,uVar1,param_2);
  }
  return *(undefined8 *)(*param_1 + uVar14 * 0x20 + 0x18);
}

