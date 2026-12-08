/*
 * FUN_1004c653 at 1004c653
 * undefined __fastcall FUN_1004c653(undefined4 * param_1)
 * Address ranges: 1004c653-1004c6ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c653(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_8;
  
  uVar1 = 0;
  local_8 = param_1;
  if (param_1[2] != 0) {
    if (param_1[2] == 0) {
      iVar2 = 0;
      goto LAB_1004c675;
    }
    do {
      iVar2 = uVar1 * 0x40 + param_1[1];
LAB_1004c675:
      if (*(undefined4 **)(iVar2 + 0x10) != (undefined4 *)0x0) {
        local_8 = *(undefined4 **)(iVar2 + 0x10);
        FUN_100bee56((void *)param_1[4],(int *)&local_8);
        (**(code **)(**(int **)(iVar2 + 0x10) + 8))(*(int **)(iVar2 + 0x10));
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[2]);
  }
  thunk_FUN_100d019c((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  FUN_10008882(param_1);
  return;
}

