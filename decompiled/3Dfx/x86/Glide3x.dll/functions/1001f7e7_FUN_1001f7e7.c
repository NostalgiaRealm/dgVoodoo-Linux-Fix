/*
 * FUN_1001f7e7 at 1001f7e7
 * undefined __fastcall FUN_1001f7e7(int param_1)
 * Address ranges: 1001f7e7-1001f875
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001f7e7(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  
  FUN_10049dd2(*(void **)(param_1 + 8),param_1);
  uVar4 = 0;
  piVar1 = (int *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      iVar3 = *piVar1;
      local_8 = 0;
      if (*(int *)(*(int *)(iVar3 + uVar4 * 4) + 4) != 0) {
        do {
          puVar2 = *(undefined4 **)(**(int **)(iVar3 + uVar4 * 4) + local_8 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            (**(code **)*puVar2)(1);
          }
          iVar3 = *piVar1;
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(*(int *)(iVar3 + uVar4 * 4) + 4));
      }
      puVar2 = *(undefined4 **)(iVar3 + uVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        thunk_FUN_10052556((LPVOID)*puVar2);
        FUN_10052556(puVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x28));
  }
  thunk_FUN_10052556((LPVOID)*piVar1);
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

