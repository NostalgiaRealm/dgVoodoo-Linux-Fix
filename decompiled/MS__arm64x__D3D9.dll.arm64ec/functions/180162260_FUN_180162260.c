/*
 * FUN_180162260 at 180162260
 * undefined FUN_180162260(void)
 * Address ranges: 180162260-180162313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180162260(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  uVar1 = *param_2;
  thunk_FUN_18021cdd8(param_1 + 200);
  uVar2 = *(uint *)(param_1 + 0xb0);
  uVar6 = 0;
  if (uVar2 != 0) {
    lVar8 = *(longlong *)(param_1 + 0xa8);
    uVar7 = uVar2;
    do {
      uVar5 = uVar7 + uVar6 >> 1;
      uVar4 = *(ulonglong *)(lVar8 + (ulonglong)uVar5 * 0x2e0);
      uVar3 = uVar5;
      if (uVar4 <= uVar1) {
        if (uVar1 <= uVar4) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar6);
    if (uVar5 != uVar2) {
      uVar4 = (ulonglong)uVar5 * 0x2e0;
      if (*(ulonglong *)(lVar8 + uVar4) == (ulonglong)uVar1) {
        uVar9 = 0xffffffff;
        if (lVar8 + (uVar4 | 0x10) != 0) {
          uVar9 = *(undefined4 *)(lVar8 + uVar4 + 0x29c);
        }
        goto LAB_1801622fc;
      }
    }
  }
  uVar9 = 0xffffffff;
LAB_1801622fc:
  thunk_FUN_18021cdec(param_1 + 200);
  return uVar9;
}

