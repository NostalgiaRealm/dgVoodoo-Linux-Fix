/*
 * FUN_1002cfa7 at 1002cfa7
 * uint __fastcall FUN_1002cfa7(int param_1)
 * Address ranges: 1002cfa7-1002cff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1002cfa7(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 4))
                    (0x1000,*(undefined4 *)(param_1 + 0x1c),&local_8);
  if (uVar1 == 0) {
    *(bool *)(param_1 + 0x2c) = local_8 == 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x1c) + local_8;
    iVar2 = 0;
    if (local_8 != 0) {
      iVar2 = *(int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x24) = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

