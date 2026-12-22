/*
 * FUN_180111bc0 at 180111bc0
 * undefined FUN_180111bc0(void)
 * Address ranges: 180111bc0-180111d93;180111da4-180111e8f;180111ea0-180111f1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_180111bc0(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  
  uVar3 = *(uint *)(param_1 + 200);
  uVar7 = (ulonglong)param_2;
  uVar12 = 0;
  if (uVar3 != 0) {
    uVar13 = uVar3;
    do {
      uVar4 = uVar13 + uVar12 >> 1;
      uVar9 = (ulonglong)uVar4;
      uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28);
      if (uVar14 <= uVar7) {
        if (uVar7 <= uVar14) break;
        uVar12 = uVar4 + 1;
        uVar9 = (ulonglong)uVar12;
        uVar4 = uVar13;
      }
      uVar13 = uVar4;
    } while (uVar13 != uVar12);
    if ((((uint)uVar9 != uVar3) &&
        (puVar15 = (ulonglong *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28), *puVar15 == uVar7))
       && (puVar15 != (ulonglong *)0xfffffffffffffff0)) goto LAB_180111f00;
  }
  uVar12 = 0;
  uVar9 = 0;
  if (uVar3 != 0) {
    uVar13 = uVar3;
    do {
      uVar4 = uVar13 + uVar12 >> 1;
      uVar9 = (ulonglong)uVar4;
      uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28);
      if (uVar14 <= uVar7) {
        if (uVar7 <= uVar14) break;
        uVar12 = uVar4 + 1;
        uVar9 = (ulonglong)uVar12;
        uVar4 = uVar13;
      }
      uVar13 = uVar4;
    } while (uVar13 != uVar12);
  }
  if (((uint)uVar9 == uVar3) ||
     (puVar15 = (ulonglong *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28), *puVar15 != uVar7)) {
    uVar12 = *(uint *)(param_1 + 0xcc);
    if (uVar12 == uVar3) {
      uVar3 = 0x10;
      if (uVar12 != 0) {
        uVar3 = uVar12 << 1;
      }
      lVar8 = FUN_18021c090((ulonglong)uVar3 * 0x28);
      if (lVar8 != 0) {
        uVar14 = 0;
        uVar12 = 0;
        if (*(int *)(param_1 + 200) != 0) {
          do {
            puVar1 = (undefined8 *)(lVar8 + uVar14 * 0x28);
            lVar11 = lVar8 + uVar14 * 0x28;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xc0) + uVar14 * 0x28);
            *puVar1 = *puVar2;
            *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(puVar2 + 1);
            *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(puVar2 + 2);
            FUN_18021c0c0(puVar1[3]);
            puVar1[3] = 0;
            puVar1[4] = 0;
            if (*(int *)(puVar2 + 4) != 0) {
              uVar10 = CONCAT44(0,*(uint *)((longlong)puVar2 + 0x24));
              lVar11 = uVar10 << 2;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = uVar10;
              if (SUB168(auVar5 * ZEXT816(4),8) != 0) {
                lVar11 = -1;
              }
              lVar11 = FUN_18021c090(lVar11);
              puVar1[3] = lVar11;
              if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(lVar11,puVar2[3],(ulonglong)*(uint *)(puVar2 + 4) << 2);
              }
            }
            FUN_18021c0c0(*(undefined8 *)(*(longlong *)(param_1 + 0xc0) + uVar14 * 0x28 + 0x18));
            uVar12 = *(uint *)(param_1 + 200);
            uVar13 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar13;
          } while (uVar13 < uVar12);
        }
        for (; uVar12 < uVar3; uVar12 = uVar12 + 1) {
          *(undefined8 *)(lVar8 + 0x18 + (ulonglong)uVar12 * 0x28) = 0;
          *(undefined8 *)(lVar8 + (ulonglong)uVar12 * 0x28 + 0x20) = 0;
        }
        FUN_18021c0c0(*(undefined8 *)(param_1 + 0xb8));
        *(longlong *)(param_1 + 0xb8) = lVar8;
        *(longlong *)(param_1 + 0xc0) = lVar8;
        *(uint *)(param_1 + 0xcc) = uVar3;
      }
    }
    uVar14 = (ulonglong)*(uint *)(param_1 + 200);
    if (*(uint *)(param_1 + 0xcc) != *(uint *)(param_1 + 200)) {
      while ((uint)uVar9 < (uint)uVar14) {
        uVar10 = (ulonglong)((uint)uVar14 - 1);
        puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xc0) + uVar10 * 0x28);
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0xc0) + uVar14 * 0x28);
        *puVar2 = *puVar1;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
        FUN_18021c0c0(puVar2[3]);
        puVar2[3] = 0;
        puVar2[4] = 0;
        uVar14 = uVar10;
        if (*(int *)(puVar1 + 4) != 0) {
          uVar10 = CONCAT44(0,*(uint *)((longlong)puVar1 + 0x24));
          lVar8 = uVar10 << 2;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uVar10;
          if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
            lVar8 = -1;
          }
          lVar8 = FUN_18021c090(lVar8);
          puVar2[3] = lVar8;
          if (lVar8 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar8,puVar1[3],(ulonglong)*(uint *)(puVar1 + 4) << 2);
          }
        }
      }
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(uint *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28 + 8) = param_2;
      lVar8 = *(longlong *)(param_1 + 0xc0) + uVar9 * 0x28;
      *(undefined4 *)(lVar8 + 0x10) = 0;
      FUN_18021c0c0(*(undefined8 *)(lVar8 + 0x18));
      *(undefined8 *)(lVar8 + 0x18) = 0;
      *(undefined8 *)(lVar8 + 0x20) = 0;
      *(ulonglong *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28) = uVar7;
    }
  }
  else {
    *(undefined4 *)(puVar15 + 2) = 0;
    FUN_18021c0c0(puVar15[3]);
    puVar15[3] = 0;
    puVar15[4] = 0;
  }
  puVar15 = (ulonglong *)(*(longlong *)(param_1 + 0xc0) + uVar9 * 0x28);
  FUN_18021c0c0(0);
LAB_180111f00:
  return puVar15 + 2;
}

