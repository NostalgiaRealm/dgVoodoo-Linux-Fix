/*
 * FUN_180012374 at 180012374
 * undefined __fastcall FUN_180012374(longlong * param_1, uint param_2)
 * Address ranges: 180012374-1800123bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180012374(longlong *param_1,uint param_2)

{
  uint uVar1;
  
  (**(code **)(*param_1 + 0x2e0))();
  if (*(int *)(param_1[1] + 0xeb) == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = -(uint)(*(int *)(param_1[1] + 0xeb) != 0) & param_2;
  }
  *(uint *)((longlong)param_1 + 0x2d04) = uVar1;
  *(undefined1 *)(param_1 + 0x65e) = 1;
  return;
}

