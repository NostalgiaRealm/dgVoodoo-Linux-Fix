/*
 * FUN_10098b38 at 10098b38
 * undefined __fastcall FUN_10098b38(void * param_1)
 * Address ranges: 10098b38-10098bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10098b38(void *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)param_1 + 0x3b8) != 0) {
    do {
      if (*(int *)(*(int *)((int)param_1 + 0x3b4) + uVar1 * 4) != 0) {
        FUN_10006a48(param_1,uVar1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)param_1 + 0x3b8));
  }
  thunk_FUN_100d019c(*(LPVOID *)((int)param_1 + 0x3b4));
  *(undefined4 *)((int)param_1 + 0x3b4) = 0;
  *(undefined4 *)((int)param_1 + 0x3b8) = 0;
  *(undefined4 *)((int)param_1 + 0x3bc) = 0;
  FUN_100920e5((int)param_1);
  FUN_1009bc92((undefined4 *)((int)param_1 + 0x6718));
  FUN_1009c103((undefined4 *)((int)param_1 + 0x6750));
  uVar1 = 0;
  if (*(int *)((int)param_1 + 0x677c) != 0) {
    do {
      FUN_1009e851(*(undefined4 **)(*(int *)((int)param_1 + 0x6774) + 0xc + uVar1 * 0x10));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)param_1 + 0x677c));
  }
  *(undefined4 *)((int)param_1 + 0x677c) = 0;
  return;
}

