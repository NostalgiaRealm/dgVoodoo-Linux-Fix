/*
 * FUN_1003b413 at 1003b413
 * undefined __fastcall FUN_1003b413(undefined4 * param_1)
 * Address ranges: 1003b413-1003b4ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003b413(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  for (uVar4 = 0; uVar4 < (uint)param_1[5]; uVar4 = uVar4 + 1) {
    piVar1 = *(int **)(param_1[3] + 0x10 + uVar4 * 0x18);
    if (piVar1[1] != 0) {
      uVar5 = 0;
      do {
        FUN_1003c934((void *)*param_1,*(uint *)(*piVar1 + 0x70 + uVar5 * 0x74),(undefined *)0x0,
                     '\x01');
        piVar2 = *(int **)(*piVar1 + 0x70 + uVar5 * 0x74);
        (**(code **)(*piVar2 + 8))(piVar2);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)piVar1[1]);
    }
  }
  for (uVar4 = 0; uVar4 < (uint)param_1[5]; uVar4 = uVar4 + 1) {
    puVar3 = *(undefined4 **)(param_1[3] + 0x10 + uVar4 * 0x18);
    if (puVar3 != (undefined4 *)0x0) {
      thunk_FUN_10052d96((LPVOID)*puVar3);
      FUN_10052d96(puVar3);
    }
  }
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}

