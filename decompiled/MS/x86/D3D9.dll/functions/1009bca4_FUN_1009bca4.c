/*
 * FUN_1009bca4 at 1009bca4
 * undefined __fastcall FUN_1009bca4(undefined4 * param_1)
 * Address ranges: 1009bca4-1009bda3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009bca4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  for (uVar4 = 0; uVar4 < (uint)param_1[7]; uVar4 = uVar4 + 1) {
    FUN_1009b799((uVar4 * 0x880 | 0x10) + param_1[6]);
  }
  thunk_FUN_100d0aac((LPVOID)param_1[5]);
  param_1[5] = 0;
  uVar4 = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  if (param_1[0xb] != 0) {
    do {
      puVar1 = *(undefined4 **)(uVar4 * 0x18 + param_1[10] + 0x10);
      if (puVar1 != (undefined4 *)0x0) {
        thunk_FUN_100d0aac((LPVOID)*puVar1);
        FUN_100d0aac(puVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[0xb]);
  }
  thunk_FUN_100d0aac((LPVOID)param_1[9]);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  for (uVar4 = 0; uVar4 < (uint)param_1[2]; uVar4 = uVar4 + 1) {
    piVar2 = (int *)(uVar4 * 0x18 + 0x10 + param_1[1]);
    piVar5 = (int *)*piVar2;
    if (piVar5[1] != 0) {
      uVar3 = 0;
      do {
        FUN_1009b799(uVar3 * 0x870 + *piVar5);
        piVar5 = (int *)*piVar2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)piVar5[1]);
    }
    if (piVar5 != (int *)0x0) {
      thunk_FUN_100d0aac((LPVOID)*piVar5);
      FUN_100d0aac(piVar5);
    }
  }
  thunk_FUN_100d0aac((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

