/*
 * FUN_10031111 at 10031111
 * undefined __fastcall FUN_10031111(int param_1)
 * Address ranges: 10031111-10031151
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10031111(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) != 0) {
    if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
      iVar2 = *(int *)(param_1 + 0x160);
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x10);
    }
    FUN_10006346((void *)*piVar1,*(int *)(param_1 + 0x174),iVar2);
  }
  FUN_1000631f((void *)*piVar1);
  return;
}

