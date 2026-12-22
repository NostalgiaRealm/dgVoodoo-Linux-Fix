/*
 * FUN_1801ecfb8 at 1801ecfb8
 * undefined FUN_1801ecfb8(void)
 * Address ranges: 1801ecfb8-1801ed0cb;1801ed0dc-1801ed127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801ecfb8(longlong param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar6 = FUN_1801ed128(param_1,*(longlong *)(param_1 + 0x58) + 0x1000);
  bVar5 = uVar6 != 0xffffffff;
  if (uVar6 != 0xffffffff) {
    uVar9 = 0;
    lVar2 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
            (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
    uVar3 = *(uint *)(lVar2 + 0x20);
    if (uVar3 != 0) {
      lVar8 = *(longlong *)(lVar2 + 0x18);
      lVar10 = *(longlong *)(param_1 + 0x70);
      do {
        iVar7 = FUN_18021c750(lVar10 + (ulonglong)*(uint *)(lVar8 + uVar9 * 8),lVar10 + (int)uVar6);
        if (iVar7 == 0) {
          *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - param_3) + -1;
          break;
        }
        uVar1 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar1;
      } while (uVar1 < uVar3);
    }
    if ((int)uVar9 == *(int *)(lVar2 + 0x20)) {
      iVar7 = *(int *)(lVar2 + 0x24);
      if (*(int *)(lVar2 + 0x20) == iVar7) {
        uVar6 = iVar7 << 1;
        if (iVar7 == 0) {
          uVar6 = 0x10;
        }
        auVar4._8_8_ = 0;
        auVar4._0_8_ = CONCAT44(0,uVar6);
        lVar8 = CONCAT44(0,uVar6) << 3;
        if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
          lVar8 = -1;
        }
        lVar8 = FUN_18021c090(lVar8);
        if (lVar8 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar8,*(undefined8 *)(lVar2 + 0x18),
                              (ulonglong)*(uint *)(lVar2 + 0x24) << 3);
        }
        bVar5 = false;
      }
      else {
        bVar5 = true;
        *(ulonglong *)(*(longlong *)(lVar2 + 0x18) + (ulonglong)*(uint *)(lVar2 + 0x20) * 8) =
             (ulonglong)uVar6 | 0xffffffff00000000;
        *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + 1;
      }
    }
    *(int *)(param_1 + 0x88) = (int)uVar9;
  }
  return bVar5;
}

