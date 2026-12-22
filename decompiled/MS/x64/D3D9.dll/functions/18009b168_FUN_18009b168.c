/*
 * FUN_18009b168 at 18009b168
 * undefined __fastcall FUN_18009b168(longlong param_1)
 * Address ranges: 18009b168-18009b1e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b168(longlong param_1)

{
  uint yBottom;
  uint xRight;
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      uVar2 = 0;
      while (uVar1 = (uint)uVar2, uVar1 < *(uint *)(param_1 + 0x30)) {
        yBottom = FUN_1800abcb0(param_1,*(uint *)(param_1 + 0x28),(byte)uVar2);
        xRight = FUN_1800abc74(param_1,*(uint *)(param_1 + 0x24),(byte)uVar2);
        SetRect((LPRECT)(((ulonglong)(uVar3 * *(int *)(param_1 + 0x3c) + uVar1) << 5 | 0x10) +
                        *(longlong *)(param_1 + 0x164)),0,0,xRight,yBottom);
        uVar2 = (ulonglong)(uVar1 + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x34));
  }
  return;
}

