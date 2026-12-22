/*
 * FUN_1800ddee0 at 1800ddee0
 * undefined FUN_1800ddee0(void)
 * Address ranges: 1800ddee0-1800de3c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ddee0(ulonglong param_1,ulonglong param_2,uint *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong extraout_x11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_40 [2];
  
  lVar14 = param_1 + (param_2 & 0xffffffff) * 0x18c0;
  uVar8 = *(uint *)(lVar14 + 0xc64);
  if (0xff < uVar8) {
    lVar12 = *(longlong *)(lVar14 + 0xc58);
    lVar15 = lVar12 + (ulonglong)(uVar8 - 1) * 0x38;
    uVar11 = (((ulonglong)*(uint *)(lVar15 + 8) & 3) << 2 |
              (ulonglong)(*(int *)(lVar15 + 0x2c) != 0) << 8 |
              (ulonglong)(*(int *)(lVar15 + 0x28) != 0) << 7 |
              (ulonglong)(*(int *)(lVar15 + 0x10) != 0) << 4 |
              (ulonglong)(*(int *)(lVar15 + 0x20) != 0) << 6 |
              (ulonglong)(*(int *)(lVar15 + 0x24) != 0) << 5 |
             (ulonglong)*(uint *)(lVar15 + 0xc) & 3) ^ (ulonglong)*(uint *)(lVar15 + 0x1c) |
             (ulonglong)(*(uint *)(lVar15 + 0x18) ^ *(uint *)(lVar15 + 0x14)) << 0x20;
    uVar7 = 0;
    uVar9 = uVar8;
    do {
      uVar4 = uVar9 + uVar7 >> 1;
      uVar16 = (ulonglong)uVar4;
      param_1 = *(ulonglong *)(lVar12 + uVar16 * 0x38);
      if (param_1 <= uVar11) {
        if (uVar11 <= param_1) break;
        uVar7 = uVar4 + 1;
        uVar16 = (ulonglong)uVar7;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
    } while (uVar9 != uVar7);
    if (((((((uint)uVar16 != uVar8) &&
           (puVar1 = (ulonglong *)(*(longlong *)(lVar14 + 0xc58) + uVar16 * 0x38), *puVar1 == uVar11
           )) && (lVar12 = lVar12 + uVar16 * 0x38, *(uint *)(lVar15 + 8) == *(uint *)(lVar12 + 8)))
         && (((*(uint *)(lVar15 + 0xc) == *(uint *)(lVar12 + 0xc) &&
              (*(int *)(lVar15 + 0x10) == *(int *)(lVar12 + 0x10))) &&
             ((*(uint *)(lVar15 + 0x14) == *(uint *)(lVar12 + 0x14) &&
              ((*(uint *)(lVar15 + 0x18) == *(uint *)(lVar12 + 0x18) &&
               (*(uint *)(lVar15 + 0x1c) == *(uint *)(lVar12 + 0x1c))))))))) &&
        (*(int *)(lVar15 + 0x20) == *(int *)(lVar12 + 0x20))) &&
       (((*(int *)(lVar15 + 0x24) == *(int *)(lVar12 + 0x24) &&
         (*(int *)(lVar15 + 0x28) == *(int *)(lVar12 + 0x28))) &&
        (*(int *)(lVar15 + 0x2c) == *(int *)(lVar12 + 0x2c))))) {
      param_1 = FUN_1800df3f8(lVar14 + 0xc58,puVar1[6]);
      uVar8 = (uint)uVar16;
      while( true ) {
        uVar7 = uVar8 + 1;
        if (*(uint *)(lVar14 + 0xc64) <= uVar7) break;
        puVar2 = (undefined8 *)(*(longlong *)(lVar14 + 0xc58) + (ulonglong)uVar8 * 0x38);
        puVar3 = (undefined8 *)(*(longlong *)(lVar14 + 0xc58) + (ulonglong)uVar7 * 0x38);
        uVar19 = *puVar3;
        uVar18 = puVar3[3];
        uVar17 = puVar3[2];
        puVar2[1] = puVar3[1];
        *puVar2 = uVar19;
        puVar2[3] = uVar18;
        puVar2[2] = uVar17;
        uVar17 = puVar3[4];
        puVar2[5] = puVar3[5];
        puVar2[4] = uVar17;
        puVar2[6] = puVar3[6];
        uVar8 = uVar7;
      }
      *(uint *)(lVar14 + 0xc64) = *(uint *)(lVar14 + 0xc64) - 1;
    }
  }
  uVar11 = 0;
  uVar16 = (((ulonglong)*param_3 & 3) << 2 | (ulonglong)(param_3[9] != 0) << 8 |
            (ulonglong)(param_3[8] != 0) << 7 | (ulonglong)(param_3[6] != 0) << 6 |
            (ulonglong)(param_3[7] != 0) << 5 | (ulonglong)(param_3[2] != 0) << 4 |
           (ulonglong)param_3[1] & 3) ^ (ulonglong)param_3[5] |
           (ulonglong)(param_3[4] ^ param_3[3]) << 0x20;
  uVar7 = *(uint *)(lVar14 + 0xc64);
  uVar8 = 0;
  if (uVar7 != 0) {
    uVar9 = uVar7;
    do {
      uVar4 = uVar9 + uVar8 >> 1;
      uVar11 = (ulonglong)uVar4;
      uVar13 = *(ulonglong *)(*(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38);
      if (uVar13 <= uVar16) {
        if (uVar16 <= uVar13) break;
        uVar8 = uVar4 + 1;
        uVar11 = (ulonglong)uVar8;
        uVar4 = uVar9;
      }
      uVar9 = uVar4;
    } while (uVar9 != uVar8);
  }
  if (((uint)uVar11 == uVar7) ||
     (puVar1 = (ulonglong *)(*(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38), *puVar1 != uVar16)) {
    if (uVar7 == *(uint *)(lVar14 + 0xc60)) {
      uVar13 = CONCAT44(0,*(uint *)(lVar14 + 0xc60) << 1);
      lVar15 = uVar13 * 0x38;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar13;
      if (SUB168(auVar5 * ZEXT816(0x38),8) != 0) {
        lVar15 = -1;
      }
      lVar15 = thunk_FUN_1800ffaf8(lVar15);
      if (lVar15 != 0) {
        uVar13 = 0;
        if (*(int *)(lVar14 + 0xc60) != 0) {
          do {
            uVar8 = (int)uVar13 + 1;
            puVar2 = (undefined8 *)(*(longlong *)(lVar14 + 0xc58) + uVar13 * 0x38);
            puVar3 = (undefined8 *)(lVar15 + uVar13 * 0x38);
            uVar19 = *puVar2;
            uVar18 = puVar2[3];
            uVar17 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar19;
            puVar3[3] = uVar18;
            puVar3[2] = uVar17;
            uVar17 = puVar2[4];
            puVar3[5] = puVar2[5];
            puVar3[4] = uVar17;
            puVar3[6] = puVar2[6];
            uVar13 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(lVar14 + 0xc60));
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + 0xc58));
        *(longlong *)(lVar14 + 0xc58) = lVar15;
        *(int *)(lVar14 + 0xc60) = *(int *)(lVar14 + 0xc60) << 1;
      }
    }
    uVar13 = (ulonglong)*(uint *)(lVar14 + 0xc64);
    while ((uint)uVar11 < (uint)uVar13) {
      uVar10 = (ulonglong)((uint)uVar13 - 1);
      puVar2 = (undefined8 *)(*(longlong *)(lVar14 + 0xc58) + uVar13 * 0x38);
      puVar3 = (undefined8 *)(*(longlong *)(lVar14 + 0xc58) + uVar10 * 0x38);
      uVar19 = *puVar3;
      uVar18 = puVar3[3];
      uVar17 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar19;
      puVar2[3] = uVar18;
      puVar2[2] = uVar17;
      uVar17 = puVar3[4];
      puVar2[5] = puVar3[5];
      puVar2[4] = uVar17;
      puVar2[6] = puVar3[6];
      uVar13 = uVar10;
    }
    local_40[0] = 0;
    *(ulonglong *)(*(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38) = uVar16;
    uVar19 = *(undefined8 *)param_3;
    uVar18 = *(undefined8 *)(param_3 + 6);
    uVar17 = *(undefined8 *)(param_3 + 4);
    lVar15 = *(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38;
    *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(lVar15 + 8) = uVar19;
    *(undefined8 *)(lVar15 + 0x20) = uVar18;
    *(undefined8 *)(lVar15 + 0x18) = uVar17;
    *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)(param_3 + 8);
    plVar6 = *(longlong **)
              (*(longlong *)(lVar14 + 0xc68) + (ulonglong)*(uint *)(lVar14 + 0xc70) * 0x18c0 + 0x6b0
              );
    (**(code **)(*plVar6 + 0xb0))(plVar6,param_3,local_40);
    *(undefined8 *)(*(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38 + 0x30) = local_40[0];
    *(int *)(lVar14 + 0xc64) = *(int *)(lVar14 + 0xc64) + 1;
  }
  else {
    uVar13 = func_0x0001801f9180(param_1,param_3,puVar1 + 1);
    if ((uVar13 & 1) != 0) {
      FUN_1800df3f8(lVar14 + 0xc58,*(undefined8 *)(extraout_x11 + 0x30));
      local_40[0] = 0;
      *(ulonglong *)(*(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38) = uVar16;
      uVar19 = *(undefined8 *)param_3;
      uVar18 = *(undefined8 *)(param_3 + 6);
      uVar17 = *(undefined8 *)(param_3 + 4);
      lVar15 = *(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38;
      *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(lVar15 + 8) = uVar19;
      *(undefined8 *)(lVar15 + 0x20) = uVar18;
      *(undefined8 *)(lVar15 + 0x18) = uVar17;
      *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)(param_3 + 8);
      plVar6 = *(longlong **)
                (*(longlong *)(lVar14 + 0xc68) + (ulonglong)*(uint *)(lVar14 + 0xc70) * 0x18c0 +
                0x6b0);
      (**(code **)(*plVar6 + 0xb0))(plVar6,param_3,local_40);
      *(undefined8 *)(*(longlong *)(lVar14 + 0xc58) + uVar11 * 0x38 + 0x30) = local_40[0];
    }
  }
  lVar15 = *(longlong *)(uVar11 * 0x38 + *(longlong *)(lVar14 + 0xc58) + 0x30);
  if (lVar15 != *(longlong *)(lVar14 + 0x708)) {
    (**(code **)(**(longlong **)(lVar14 + 0x6b8) + 0x158))(*(longlong **)(lVar14 + 0x6b8),lVar15);
    *(longlong *)(lVar14 + 0x708) = lVar15;
  }
  return;
}

