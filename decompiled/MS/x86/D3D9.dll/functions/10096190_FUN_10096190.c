/*
 * FUN_10096190 at 10096190
 * undefined __fastcall FUN_10096190(int param_1)
 * Address ranges: 10096190-100961d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10096190(int param_1)

{
  int iVar1;
  int extraout_EDX;
  undefined4 in_XMM0_Da;
  undefined4 in_XMM1_Da;
  
  iVar1 = *(int *)(&DAT_00006704 + param_1);
  *(undefined4 *)(param_1 + 0xc2d0) = in_XMM1_Da;
  if ((*(uint *)(iVar1 + 0x1c) & 0x1000000) != 0) {
    FUN_10017ceb();
    (**(code **)(**(int **)(extraout_EDX + 0x14) + 0x9c))
              (in_XMM0_Da,*(int *)(*(int *)(extraout_EDX + 0xc) + 0x94f) != 0);
  }
  return;
}

