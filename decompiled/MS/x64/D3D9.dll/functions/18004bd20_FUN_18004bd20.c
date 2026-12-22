/*
 * FUN_18004bd20 at 18004bd20
 * undefined8 __fastcall FUN_18004bd20(longlong * param_1, int * param_2)
 * Address ranges: 18004bd20-18004bf98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004bd20(longlong *param_1,int *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar11 = *(uint *)((longlong)param_1 + 0xc);
  uVar6 = 0;
  uVar9 = ((ulonglong)
           ((((param_2[6] & 0xfU) << 4 | param_2[6] & 0xfU) << 4 | param_2[7] & 0xfU) << 4 |
           param_2[8] & 0xfU) << 0x10 |
           (ulonglong)
           ((param_2[0xb] & 0xfU | ((param_2[10] & 0xfU) << 4 | param_2[10] & 0xfU) << 4) << 4) |
          (ulonglong)(param_2[0xc] & 0xf)) << 0x20 |
          (ulonglong)
          ((((uint)*(ushort *)(param_2 + 4) << 5 | param_2[2] & 0xfU) * 2 | param_2[1] & 1U) * 2) |
          (ulonglong)(-(uint)(param_2[3] != 0) & 0x40) | (ulonglong)(*param_2 != 0);
  uVar8 = 0;
  if (uVar11 != 0) {
    uVar10 = uVar11;
    do {
      uVar7 = uVar10 + uVar6 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar12 = *(ulonglong *)(*param_1 + uVar8 * 0x48);
      if (uVar12 <= uVar9) {
        if (uVar9 <= uVar12) break;
        uVar6 = uVar7 + 1;
        uVar8 = (ulonglong)uVar6;
        uVar7 = uVar10;
      }
      uVar10 = uVar7;
    } while (uVar10 != uVar6);
  }
  if (((uint)uVar8 == uVar11) || (*(ulonglong *)(*param_1 + uVar8 * 0x48) != uVar9)) {
    if ((uVar11 == *(uint *)(param_1 + 1)) &&
       (lVar4 = thunk_FUN_1800f9ccc((ulonglong)(*(uint *)(param_1 + 1) * 2) * 0x48), lVar4 != 0)) {
      uVar12 = 0;
      if ((int)param_1[1] != 0) {
        do {
          lVar2 = *param_1;
          uVar11 = (int)uVar12 + 1;
          puVar5 = (undefined8 *)(lVar2 + uVar12 * 0x48);
          uVar3 = puVar5[1];
          puVar1 = (undefined8 *)(lVar4 + uVar12 * 0x48);
          *puVar1 = *puVar5;
          puVar1[1] = uVar3;
          puVar5 = (undefined8 *)(lVar2 + 0x10 + uVar12 * 0x48);
          uVar3 = puVar5[1];
          puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar12 * 0x48);
          *puVar1 = *puVar5;
          puVar1[1] = uVar3;
          puVar5 = (undefined8 *)(lVar2 + 0x20 + uVar12 * 0x48);
          uVar3 = puVar5[1];
          puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar12 * 0x48);
          *puVar1 = *puVar5;
          puVar1[1] = uVar3;
          puVar5 = (undefined8 *)(lVar2 + 0x30 + uVar12 * 0x48);
          uVar3 = puVar5[1];
          puVar1 = (undefined8 *)(lVar4 + 0x30 + uVar12 * 0x48);
          *puVar1 = *puVar5;
          puVar1[1] = uVar3;
          *(undefined8 *)(lVar4 + 0x40 + uVar12 * 0x48) =
               *(undefined8 *)(lVar2 + 0x40 + uVar12 * 0x48);
          uVar12 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(param_1 + 1));
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar4;
    }
    uVar11 = *(uint *)((longlong)param_1 + 0xc);
    uVar12 = (ulonglong)uVar11;
    while ((uint)uVar8 < uVar11) {
      lVar4 = *param_1;
      uVar11 = (int)uVar12 - 1;
      uVar13 = (ulonglong)uVar11;
      puVar5 = (undefined8 *)(lVar4 + uVar13 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + uVar12 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      puVar5 = (undefined8 *)(lVar4 + 0x10 + uVar13 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar12 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      puVar5 = (undefined8 *)(lVar4 + 0x20 + uVar13 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar12 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      puVar5 = (undefined8 *)(lVar4 + 0x30 + uVar13 * 0x48);
      uVar3 = puVar5[1];
      puVar1 = (undefined8 *)(lVar4 + 0x30 + uVar12 * 0x48);
      *puVar1 = *puVar5;
      puVar1[1] = uVar3;
      *(undefined8 *)(lVar4 + 0x40 + uVar12 * 0x48) = *(undefined8 *)(lVar4 + 0x40 + uVar13 * 0x48);
      uVar12 = uVar13;
    }
    *(ulonglong *)(*param_1 + uVar8 * 0x48) = uVar9;
    lVar4 = *param_1;
    uVar3 = *(undefined8 *)(param_2 + 2);
    puVar5 = (undefined8 *)(lVar4 + 8 + uVar8 * 0x48);
    *puVar5 = *(undefined8 *)param_2;
    puVar5[1] = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 6);
    puVar5 = (undefined8 *)(lVar4 + 0x18 + uVar8 * 0x48);
    *puVar5 = *(undefined8 *)(param_2 + 4);
    puVar5[1] = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 10);
    puVar5 = (undefined8 *)(lVar4 + 0x28 + uVar8 * 0x48);
    *puVar5 = *(undefined8 *)(param_2 + 8);
    puVar5[1] = uVar3;
    *(int *)(lVar4 + 0x38 + uVar8 * 0x48) = param_2[0xc];
    puVar5 = (undefined8 *)FUN_1800f9ccc(0x34);
    if (puVar5 != (undefined8 *)0x0) {
      uVar3 = *(undefined8 *)(param_2 + 2);
      *puVar5 = *(undefined8 *)param_2;
      puVar5[1] = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 6);
      puVar5[2] = *(undefined8 *)(param_2 + 4);
      puVar5[3] = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 10);
      puVar5[4] = *(undefined8 *)(param_2 + 8);
      puVar5[5] = uVar3;
      *(int *)(puVar5 + 6) = param_2[0xc];
    }
    *(undefined8 **)(*param_1 + 0x40 + uVar8 * 0x48) = puVar5;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return *(undefined8 *)(*param_1 + 0x40 + uVar8 * 0x48);
}

