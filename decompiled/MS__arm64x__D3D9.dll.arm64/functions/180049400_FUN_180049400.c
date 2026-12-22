/*
 * FUN_180049400 at 180049400
 * undefined FUN_180049400(void)
 * Address ranges: 180049400-1800494db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049400(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar8 = 0;
  lVar9 = *(longlong *)(*param_1 + 8);
  *(longlong *)(*param_1 + 8) = param_2;
  plVar6 = (longlong *)*param_1;
  if (*(int *)(*plVar6 + 8) != 0) {
    param_2 = param_2 + (ulonglong)*(uint *)(plVar6 + 2);
    do {
      uVar5 = param_2 + 0xfU & 0xfffffffffffffff0;
      lVar4 = uVar8 * 0x10;
      lVar2 = lVar9 + lVar4;
      uVar7 = (ulonglong)*(byte *)(*plVar6 + uVar8 + 0x214);
      *(ulonglong *)(plVar6[1] + lVar4) = uVar5;
      *(uint *)(lVar4 + ((longlong *)*param_1)[1] + 8) =
           (uint)*(byte *)(*(longlong *)*param_1 + uVar7 * 8 + 0x16);
      *(undefined4 *)(lVar4 + *(longlong *)(*param_1 + 8) + 0xc) = *(undefined4 *)(lVar2 + 0xc);
      uVar3 = *(undefined1 *)(*(longlong *)*param_1 + uVar7 * 8 + 0x16);
      param_2 = FUN_1800475a0((int)param_1[1],uVar3,*(undefined8 *)(lVar9 + lVar4),
                              *(undefined4 *)(lVar2 + 8),uVar5,uVar3);
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
      plVar6 = (longlong *)*param_1;
    } while (uVar1 < *(uint *)(*plVar6 + 8));
  }
  return;
}

