/*
 * FUN_10011a2d at 10011a2d
 * undefined4 __fastcall FUN_10011a2d(int param_1)
 * Address ranges: 10011a2d-10011aa5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10011a2d(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_1002b499(param_1);
  if ((char)uVar1 != '\0') {
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 != 3) {
      uVar1 = *(uint *)(param_1 + 0x34) >> 9;
      if ((iVar3 == 0) || (iVar3 == 1)) {
        uVar4 = 0;
        if ((*(uint *)(param_1 + 0x34) >> 4 & 1) != 0) {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = 2;
        if (iVar3 == 2) {
          uVar4 = 3;
        }
      }
      uVar2 = 1;
      if ((uVar1 & 1) == 0) {
        uVar2 = uVar4;
      }
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))
                        ((uint)((byte)uVar1 & 1) * 0x1000 + *(int *)(param_1 + 0x10),uVar2,
                         *(int *)(param_1 + 0x38) == 0x66);
      *(int *)(param_1 + 0x40) = iVar3;
    }
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

