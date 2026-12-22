/*
 * FUN_18000f930 at 18000f930
 * undefined8 __cdecl FUN_18000f930(longlong * param_1, int * param_2)
 * Address ranges: 18000f930-18000fbb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000f930(longlong *param_1,int *param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  SIZE_T SVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  
  uVar11 = 0;
  uVar10 = 0x800;
  if (param_2[1] == 0) {
    uVar10 = 0;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar10 = (ulonglong)
           (param_2[4] & 0x1fU |
           (param_2[5] & 0x1fU | (param_2[6] & 7U | (param_2[7] & 0x1fU) << 3) << 5) << 5) << 10 |
           ((ulonglong)(uint)param_2[8] & 0xfffffff00000001f |
           ((ulonglong)(uint)param_2[9] & 7 |
           ((ulonglong)(uint)param_2[10] & 0xf |
           ((ulonglong)*(byte *)(param_2 + 0xb) & 0xffffffffff00000f |
           ((ulonglong)*(byte *)(param_2 + 0x15) & 0xfffffffffff0000f |
           ((ulonglong)*(byte *)(param_2 + 0x1f) & 0xffffffffffff000f |
           (uVar10 | (ulonglong)(*param_2 != 0) << 10 | (ulonglong)*(byte *)(param_2 + 0x29) & 0xf)
           << 4) << 4) << 4) << 4) << 3) << 5) << 0x1c | (ulonglong)(param_2[0x21] != 0) << 9 |
           (ulonglong)(param_2[0x20] != 0) << 8 | (ulonglong)(param_2[0x17] != 0) << 7 |
           (ulonglong)(param_2[0x16] != 0) << 6 | (ulonglong)(param_2[0xd] != 0) << 5 |
           (ulonglong)(param_2[0xc] != 0) << 4 | (ulonglong)(param_2[3] != 0) << 3 |
           (ulonglong)(param_2[2] != 0) << 2;
  uVar6 = 0;
  if (uVar1 != 0) {
    uVar7 = uVar1;
    do {
      uVar11 = uVar7 + uVar6 >> 1;
      uVar9 = *(ulonglong *)(*param_1 + (ulonglong)uVar11 * 0x158);
      uVar3 = uVar11;
      if (uVar9 <= uVar10) {
        if (uVar10 <= uVar9) break;
        uVar6 = uVar11 + 1;
        uVar11 = uVar6;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
  }
  if ((uVar11 == uVar1) || (*(ulonglong *)(*param_1 + (ulonglong)uVar11 * 0x158) != uVar10)) {
    if (uVar1 == *(uint *)(param_1 + 1)) {
      uVar9 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      SVar8 = uVar9 * 0x158;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar9;
      if (SUB168(auVar2 * ZEXT816(0x158),8) != 0) {
        SVar8 = 0xffffffffffffffff;
      }
      lVar4 = thunk_FUN_1800631e0(SVar8);
      if (lVar4 != 0) {
        uVar9 = 0;
        if ((int)param_1[1] != 0) {
          do {
            thunk_FUN_180001130((undefined8 *)(lVar4 + uVar9 * 0x158),
                                (undefined8 *)(*param_1 + uVar9 * 0x158),0x158);
            uVar6 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_180063220((LPVOID)*param_1);
        *param_1 = lVar4;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar6 = *(uint *)((longlong)param_1 + 0xc);
    while (lVar4 = *param_1, uVar11 < uVar6) {
      thunk_FUN_180001130((undefined8 *)(lVar4 + (ulonglong)uVar6 * 0x158),
                          (undefined8 *)(lVar4 + (ulonglong)(uVar6 - 1) * 0x158),0x158);
      uVar6 = uVar6 - 1;
    }
    lVar12 = (ulonglong)uVar11 * 0x158;
    *(ulonglong *)(lVar4 + lVar12) = uVar10;
    thunk_FUN_180001130((undefined8 *)(lVar12 + *param_1 + 8),(undefined8 *)param_2,0x148);
    puVar5 = (undefined8 *)FUN_1800631e0(0x148);
    if (puVar5 != (undefined8 *)0x0) {
      thunk_FUN_180001130(puVar5,(undefined8 *)param_2,0x148);
    }
    *(undefined8 **)(lVar12 + *param_1 + 0x150) = puVar5;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return *(undefined8 *)(*param_1 + (ulonglong)uVar11 * 0x158 + 0x150);
}

