/*
 * FUN_100704b5 at 100704b5
 * undefined __thiscall FUN_100704b5(void * this, undefined4 param_1, int param_2)
 * Address ranges: 100704b5-100704dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100704b5(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 400) == 0) {
    uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,3,0xf);
    *(undefined4 *)(param_2 + 400) = uVar1;
  }
  return;
}

