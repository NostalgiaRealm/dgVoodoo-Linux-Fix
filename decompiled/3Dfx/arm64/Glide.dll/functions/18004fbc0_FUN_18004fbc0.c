/*
 * FUN_18004fbc0 at 18004fbc0
 * undefined __cdecl FUN_18004fbc0(ulonglong param_1, ulonglong param_2, uint * param_3)
 * Address ranges: 18004fbc0-1800500a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fbc0(ulonglong param_1,ulonglong param_2,uint *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  SIZE_T SVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong extraout_x11;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_40 [2];
  
  lVar15 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  uVar8 = *(uint *)(lVar15 + 0xc64);
  if (0xff < uVar8) {
    lVar13 = *(longlong *)(lVar15 + 0xc58);
    lVar16 = lVar13 + (ulonglong)(uVar8 - 1) * 0x38;
    uVar12 = (((ulonglong)*(uint *)(lVar16 + 8) & 3) << 2 |
              (ulonglong)(*(int *)(lVar16 + 0x2c) != 0) << 8 |
              (ulonglong)(*(int *)(lVar16 + 0x28) != 0) << 7 |
              (ulonglong)(*(int *)(lVar16 + 0x10) != 0) << 4 |
              (ulonglong)(*(int *)(lVar16 + 0x20) != 0) << 6 |
              (ulonglong)(*(int *)(lVar16 + 0x24) != 0) << 5 |
             (ulonglong)*(uint *)(lVar16 + 0xc) & 3) ^ (ulonglong)*(uint *)(lVar16 + 0x1c) |
             (ulonglong)(*(uint *)(lVar16 + 0x18) ^ *(uint *)(lVar16 + 0x14)) << 0x20;
    uVar7 = 0;
    uVar10 = uVar8;
    do {
      uVar4 = uVar10 + uVar7 >> 1;
      uVar17 = (ulonglong)uVar4;
      param_1 = *(ulonglong *)(lVar13 + uVar17 * 0x38);
      if (param_1 <= uVar12) {
        if (uVar12 <= param_1) break;
        uVar7 = uVar4 + 1;
        uVar17 = (ulonglong)uVar7;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar7);
    if (((((((uint)uVar17 != uVar8) &&
           (puVar1 = (ulonglong *)(*(longlong *)(lVar15 + 0xc58) + uVar17 * 0x38), *puVar1 == uVar12
           )) && (lVar13 = lVar13 + uVar17 * 0x38, *(uint *)(lVar16 + 8) == *(uint *)(lVar13 + 8)))
         && (((*(uint *)(lVar16 + 0xc) == *(uint *)(lVar13 + 0xc) &&
              (*(int *)(lVar16 + 0x10) == *(int *)(lVar13 + 0x10))) &&
             ((*(uint *)(lVar16 + 0x14) == *(uint *)(lVar13 + 0x14) &&
              ((*(uint *)(lVar16 + 0x18) == *(uint *)(lVar13 + 0x18) &&
               (*(uint *)(lVar16 + 0x1c) == *(uint *)(lVar13 + 0x1c))))))))) &&
        (*(int *)(lVar16 + 0x20) == *(int *)(lVar13 + 0x20))) &&
       (((*(int *)(lVar16 + 0x24) == *(int *)(lVar13 + 0x24) &&
         (*(int *)(lVar16 + 0x28) == *(int *)(lVar13 + 0x28))) &&
        (*(int *)(lVar16 + 0x2c) == *(int *)(lVar13 + 0x2c))))) {
      param_1 = FUN_180056160(lVar15 + 0xc58,(longlong *)puVar1[6]);
      uVar8 = (uint)uVar17;
      while( true ) {
        uVar7 = uVar8 + 1;
        if (*(uint *)(lVar15 + 0xc64) <= uVar7) break;
        puVar2 = (undefined8 *)(*(longlong *)(lVar15 + 0xc58) + (ulonglong)uVar8 * 0x38);
        puVar3 = (undefined8 *)(*(longlong *)(lVar15 + 0xc58) + (ulonglong)uVar7 * 0x38);
        uVar20 = *puVar3;
        uVar19 = puVar3[3];
        uVar18 = puVar3[2];
        puVar2[1] = puVar3[1];
        *puVar2 = uVar20;
        puVar2[3] = uVar19;
        puVar2[2] = uVar18;
        uVar18 = puVar3[4];
        puVar2[5] = puVar3[5];
        puVar2[4] = uVar18;
        puVar2[6] = puVar3[6];
        uVar8 = uVar7;
      }
      *(uint *)(lVar15 + 0xc64) = *(uint *)(lVar15 + 0xc64) - 1;
    }
  }
  uVar12 = 0;
  uVar17 = (((ulonglong)*param_3 & 3) << 2 | (ulonglong)(param_3[9] != 0) << 8 |
            (ulonglong)(param_3[8] != 0) << 7 | (ulonglong)(param_3[6] != 0) << 6 |
            (ulonglong)(param_3[7] != 0) << 5 | (ulonglong)(param_3[2] != 0) << 4 |
           (ulonglong)param_3[1] & 3) ^ (ulonglong)param_3[5] |
           (ulonglong)(param_3[4] ^ param_3[3]) << 0x20;
  uVar7 = *(uint *)(lVar15 + 0xc64);
  uVar8 = 0;
  if (uVar7 != 0) {
    uVar10 = uVar7;
    do {
      uVar4 = uVar10 + uVar8 >> 1;
      uVar12 = (ulonglong)uVar4;
      uVar14 = *(ulonglong *)(*(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38);
      if (uVar14 <= uVar17) {
        if (uVar17 <= uVar14) break;
        uVar8 = uVar4 + 1;
        uVar12 = (ulonglong)uVar8;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar8);
  }
  if (((uint)uVar12 == uVar7) ||
     (puVar1 = (ulonglong *)(*(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38), *puVar1 != uVar17)) {
    if (uVar7 == *(uint *)(lVar15 + 0xc60)) {
      uVar14 = CONCAT44(0,*(uint *)(lVar15 + 0xc60) << 1);
      SVar9 = uVar14 * 0x38;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar14;
      if (SUB168(auVar5 * ZEXT816(0x38),8) != 0) {
        SVar9 = 0xffffffffffffffff;
      }
      lVar16 = thunk_FUN_1800604e0(SVar9);
      if (lVar16 != 0) {
        uVar14 = 0;
        if (*(int *)(lVar15 + 0xc60) != 0) {
          do {
            uVar8 = (int)uVar14 + 1;
            puVar2 = (undefined8 *)(*(longlong *)(lVar15 + 0xc58) + uVar14 * 0x38);
            puVar3 = (undefined8 *)(lVar16 + uVar14 * 0x38);
            uVar20 = *puVar2;
            uVar19 = puVar2[3];
            uVar18 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar20;
            puVar3[3] = uVar19;
            puVar3[2] = uVar18;
            uVar18 = puVar2[4];
            puVar3[5] = puVar2[5];
            puVar3[4] = uVar18;
            puVar3[6] = puVar2[6];
            uVar14 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(lVar15 + 0xc60));
        }
        thunk_FUN_180060520(*(LPVOID *)(lVar15 + 0xc58));
        *(longlong *)(lVar15 + 0xc58) = lVar16;
        *(int *)(lVar15 + 0xc60) = *(int *)(lVar15 + 0xc60) << 1;
      }
    }
    uVar14 = (ulonglong)*(uint *)(lVar15 + 0xc64);
    while ((uint)uVar12 < (uint)uVar14) {
      uVar11 = (ulonglong)((uint)uVar14 - 1);
      puVar2 = (undefined8 *)(*(longlong *)(lVar15 + 0xc58) + uVar14 * 0x38);
      puVar3 = (undefined8 *)(*(longlong *)(lVar15 + 0xc58) + uVar11 * 0x38);
      uVar20 = *puVar3;
      uVar19 = puVar3[3];
      uVar18 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar20;
      puVar2[3] = uVar19;
      puVar2[2] = uVar18;
      uVar18 = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[4] = uVar18;
      puVar2[6] = puVar3[6];
      uVar14 = uVar11;
    }
    local_40[0] = 0;
    *(ulonglong *)(*(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38) = uVar17;
    uVar20 = *(undefined8 *)param_3;
    uVar19 = *(undefined8 *)(param_3 + 6);
    uVar18 = *(undefined8 *)(param_3 + 4);
    lVar16 = *(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38;
    *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar16 + 8) = uVar20;
    *(undefined8 *)(lVar16 + 0x20) = uVar19;
    *(undefined8 *)(lVar16 + 0x18) = uVar18;
    *(undefined8 *)(lVar16 + 0x28) = *(undefined8 *)(param_3 + 8);
    plVar6 = *(longlong **)
              (*(longlong *)(lVar15 + 0xc68) + (ulonglong)*(uint *)(lVar15 + 0xc70) * 0x18c0 + 0x6b0
              );
    (**(code **)(*plVar6 + 0xb0))(plVar6,param_3,local_40);
    *(undefined8 *)(*(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38 + 0x30) = local_40[0];
    *(int *)(lVar15 + 0xc64) = *(int *)(lVar15 + 0xc64) + 1;
  }
  else {
    uVar14 = FUN_1800560b0(param_1,(int *)param_3,(int *)(puVar1 + 1));
    if ((uVar14 & 1) != 0) {
      FUN_180056160(lVar15 + 0xc58,*(longlong **)(extraout_x11 + 0x30));
      local_40[0] = 0;
      *(ulonglong *)(*(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38) = uVar17;
      uVar20 = *(undefined8 *)param_3;
      uVar19 = *(undefined8 *)(param_3 + 6);
      uVar18 = *(undefined8 *)(param_3 + 4);
      lVar16 = *(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38;
      *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(lVar16 + 8) = uVar20;
      *(undefined8 *)(lVar16 + 0x20) = uVar19;
      *(undefined8 *)(lVar16 + 0x18) = uVar18;
      *(undefined8 *)(lVar16 + 0x28) = *(undefined8 *)(param_3 + 8);
      plVar6 = *(longlong **)
                (*(longlong *)(lVar15 + 0xc68) + (ulonglong)*(uint *)(lVar15 + 0xc70) * 0x18c0 +
                0x6b0);
      (**(code **)(*plVar6 + 0xb0))(plVar6,param_3,local_40);
      *(undefined8 *)(*(longlong *)(lVar15 + 0xc58) + uVar12 * 0x38 + 0x30) = local_40[0];
    }
  }
  lVar16 = *(longlong *)(uVar12 * 0x38 + *(longlong *)(lVar15 + 0xc58) + 0x30);
  if (lVar16 != *(longlong *)(lVar15 + 0x708)) {
    (**(code **)(**(longlong **)(lVar15 + 0x6b8) + 0x158))(*(longlong **)(lVar15 + 0x6b8),lVar16);
    *(longlong *)(lVar15 + 0x708) = lVar16;
  }
  return;
}

