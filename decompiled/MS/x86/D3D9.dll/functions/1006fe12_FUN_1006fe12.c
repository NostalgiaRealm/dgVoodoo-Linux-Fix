/*
 * FUN_1006fe12 at 1006fe12
 * undefined __thiscall FUN_1006fe12(void * this, undefined4 param_1, int param_2)
 * Address ranges: 1006fe12-1006fe3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006fe12(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x194) == 0) {
    uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,5,*(undefined1 *)(param_2 + 0x1ad));
    *(undefined4 *)(param_2 + 0x194) = uVar1;
  }
  return;
}

