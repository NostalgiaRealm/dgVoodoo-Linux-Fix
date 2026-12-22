/*
 * FUN_10014370 at 10014370
 * undefined __fastcall FUN_10014370(int param_1)
 * Address ranges: 10014370-10014422
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014370(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar1;
  
  if (*(void **)(param_1 + 0x130) != (void *)0x0) {
    FUN_1004fc4b(*(void **)(param_1 + 0x130),*(int *)(param_1 + 0x134),*(int **)(param_1 + 300));
    FUN_1004fc4b(*(void **)(param_1 + 0x130),*(int *)(param_1 + 0x134),*(int **)(param_1 + 0x128));
    FUN_1004fc4b(*(void **)(param_1 + 0x130),*(int *)(param_1 + 0x134),*(int **)(param_1 + 0x124));
    FUN_1004fa55(extraout_ECX,extraout_ECX,(int *)(param_1 + 0x120),(int *)(param_1 + 0x11c));
    FUN_1004fb48(extraout_ECX_00,extraout_ECX_00,param_1 + 0xe4);
    FUN_1004f970(extraout_ECX_01,extraout_ECX_01,param_1 + 0x6c);
    uVar1 = 0;
    do {
      thunk_FUN_1005cb9c(*(LPVOID *)(param_1 + 4 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0xd);
    FUN_1004f88f(*(int **)(param_1 + 0x130));
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  return;
}

