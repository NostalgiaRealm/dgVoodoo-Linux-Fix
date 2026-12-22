/*
 * FUN_180090328 at 180090328
 * undefined FUN_180090328(void)
 * Address ranges: 180090328-1800905ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180090328(longlong *param_1,int *param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  
  uVar9 = 0;
  uVar8 = 0x800;
  if (param_2[1] == 0) {
    uVar8 = 0;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar8 = (ulonglong)
          (param_2[4] & 0x1fU |
          (param_2[5] & 0x1fU | (param_2[6] & 7U | (param_2[7] & 0x1fU) << 3) << 5) << 5) << 10 |
          ((ulonglong)(uint)param_2[8] & 0xfffffff00000001f |
          ((ulonglong)(uint)param_2[9] & 7 |
          ((ulonglong)(uint)param_2[10] & 0xf |
          ((ulonglong)*(byte *)(param_2 + 0xb) & 0xffffffffff00000f |
          ((ulonglong)*(byte *)(param_2 + 0x15) & 0xfffffffffff0000f |
          ((ulonglong)*(byte *)(param_2 + 0x1f) & 0xffffffffffff000f |
          (uVar8 | (ulonglong)(*param_2 != 0) << 10 | (ulonglong)*(byte *)(param_2 + 0x29) & 0xf) <<
          4) << 4) << 4) << 4) << 3) << 5) << 0x1c | (ulonglong)(param_2[0x21] != 0) << 9 |
          (ulonglong)(param_2[0x20] != 0) << 8 | (ulonglong)(param_2[0x17] != 0) << 7 |
          (ulonglong)(param_2[0x16] != 0) << 6 | (ulonglong)(param_2[0xd] != 0) << 5 |
          (ulonglong)(param_2[0xc] != 0) << 4 | (ulonglong)(param_2[3] != 0) << 3 |
          (ulonglong)(param_2[2] != 0) << 2;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar1;
    do {
      uVar9 = uVar5 + uVar4 >> 1;
      uVar7 = *(ulonglong *)(*param_1 + (ulonglong)uVar9 * 0x158);
      uVar3 = uVar9;
      if (uVar7 <= uVar8) {
        if (uVar8 <= uVar7) break;
        uVar4 = uVar9 + 1;
        uVar9 = uVar4;
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
    } while (uVar5 != uVar4);
  }
  if ((uVar9 == uVar1) || (*(ulonglong *)(*param_1 + (ulonglong)uVar9 * 0x158) != uVar8)) {
    if (uVar1 == *(uint *)(param_1 + 1)) {
      uVar7 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar6 = uVar7 * 0x158;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar7;
      if (SUB168(auVar2 * ZEXT816(0x158),8) != 0) {
        lVar6 = -1;
      }
      lVar6 = thunk_FUN_1800ffaf8(lVar6);
      if (lVar6 != 0) {
        uVar7 = 0;
        if ((int)param_1[1] != 0) {
          do {
            thunk_FUN_1800013f0(lVar6 + uVar7 * 0x158,*param_1 + uVar7 * 0x158,0x158);
            uVar4 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar4;
          } while (uVar4 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_1800ffb38(*param_1);
        *param_1 = lVar6;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    while (lVar6 = *param_1, uVar9 < uVar4) {
      thunk_FUN_1800013f0(lVar6 + (ulonglong)uVar4 * 0x158,lVar6 + (ulonglong)(uVar4 - 1) * 0x158,
                          0x158);
      uVar4 = uVar4 - 1;
    }
    lVar10 = (ulonglong)uVar9 * 0x158;
    *(ulonglong *)(lVar6 + lVar10) = uVar8;
    thunk_FUN_1800013f0(lVar10 + *param_1 + 8,param_2,0x148);
    lVar6 = FUN_1800ffaf8(0x148);
    if (lVar6 != 0) {
      thunk_FUN_1800013f0(lVar6,param_2,0x148);
    }
    *(longlong *)(lVar10 + *param_1 + 0x150) = lVar6;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return *(undefined8 *)(*param_1 + (ulonglong)uVar9 * 0x158 + 0x150);
}

