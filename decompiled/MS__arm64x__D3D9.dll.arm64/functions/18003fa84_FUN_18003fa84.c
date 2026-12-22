/*
 * FUN_18003fa84 at 18003fa84
 * undefined FUN_18003fa84(void)
 * Address ranges: 18003fa84-18003fcfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003fa84(longlong param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  uint in_w8;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint in_stack_00000010;
  
  uVar13 = (ulonglong)in_w8;
  *(byte *)((longlong)&stack0x00000010 + (longlong)((int)in_w8 >> 3)) =
       *(byte *)((longlong)&stack0x00000010 + (longlong)((int)in_w8 >> 3)) &
       ((byte)(param_2 << (ulonglong)(in_w8 & 7)) ^ 0xff);
  lVar9 = param_1 + 0xff38;
  while( true ) {
    plVar5 = *(longlong **)(lVar9 + uVar13 * 8);
    if (plVar5 != (longlong *)0x0) {
      lVar6 = (**(code **)(*plVar5 + 8))();
      if (lVar6 != 0) {
        uVar1 = *(uint *)(param_1 + 0x102c + uVar13 * 4);
        lVar4 = uVar13 * 0x10;
        *(ulonglong *)(&stack0x00000020 + lVar4) = lVar6 + (ulonglong)uVar1;
        uVar11 = *(uint *)(*(longlong *)(lVar9 + uVar13 * 8) + 0x30);
        iVar10 = uVar11 - uVar1;
        if (uVar11 < uVar1) {
          iVar10 = 0;
        }
        *(int *)(&stack0x00000028 + lVar4) = iVar10;
        *(undefined4 *)(&stack0x0000002c + lVar4) = *(undefined4 *)(param_1 + 0xfe8 + uVar13 * 4);
      }
      lVar6 = *(longlong *)(lVar9 + uVar13 * 8);
      (**(code **)(*(longlong *)(lVar6 + 0x40) + 0x10))(lVar6 + 0x40,uVar13);
      uVar8 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78);
      lVar6 = *(longlong *)(lVar9 + uVar13 * 8);
      *(undefined8 *)(lVar6 + 0x18) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18);
      *(undefined8 *)(lVar6 + 0x20) = uVar8;
      lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      FUN_1800ed130(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                    *(undefined8 *)(lVar9 + uVar13 * 8),
                    *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540),lVar6,
                    *(undefined8 *)(lVar6 + 0xb78));
      *(undefined8 *)(*(longlong *)(lVar9 + uVar13 * 8) + 0x28) = *(undefined8 *)(param_1 + 0xffd8);
      FUN_180001320(*(longlong *)(lVar9 + uVar13 * 8) + 0x38);
    }
    iVar10 = (int)uVar13;
    uVar11 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
    uVar11 = (uVar11 & 0xcccccccc) >> 2 | (uVar11 & 0x33333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
    uVar13 = LZCOUNT(uVar11 >> 0x10 | uVar11 << 0x10);
    uVar11 = (uint)uVar13;
    if ((param_2 - (uVar11 >> 5) & 0xff) == 0) break;
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar11 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar11 >> 3)) &
         ((byte)(param_2 << (ulonglong)(uVar11 & 7)) ^ 0xff);
  }
  iVar12 = 0;
  uVar13 = 0;
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  uVar7 = 0;
  if (iVar10 != -1) {
    do {
      lVar6 = uVar7 * 0x10;
      if (((*(longlong *)(lVar6 + lVar9 + 0x268) != *(longlong *)(&stack0x00000020 + lVar6)) ||
          (*(int *)(lVar9 + lVar6 + 0x270) != *(int *)(&stack0x00000028 + lVar6))) ||
         (*(int *)(lVar9 + lVar6 + 0x274) != *(int *)(&stack0x0000002c + lVar6))) {
        uVar2 = *(undefined4 *)(&stack0x00000028 + lVar6);
        *(longlong *)(lVar6 + lVar9 + 0x268) = *(longlong *)(&stack0x00000020 + lVar6);
        uVar3 = *(undefined4 *)(&stack0x0000002c + lVar6);
        *(undefined4 *)(lVar9 + lVar6 + 0x270) = uVar2;
        *(undefined4 *)(lVar9 + lVar6 + 0x274) = uVar3;
        if (iVar12 == 0) {
          iVar12 = 1;
          uVar13 = uVar7;
        }
        else {
          iVar12 = ((int)uVar7 - (int)uVar13) + 1;
        }
      }
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
    } while (uVar11 < iVar10 + 1U);
    if (iVar12 != 0) {
      iVar10 = *(int *)(lVar9 + 0x67c);
      *(int *)(lVar9 + 0x67c) = iVar10 + 1;
      if (((iVar10 == 0) && (*(longlong *)(lVar9 + 0xb10) != 0)) &&
         (uVar7 = 0, *(int *)(lVar9 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar9 + 0xba0) + uVar7 * 8))();
          uVar11 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(lVar9 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar9 + 0x688) + 0x160))
                (*(longlong **)(lVar9 + 0x688),uVar13,iVar12,lVar9 + uVar13 * 0x10 + 0x268);
      *(char *)(lVar9 + 0x674) = (char)param_2;
    }
  }
  *(undefined1 *)(param_1 + 0xf68f) = 0;
  return;
}

