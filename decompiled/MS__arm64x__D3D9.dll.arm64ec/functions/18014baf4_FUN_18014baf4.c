/*
 * FUN_18014baf4 at 18014baf4
 * undefined FUN_18014baf4(void)
 * Address ranges: 18014baf4-18014bdaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014baf4(longlong param_1,int param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  uint in_stack_00000010;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  *(byte *)((longlong)&stack0x00000010 + (longlong)((int)param_4 >> 3)) =
       *(byte *)((longlong)&stack0x00000010 + (longlong)((int)param_4 >> 3)) &
       ((byte)(param_2 << (ulonglong)(param_4 & 7)) ^ 0xff);
  uVar10 = (ulonglong)param_4;
  lVar11 = param_1 + 0xff38;
  while( true ) {
    if (*(longlong *)(lVar11 + uVar10 * 8) != 0) {
      (*(code *)puVar4)(0x18021e000);
      lVar5 = (*extraout_x11)();
      if (lVar5 != 0) {
        uVar1 = *(uint *)(param_1 + 0x102c + uVar10 * 4);
        lVar3 = uVar10 * 0x10;
        *(ulonglong *)(&stack0x00000020 + lVar3) = lVar5 + (ulonglong)uVar1;
        uVar9 = *(uint *)(*(longlong *)(lVar11 + uVar10 * 8) + 0x30);
        iVar8 = uVar9 - uVar1;
        if (uVar9 < uVar1) {
          iVar8 = 0;
        }
        *(int *)(&stack0x00000028 + lVar3) = iVar8;
        *(undefined4 *)(&stack0x0000002c + lVar3) = *(undefined4 *)(param_1 + 0xfe8 + uVar10 * 4);
      }
      lVar5 = *(longlong *)(lVar11 + uVar10 * 8);
      (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_00)(lVar5 + 0x40,uVar10);
      uVar7 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78);
      lVar5 = *(longlong *)(lVar11 + uVar10 * 8);
      *(undefined8 *)(lVar5 + 0x18) =
           *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18);
      *(undefined8 *)(lVar5 + 0x20) = uVar7;
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      FUN_180206518(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                    *(undefined8 *)(lVar11 + uVar10 * 8),
                    *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540),lVar5,
                    *(undefined8 *)(lVar5 + 0xb78));
      *(undefined8 *)(*(longlong *)(lVar11 + uVar10 * 8) + 0x28) = *(undefined8 *)(param_1 + 0xffd8)
      ;
      FUN_1801012d0(*(longlong *)(lVar11 + uVar10 * 8) + 0x38);
    }
    iVar8 = (int)uVar10;
    uVar9 = (in_stack_00000010 & 0xaaaaaaaa) >> 1 | (in_stack_00000010 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    uVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    uVar9 = (uint)uVar10;
    if ((param_2 - (uVar9 >> 5) & 0xff) == 0) break;
    *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) =
         *(byte *)((longlong)&stack0x00000010 + (longlong)((int)uVar9 >> 3)) &
         ((byte)(param_2 << (ulonglong)(uVar9 & 7)) ^ 0xff);
  }
  iVar12 = 0;
  uVar10 = 0;
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  uVar6 = 0;
  if (iVar8 != -1) {
    do {
      lVar5 = uVar6 * 0x10;
      if (((*(longlong *)(lVar5 + lVar11 + 0x268) != *(longlong *)(&stack0x00000020 + lVar5)) ||
          (*(int *)(lVar11 + lVar5 + 0x270) != *(int *)(&stack0x00000028 + lVar5))) ||
         (*(int *)(lVar11 + lVar5 + 0x274) != *(int *)(&stack0x0000002c + lVar5))) {
        *(longlong *)(lVar5 + lVar11 + 0x268) = *(longlong *)(&stack0x00000020 + lVar5);
        uVar2 = *(undefined4 *)(&stack0x0000002c + lVar5);
        *(undefined4 *)(lVar11 + lVar5 + 0x270) = *(undefined4 *)(&stack0x00000028 + lVar5);
        *(undefined4 *)(lVar11 + lVar5 + 0x274) = uVar2;
        if (iVar12 == 0) {
          iVar12 = 1;
          uVar10 = uVar6;
        }
        else {
          iVar12 = ((int)uVar6 - (int)uVar10) + 1;
        }
      }
      uVar9 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar9;
    } while (uVar9 < iVar8 + 1U);
    if (iVar12 != 0) {
      iVar8 = *(int *)(lVar11 + 0x67c);
      *(int *)(lVar11 + 0x67c) = iVar8 + 1;
      if (((iVar8 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) &&
         (uVar9 = 0, *(int *)(lVar11 + 0xba8) != 0)) {
        do {
          (*(code *)puVar4)();
          (*extraout_x11_01)();
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(lVar11 + 0xba8));
        param_2 = 1;
      }
      lVar5 = lVar11 + uVar10 * 0x10;
      uVar7 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_02)(uVar7,uVar10,iVar12,lVar5 + 0x268);
      *(char *)(lVar11 + 0x674) = (char)param_2;
    }
  }
  *(undefined1 *)(param_1 + 0xf68f) = 0;
  return;
}

