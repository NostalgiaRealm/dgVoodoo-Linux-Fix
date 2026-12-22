/*
 * FUN_18010a0b8 at 18010a0b8
 * undefined FUN_18010a0b8(void)
 * Address ranges: 18010a0b8-18010a16f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010a0b8(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0xee8) != 0) {
    do {
      uVar1 = (uint)uVar2;
      if (*(longlong *)(*(longlong *)(param_1 + 0xee0) + uVar2 * 8) == param_2) {
        if (uVar1 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_2 + 0x100) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
          lVar4 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
          *(ulonglong *)(&DAT_180247a48 + lVar4) =
               *(longlong *)(&DAT_180247a48 + lVar4) + (ulonglong)*(uint *)(param_2 + 0x104);
        }
        uVar3 = *(uint *)(param_1 + 0xee8);
        if (uVar1 < uVar3) {
          while (uVar1 = (int)uVar2 + 1, uVar1 < uVar3) {
            *(undefined8 *)(*(longlong *)(param_1 + 0xee0) + uVar2 * 8) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0xee0) + (ulonglong)uVar1 * 8);
            uVar2 = (ulonglong)uVar1;
            uVar3 = *(uint *)(param_1 + 0xee8);
          }
          *(uint *)(param_1 + 0xee8) = uVar3 - 1;
        }
        lVar4 = 0;
        if (param_2 != 0) {
          lVar4 = param_2 + 0x110;
        }
        FUN_180102cb8(param_1,lVar4);
        return;
      }
      uVar2 = (ulonglong)(uVar1 + 1);
    } while (uVar1 + 1 < *(uint *)(param_1 + 0xee8));
  }
  return;
}

