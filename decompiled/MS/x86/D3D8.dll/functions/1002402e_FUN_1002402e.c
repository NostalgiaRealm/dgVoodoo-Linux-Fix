/*
 * FUN_1002402e at 1002402e
 * bool __fastcall FUN_1002402e(int param_1)
 * Address ranges: 1002402e-10024083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1002402e(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))
                    (*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),5,1,0,0);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(&local_14,5);
    *(undefined4 *)(param_1 + 0x3c) = local_14;
    *(undefined4 *)(param_1 + 0x40) = local_10;
    *(undefined4 *)(param_1 + 0x38) = 0x20;
    *(undefined4 *)(param_1 + 0x44) = local_c;
  }
  return iVar1 != 0;
}

