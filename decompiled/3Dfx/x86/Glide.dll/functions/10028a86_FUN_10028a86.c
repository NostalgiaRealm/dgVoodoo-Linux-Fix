/*
 * FUN_10028a86 at 10028a86
 * undefined __fastcall FUN_10028a86(int param_1)
 * Address ranges: 10028a86-10028b27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10028a86(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *local_c;
  uint local_8;
  
  FUN_10047d25(*(void **)(param_1 + 8),param_1);
  piVar1 = (int *)(param_1 + 0x24);
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x28); uVar3 = uVar3 + 1) {
    local_8 = 0;
    while( true ) {
      local_c = *(int **)(*piVar1 + uVar3 * 4);
      if ((uint)local_c[1] <= local_8) break;
      local_c = *(int **)(*(int *)(*local_c + local_8 * 4) + 0x24);
      FUN_10038d4c((void *)(*(int *)(param_1 + 0xc) + 0x1680),(int *)&local_c);
      puVar2 = *(undefined4 **)(**(int **)(*piVar1 + uVar3 * 4) + local_8 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      local_8 = local_8 + 1;
    }
    if (local_c != (int *)0x0) {
      thunk_FUN_100503f6((LPVOID)*local_c);
      FUN_100503f6(local_c);
    }
  }
  thunk_FUN_100503f6((LPVOID)*piVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

