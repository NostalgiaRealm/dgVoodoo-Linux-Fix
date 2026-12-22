/*
 * FUN_10026f56 at 10026f56
 * undefined __fastcall FUN_10026f56(int param_1)
 * Address ranges: 10026f56-1002701b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10026f56(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint uVar1;
  
  if (*(void **)(param_1 + 0x148) != (void *)0x0) {
    FUN_10093606(*(void **)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int **)(param_1 + 0x144));
    FUN_10093606(*(void **)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int **)(param_1 + 0x140));
    FUN_10093606(*(void **)(param_1 + 0x148),*(int *)(param_1 + 0x14c),*(int **)(param_1 + 0x13c));
    FUN_10093241(extraout_ECX,1,param_1 + 0x138,param_1 + 0x134);
    FUN_1009334f(extraout_ECX_00,extraout_ECX_00,param_1 + 0xd4);
    FUN_10093433(extraout_ECX_01,extraout_ECX_01,param_1 + 0x118);
    FUN_10093104(extraout_ECX_02,0x12,param_1 + 0x8c);
    uVar1 = 0;
    do {
      thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 4 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x11);
    FUN_10092cb6(*(int **)(param_1 + 0x148));
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  return;
}

