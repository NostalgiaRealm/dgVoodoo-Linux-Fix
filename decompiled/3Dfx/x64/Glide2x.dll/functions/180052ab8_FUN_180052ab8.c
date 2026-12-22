/*
 * FUN_180052ab8 at 180052ab8
 * undefined8 __fastcall FUN_180052ab8(longlong * param_1, uint * param_2)
 * Address ranges: 180052ab8-180052c85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180052ab8(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar12 = *(uint *)((longlong)param_1 + 0xc);
  uVar10 = 0;
  uVar8 = (ulonglong)
          ((((((param_2[6] - 1) * 0x10 | param_2[5] - 1) << 3 | param_2[3]) << 3 | param_2[2]) << 3
           | param_2[1]) << 8 | *param_2);
  uVar7 = 0;
  if (uVar12 != 0) {
    do {
      uVar9 = uVar12 + uVar7 >> 1;
      uVar10 = (ulonglong)uVar9;
      uVar11 = *(ulonglong *)(*param_1 + uVar10 * 0x48);
      if (uVar11 <= uVar8) {
        if (uVar8 <= uVar11) break;
        uVar7 = uVar9 + 1;
        uVar10 = (ulonglong)uVar7;
        uVar9 = uVar12;
      }
      uVar12 = uVar9;
    } while (uVar12 != uVar7);
  }
  if (((uint)uVar10 == *(uint *)((longlong)param_1 + 0xc)) ||
     (*(ulonglong *)(*param_1 + uVar10 * 0x48) != uVar8)) {
    if ((*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) &&
       (lVar5 = thunk_FUN_18005c314(SUB168(ZEXT816(0x48) * ZEXT416((uint)((int)param_1[1] * 2)),0)),
       lVar5 != 0)) {
      for (uVar11 = 0; (uint)uVar11 < *(uint *)(param_1 + 1); uVar11 = (ulonglong)((uint)uVar11 + 1)
          ) {
        lVar3 = *param_1;
        puVar1 = (undefined8 *)(lVar3 + uVar11 * 0x48);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + uVar11 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar3 + 0x10 + uVar11 * 0x48);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + 0x10 + uVar11 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar3 + 0x20 + uVar11 * 0x48);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + 0x20 + uVar11 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar3 + 0x30 + uVar11 * 0x48);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + 0x30 + uVar11 * 0x48);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        *(undefined8 *)(lVar5 + 0x40 + uVar11 * 0x48) =
             *(undefined8 *)(lVar3 + 0x40 + uVar11 * 0x48);
      }
      FUN_18005c338((LPVOID)*param_1);
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      *param_1 = lVar5;
    }
    uVar12 = *(uint *)((longlong)param_1 + 0xc);
    uVar11 = (ulonglong)uVar12;
    while ((uint)uVar10 < uVar12) {
      lVar5 = *param_1;
      uVar12 = (int)uVar11 - 1;
      uVar13 = (ulonglong)uVar12;
      puVar1 = (undefined8 *)(lVar5 + uVar13 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + uVar11 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar5 + 0x10 + uVar13 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x10 + uVar11 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar5 + 0x20 + uVar13 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x20 + uVar11 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      puVar1 = (undefined8 *)(lVar5 + 0x30 + uVar13 * 0x48);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(lVar5 + 0x30 + uVar11 * 0x48);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      *(undefined8 *)(lVar5 + 0x40 + uVar11 * 0x48) = *(undefined8 *)(lVar5 + 0x40 + uVar13 * 0x48);
      uVar11 = uVar13;
    }
    *(ulonglong *)(*param_1 + uVar10 * 0x48) = uVar8;
    uVar4 = *(undefined8 *)(param_2 + 2);
    lVar5 = *param_1;
    puVar1 = (undefined8 *)(lVar5 + 8 + uVar10 * 0x48);
    *puVar1 = *(undefined8 *)param_2;
    puVar1[1] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 6);
    puVar1 = (undefined8 *)(lVar5 + 0x18 + uVar10 * 0x48);
    *puVar1 = *(undefined8 *)(param_2 + 4);
    puVar1[1] = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 10);
    puVar1 = (undefined8 *)(lVar5 + 0x28 + uVar10 * 0x48);
    *puVar1 = *(undefined8 *)(param_2 + 8);
    puVar1[1] = uVar4;
    *(uint *)(lVar5 + 0x38 + uVar10 * 0x48) = param_2[0xc];
    puVar6 = (undefined1 *)FUN_18005c314(0x3c0);
    if (puVar6 != (undefined1 *)0x0) {
      FUN_18005c884(puVar6,0,0x3c0);
    }
    *(undefined1 **)(*param_1 + 0x40 + uVar10 * 0x48) = puVar6;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return *(undefined8 *)(*param_1 + 0x40 + uVar10 * 0x48);
}

