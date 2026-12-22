/*
 * FUN_180049f98 at 180049f98
 * undefined FUN_180049f98(void)
 * Address ranges: 180049f98-18004a0c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049f98(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 extraout_x11;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar9 = 0;
  lVar10 = *(longlong *)(*param_1 + 8);
  *(undefined8 **)(*param_1 + 8) = param_2 + 1;
  plVar7 = (longlong *)*param_1;
  lVar5 = plVar7[1] + (ulonglong)*(uint *)(plVar7 + 3);
  if (*(int *)(*plVar7 + 8) != 0) {
    do {
      uVar6 = lVar5 + 0xfU & 0xfffffffffffffff0;
      lVar4 = uVar9 * 0x10;
      lVar5 = lVar10 + lVar4;
      uVar8 = (ulonglong)*(byte *)(*plVar7 + uVar9 + 0x214);
      *(ulonglong *)(plVar7[1] + lVar4) = uVar6;
      *(uint *)(lVar4 + ((longlong *)*param_1)[1] + 8) =
           (uint)*(byte *)(*(longlong *)*param_1 + uVar8 * 8 + 0x16);
      *(undefined4 *)(lVar4 + *(longlong *)(*param_1 + 8) + 0xc) = *(undefined4 *)(lVar5 + 0xc);
      plVar7 = (longlong *)*param_1;
      iVar2 = *(int *)(lVar5 + 8);
      uVar3 = *(undefined1 *)(*plVar7 + uVar8 * 8 + 0x16);
      lVar5 = FUN_1800475a0((int)param_1[2],uVar3,
                            *(longlong *)(lVar10 + lVar4) +
                            (ulonglong)
                            (uint)((*(int *)((longlong)plVar7 + 0x24) + (int)plVar7[4]) * iVar2),
                            iVar2,uVar6,uVar3);
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
      plVar7 = (longlong *)*param_1;
    } while (uVar1 < *(uint *)(*plVar7 + 8));
  }
  FUN_180044f80(lVar5,plVar7[2],lVar5 + 0xfU & 0xfffffffffffffff0,
                *(undefined4 *)((longlong)param_1 + 0x14),-*(int *)((longlong)plVar7 + 0x24),
                (char)param_1[3]);
  *(undefined4 *)(*param_1 + 0x20) = 0;
  *param_2 = extraout_x11;
  *(undefined8 *)(*param_1 + 0x10) = extraout_x11;
  return;
}

