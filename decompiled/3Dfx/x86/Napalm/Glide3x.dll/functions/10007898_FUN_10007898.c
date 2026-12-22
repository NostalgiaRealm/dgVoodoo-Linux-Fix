/*
 * FUN_10007898 at 10007898
 * undefined __fastcall FUN_10007898(int param_1)
 * Address ranges: 10007898-10007977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10007898(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x3d0) == 0) {
    uVar1 = *(uint *)(param_1 + 0x3cc);
    uVar2 = -(uint)(2 < uVar1) & 0x3000 | -(uint)(1 < uVar1) & 0xc00 |
            (-(uint)(uVar1 != 0) & 0x300) + 1;
    *(uint *)(param_1 + 0x3d0) = uVar2;
    uVar1 = FUN_10008e65((int *)(param_1 + 0x169),(int *)(param_1 + 0x191));
    uVar1 = uVar1 | uVar2;
    *(uint *)(param_1 + 0x3d0) = uVar1;
    if (*(int *)(param_1 + 0x3cc) != 0) {
      uVar2 = FUN_10008e65((int *)(param_1 + 0x21e),(int *)(param_1 + 0x1f6));
      uVar1 = uVar2 | uVar1;
      *(uint *)(param_1 + 0x3d0) = uVar1;
      if (1 < *(uint *)(param_1 + 0x3cc)) {
        uVar2 = FUN_10008e65((int *)(param_1 + 699),(int *)(param_1 + 0x293));
        uVar1 = uVar2 | uVar1;
        *(uint *)(param_1 + 0x3d0) = uVar1;
        if (2 < *(uint *)(param_1 + 0x3cc)) {
          uVar2 = FUN_10008e65((int *)(param_1 + 0x358),(int *)(param_1 + 0x330));
          uVar1 = uVar1 | uVar2;
        }
      }
    }
    *(uint *)(param_1 + 0x3d0) = uVar1 | 0xc6;
  }
  return;
}

