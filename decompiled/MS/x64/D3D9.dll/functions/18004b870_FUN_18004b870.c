/*
 * FUN_18004b870 at 18004b870
 * undefined8 __fastcall FUN_18004b870(longlong * param_1, uint * param_2)
 * Address ranges: 18004b870-18004ba9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004b870(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar12 = 0;
  uVar13 = (ulonglong)
           (((param_2[9] << 6 | *param_2 & 3) << 2 | param_2[10] << 0x10 |
             -(uint)(param_2[8] != 0) & 0x80 | -(uint)(param_2[7] != 0) & 0x40 |
             -(uint)(param_2[6] != 0) & 0x20 | -(uint)(param_2[2] != 0) & 0x10 | param_2[1] & 3) ^
           param_2[5]) | ((ulonglong)param_2[4] ^ (longlong)(int)param_2[3]) << 0x20;
  uVar11 = 0;
  if (uVar2 != 0) {
    uVar10 = uVar2;
    do {
      uVar12 = uVar10 + uVar11 >> 1;
      uVar8 = *(ulonglong *)(*param_1 + (ulonglong)uVar12 * 0x40);
      uVar4 = uVar12;
      if (uVar8 <= uVar13) {
        if (uVar13 <= uVar8) break;
        uVar11 = uVar12 + 1;
        uVar4 = uVar10;
        uVar12 = uVar11;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar11);
  }
  if (uVar12 != uVar2) {
    if (*(ulonglong *)((ulonglong)uVar12 * 0x40 + *param_1) == uVar13) {
      return *(undefined8 *)((ulonglong)uVar12 * 0x40 + 0x38 + *param_1);
    }
  }
  if ((uVar2 == *(uint *)(param_1 + 1)) &&
     (lVar5 = thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x40) * ZEXT416(*(uint *)(param_1 + 1) * 2),0)),
     lVar5 != 0)) {
    uVar11 = 0;
    if ((int)param_1[1] != 0) {
      do {
        lVar6 = *param_1;
        uVar8 = (ulonglong)uVar11;
        uVar11 = uVar11 + 1;
        lVar9 = uVar8 * 0x40;
        uVar3 = ((undefined8 *)(lVar6 + lVar9))[1];
        *(undefined8 *)(lVar5 + lVar9) = *(undefined8 *)(lVar6 + lVar9);
        ((undefined8 *)(lVar5 + lVar9))[1] = uVar3;
        puVar7 = (undefined8 *)(lVar6 + 0x10 + lVar9);
        uVar3 = puVar7[1];
        puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar9);
        *puVar1 = *puVar7;
        puVar1[1] = uVar3;
        puVar7 = (undefined8 *)(lVar6 + 0x20 + lVar9);
        uVar3 = puVar7[1];
        puVar1 = (undefined8 *)(lVar5 + 0x20 + lVar9);
        *puVar1 = *puVar7;
        puVar1[1] = uVar3;
        puVar7 = (undefined8 *)(lVar6 + 0x30 + lVar9);
        uVar3 = puVar7[1];
        puVar1 = (undefined8 *)(lVar5 + 0x30 + lVar9);
        *puVar1 = *puVar7;
        puVar1[1] = uVar3;
      } while (uVar11 < *(uint *)(param_1 + 1));
    }
    FUN_1800f9cf0((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar5;
  }
  uVar11 = *(uint *)((longlong)param_1 + 0xc);
  while (uVar12 < uVar11) {
    lVar5 = *param_1;
    lVar9 = (ulonglong)uVar11 * 0x40;
    lVar6 = (ulonglong)(uVar11 - 1) * 0x40;
    uVar3 = ((undefined8 *)(lVar5 + lVar6))[1];
    *(undefined8 *)(lVar5 + lVar9) = *(undefined8 *)(lVar5 + lVar6);
    ((undefined8 *)(lVar5 + lVar9))[1] = uVar3;
    puVar7 = (undefined8 *)(lVar5 + 0x10 + lVar6);
    uVar3 = puVar7[1];
    puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar9);
    *puVar1 = *puVar7;
    puVar1[1] = uVar3;
    puVar7 = (undefined8 *)(lVar5 + 0x20 + lVar6);
    uVar3 = puVar7[1];
    puVar1 = (undefined8 *)(lVar5 + 0x20 + lVar9);
    *puVar1 = *puVar7;
    puVar1[1] = uVar3;
    puVar7 = (undefined8 *)(lVar5 + 0x30 + lVar6);
    uVar3 = puVar7[1];
    puVar1 = (undefined8 *)(lVar5 + 0x30 + lVar9);
    *puVar1 = *puVar7;
    puVar1[1] = uVar3;
    uVar11 = uVar11 - 1;
  }
  lVar6 = (ulonglong)uVar12 * 0x40;
  *(ulonglong *)(lVar6 + *param_1) = uVar13;
  uVar3 = *(undefined8 *)(param_2 + 2);
  lVar5 = *param_1;
  puVar7 = (undefined8 *)(lVar6 + 8 + lVar5);
  *puVar7 = *(undefined8 *)param_2;
  puVar7[1] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 6);
  puVar7 = (undefined8 *)(lVar6 + 0x18 + lVar5);
  *puVar7 = *(undefined8 *)(param_2 + 4);
  puVar7[1] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 9);
  puVar7 = (undefined8 *)(lVar6 + 0x24 + lVar5);
  *puVar7 = *(undefined8 *)(param_2 + 7);
  puVar7[1] = uVar3;
  puVar7 = (undefined8 *)FUN_1800f9ccc(0x2c);
  if (puVar7 != (undefined8 *)0x0) {
    uVar3 = *(undefined8 *)(param_2 + 2);
    *puVar7 = *(undefined8 *)param_2;
    puVar7[1] = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 6);
    puVar7[2] = *(undefined8 *)(param_2 + 4);
    puVar7[3] = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 9);
    *(undefined8 *)((longlong)puVar7 + 0x1c) = *(undefined8 *)(param_2 + 7);
    *(undefined8 *)((longlong)puVar7 + 0x24) = uVar3;
  }
  *(undefined8 **)(lVar6 + 0x38 + *param_1) = puVar7;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return *(undefined8 *)(lVar6 + 0x38 + *param_1);
}

