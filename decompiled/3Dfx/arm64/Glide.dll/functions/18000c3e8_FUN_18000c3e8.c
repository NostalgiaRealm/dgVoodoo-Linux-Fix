/*
 * FUN_18000c3e8 at 18000c3e8
 * undefined4 * __cdecl FUN_18000c3e8(undefined4 * param_1, undefined4 * param_2)
 * Address ranges: 18000c3e8-18000c51b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_18000c3e8(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  SIZE_T SVar2;
  ulonglong *puVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  lVar9 = *(longlong *)(param_1 + 2);
  *param_1 = *param_2;
  if (lVar9 != 0) {
    lVar10 = *(longlong *)(lVar9 + -8);
    lVar6 = lVar9 + lVar10 * 0x28;
    for (; lVar10 != 0; lVar10 = lVar10 + -1) {
      thunk_FUN_180060520(*(LPVOID *)(lVar6 + -0x10));
      thunk_FUN_180060520(*(LPVOID *)(lVar6 + -0x20));
      lVar6 = lVar6 + -0x28;
    }
    thunk_FUN_180060520((LPVOID)(lVar9 + -8));
  }
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  if (param_2[4] != 0) {
    uVar4 = param_2[5];
    uVar11 = CONCAT44(0,uVar4);
    uVar8 = uVar11 * 0x28;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar11;
    if (SUB168(auVar5 * ZEXT816(0x28),8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    SVar2 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      SVar2 = 0xffffffffffffffff;
    }
    puVar7 = (ulonglong *)thunk_FUN_1800604e0(SVar2);
    if (puVar7 == (ulonglong *)0x0) {
      *(undefined8 *)(param_1 + 2) = 0;
    }
    else {
      puVar3 = puVar7 + 1;
      *puVar7 = uVar11;
      puVar7 = puVar3;
      if (uVar4 != 0) {
        do {
          puVar7[1] = 0;
          puVar7[2] = 0;
          uVar11 = uVar11 - 1;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7 = puVar7 + 5;
        } while (uVar11 != 0);
      }
      *(ulonglong **)(param_1 + 2) = puVar3;
      uVar8 = 0;
      uVar4 = param_2[4];
      lVar9 = *(longlong *)(param_2 + 2);
      if (uVar4 != 0) {
        do {
          FUN_18000c5c0((undefined4 *)(puVar3 + uVar8 * 5),(undefined4 *)(lVar9 + uVar8 * 0x28));
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar1;
        } while (uVar1 < uVar4);
      }
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
    }
  }
  return param_1;
}

