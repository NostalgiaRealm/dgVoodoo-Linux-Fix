/*
 * FUN_1007e39c at 1007e39c
 * undefined __fastcall FUN_1007e39c(void * param_1)
 * Address ranges: 1007e39c-1007e3f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007e39c(void *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)((int)param_1 + 0x210);
  for (uVar2 = 0; uVar2 < *(uint *)((int)param_1 + 0x214); uVar2 = uVar2 + 1) {
    if (*(int *)(*piVar1 + uVar2 * 4) != 0) {
      FUN_100060cb(param_1,uVar2);
    }
  }
  thunk_FUN_100ae36c((LPVOID)*piVar1);
  *piVar1 = 0;
  *(undefined4 *)((int)param_1 + 0x214) = 0;
  *(undefined4 *)((int)param_1 + 0x218) = 0;
  FUN_1007b4a4((int)param_1);
  FUN_100808a4((undefined4 *)((int)param_1 + 0x58f8));
  FUN_10080cb9((undefined4 *)((int)param_1 + 0x591c));
  return;
}

