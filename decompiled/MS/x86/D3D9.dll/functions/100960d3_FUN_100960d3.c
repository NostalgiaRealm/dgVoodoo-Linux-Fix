/*
 * FUN_100960d3 at 100960d3
 * undefined __fastcall FUN_100960d3(int param_1)
 * Address ranges: 100960d3-10096113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100960d3(int param_1)

{
  int iVar1;
  int extraout_EDX;
  undefined4 in_XMM0_Da;
  undefined4 in_XMM1_Da;
  
  iVar1 = *(int *)(&DAT_00006704 + param_1);
  *(undefined4 *)(param_1 + 0xc2d0) = in_XMM1_Da;
  if ((*(uint *)(iVar1 + 0x1c) & 0x1000000) != 0) {
    FUN_10017af4();
    (**(code **)(**(int **)(extraout_EDX + 0x14) + 0x9c))
              (in_XMM0_Da,*(int *)(*(int *)(extraout_EDX + 0xc) + 0x94f) != 0);
  }
  return;
}

