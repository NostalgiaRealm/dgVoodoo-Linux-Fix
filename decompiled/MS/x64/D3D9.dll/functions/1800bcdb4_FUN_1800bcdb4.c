/*
 * FUN_1800bcdb4 at 1800bcdb4
 * undefined8 __fastcall FUN_1800bcdb4(longlong param_1, ulonglong param_2, longlong param_3)
 * Address ranges: 1800bcdb4-1800bce5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bcdb4(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar6;
  
  uVar2 = *(uint *)(param_1 + -0x5908);
  uVar11 = 0;
  if (uVar2 != 0) {
    lVar9 = *(longlong *)(param_1 + -0x5910);
    uVar8 = param_2 & 0xffffffff;
    uVar10 = uVar2;
    do {
      uVar5 = uVar10 + uVar11 >> 1;
      uVar6 = (ulonglong)uVar5;
      uVar4 = *(ulonglong *)(lVar9 + uVar6 * 0x18);
      if (uVar4 <= uVar8) {
        if (uVar8 <= uVar4) break;
        uVar11 = uVar5 + 1;
        uVar6 = (ulonglong)uVar11;
        uVar5 = uVar10;
      }
      uVar10 = uVar5;
    } while (uVar10 != uVar11);
    if ((((uint)uVar6 != uVar2) && (*(ulonglong *)(lVar9 + uVar6 * 0x18) == uVar8)) &&
       (plVar1 = (longlong *)(lVar9 + 0x10 + uVar6 * 0x18), plVar1 != (longlong *)0x0)) {
      lVar9 = *plVar1;
      goto LAB_1800bce25;
    }
  }
  lVar9 = param_1 + -0x5900;
LAB_1800bce25:
  lVar7 = 0;
  do {
    uVar3 = *(undefined4 *)(lVar9 + lVar7 * 4);
    *(char *)(param_3 + lVar7 * 4) = (char)((uint)uVar3 >> 0x10);
    *(char *)(param_3 + 2 + lVar7 * 4) = (char)uVar3;
    *(char *)(param_3 + 1 + lVar7 * 4) = (char)((uint)uVar3 >> 8);
    *(char *)(param_3 + 3 + lVar7 * 4) = (char)((uint)uVar3 >> 0x18);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x100);
  return 0;
}

