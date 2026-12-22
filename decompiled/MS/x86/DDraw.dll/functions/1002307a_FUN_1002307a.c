/*
 * FUN_1002307a at 1002307a
 * int __fastcall FUN_1002307a(int param_1)
 * Address ranges: 1002307a-100230ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1002307a(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = 0;
  local_8 = 0;
  if (*(short *)(param_1 + 4) != 0) {
    do {
      for (uVar1 = 0; uVar1 < local_8; uVar1 = uVar1 + 1) {
        if (*(int *)(param_1 + 0x18 + local_8 * 0x1c) == *(int *)(param_1 + 0x18 + uVar1 * 0x1c))
        goto LAB_100230b6;
      }
      if (uVar1 == local_8) {
        iVar2 = iVar2 + **(int **)(param_1 + 0x18 + local_8 * 0x1c);
      }
LAB_100230b6:
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 4));
  }
  return iVar2;
}

