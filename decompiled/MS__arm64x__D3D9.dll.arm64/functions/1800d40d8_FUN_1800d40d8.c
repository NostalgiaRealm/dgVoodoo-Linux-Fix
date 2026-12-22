/*
 * FUN_1800d40d8 at 1800d40d8
 * undefined FUN_1800d40d8(void)
 * Address ranges: 1800d40d8-1800d423b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800d40d8(longlong param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  uVar6 = FUN_1800d4240(param_1,*(longlong *)(param_1 + 0x58) + 0x1000);
  bVar5 = uVar6 != 0xffffffff;
  if (uVar6 == 0xffffffff) {
    return false;
  }
  uVar8 = 0;
  lVar2 = *(longlong *)
           (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
          (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
  uVar3 = *(uint *)(lVar2 + 0x20);
  if (uVar3 != 0) {
    lVar9 = *(longlong *)(param_1 + 0x70);
    lVar10 = *(longlong *)(lVar2 + 0x18);
    do {
      iVar7 = func_0x00018021c750(lVar9 + (ulonglong)*(uint *)(lVar10 + uVar8 * 8),
                                  lVar9 + (int)uVar6);
      if (iVar7 == 0) {
        *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - param_3) + -1;
        break;
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
    } while (uVar1 < uVar3);
  }
  if ((int)uVar8 == *(int *)(lVar2 + 0x20)) {
    iVar7 = *(int *)(lVar2 + 0x24);
    if (*(int *)(lVar2 + 0x20) == iVar7) {
      uVar3 = iVar7 << 1;
      if (iVar7 == 0) {
        uVar3 = 0x10;
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar3);
      lVar9 = CONCAT44(0,uVar3) << 3;
      if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
        lVar9 = -1;
      }
      lVar9 = thunk_FUN_1800ffaf8(lVar9);
      if (lVar9 == 0) {
        bVar5 = false;
        goto LAB_1800d4210;
      }
      thunk_FUN_1800013f0(lVar9,*(undefined8 *)(lVar2 + 0x18),
                          (ulonglong)*(uint *)(lVar2 + 0x24) << 3);
      thunk_FUN_1800ffb38(*(undefined8 *)(lVar2 + 0x18));
      *(longlong *)(lVar2 + 0x18) = lVar9;
      *(uint *)(lVar2 + 0x24) = uVar3;
    }
    bVar5 = true;
    *(ulonglong *)(*(longlong *)(lVar2 + 0x18) + (ulonglong)*(uint *)(lVar2 + 0x20) * 8) =
         (ulonglong)uVar6 | 0xffffffff00000000;
    *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + 1;
  }
LAB_1800d4210:
  *(int *)(param_1 + 0x88) = (int)uVar8;
  return bVar5;
}

