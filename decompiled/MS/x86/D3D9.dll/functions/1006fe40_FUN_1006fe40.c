/*
 * FUN_1006fe40 at 1006fe40
 * undefined __thiscall FUN_1006fe40(void * this, undefined4 param_1, int param_2)
 * Address ranges: 1006fe40-1006fe6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1006fe40(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x198) == 0) {
    uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,6,*(undefined1 *)(param_2 + 0x1ae));
    *(undefined4 *)(param_2 + 0x198) = uVar1;
  }
  return;
}

