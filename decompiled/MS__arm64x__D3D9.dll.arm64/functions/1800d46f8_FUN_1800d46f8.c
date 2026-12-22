/*
 * FUN_1800d46f8 at 1800d46f8
 * undefined FUN_1800d46f8(void)
 * Address ranges: 1800d46f8-1800d482b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1800d46f8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  ulonglong *puVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar8 = *(longlong *)(param_1 + 2);
  *param_1 = *param_2;
  if (lVar8 != 0) {
    lVar9 = *(longlong *)(lVar8 + -8);
    lVar5 = lVar8 + lVar9 * 0x28;
    for (; lVar9 != 0; lVar9 = lVar9 + -1) {
      thunk_FUN_1800ffb38(*(undefined8 *)(lVar5 + -0x10));
      thunk_FUN_1800ffb38(*(undefined8 *)(lVar5 + -0x20));
      lVar5 = lVar5 + -0x28;
    }
    thunk_FUN_1800ffb38(lVar8 + -8,*(longlong *)(lVar8 + -8) * 0x28 + 8);
  }
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    uVar3 = param_2[5];
    uVar10 = CONCAT44(0,uVar3);
    uVar7 = uVar10 * 0x28;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar10;
    if (SUB168(auVar4 * ZEXT816(0x28),8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    lVar8 = uVar7 + 8;
    if (0xfffffffffffffff7 < uVar7) {
      lVar8 = -1;
    }
    puVar6 = (ulonglong *)thunk_FUN_1800ffaf8(lVar8);
    if (puVar6 == (ulonglong *)0x0) {
      *(undefined8 *)(param_1 + 2) = 0;
    }
    else {
      puVar2 = puVar6 + 1;
      *puVar6 = uVar10;
      puVar6 = puVar2;
      if (uVar3 != 0) {
        do {
          puVar6[1] = 0;
          puVar6[2] = 0;
          uVar10 = uVar10 - 1;
          puVar6[3] = 0;
          puVar6[4] = 0;
          puVar6 = puVar6 + 5;
        } while (uVar10 != 0);
      }
      *(ulonglong **)(param_1 + 2) = puVar2;
      uVar7 = 0;
      uVar3 = param_2[4];
      lVar8 = *(longlong *)(param_2 + 2);
      if (uVar3 != 0) {
        do {
          FUN_1800d48d0(puVar2 + uVar7 * 5,lVar8 + uVar7 * 0x28);
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < uVar3);
      }
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  return param_1;
}

