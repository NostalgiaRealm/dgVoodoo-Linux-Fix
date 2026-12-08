/*
 * FUN_1002eac7 at 1002eac7
 * undefined __fastcall FUN_1002eac7(int param_1)
 * Address ranges: 1002eac7-1002eb8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002eac7(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar1;
  
  if (*(void **)(param_1 + 0x148) != (void *)0x0) {
    FUN_100b4e94(*(void **)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int **)(param_1 + 0x144));
    FUN_100b4e94(*(void **)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int **)(param_1 + 0x140));
    FUN_100b4e94(*(void **)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int **)(param_1 + 0x13c));
    FUN_100b4aef(extraout_ECX,1,param_1 + 0x138,param_1 + 0x134);
    FUN_100b4c00(extraout_ECX_00,extraout_ECX_00,param_1 + 0xd4);
    FUN_100b4ce4(extraout_ECX_01,extraout_ECX_01,param_1 + 0x118);
    FUN_100b49af(extraout_ECX_02,0x12,param_1 + 0x8c);
    uVar1 = 0;
    do {
      thunk_FUN_100d019c(*(LPVOID *)(param_1 + 4 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x11);
    FUN_100b4561(*(int **)(param_1 + 0x148));
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  return;
}

