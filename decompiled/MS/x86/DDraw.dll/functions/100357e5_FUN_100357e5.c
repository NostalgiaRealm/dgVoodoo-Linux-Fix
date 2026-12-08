/*
 * FUN_100357e5 at 100357e5
 * undefined4 __thiscall FUN_100357e5(void * this, undefined4 * param_1)
 * Address ranges: 100357e5-10035814
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100357e5(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(*(int *)this + 0x1b8);
    uVar1 = 0;
  }
  return uVar1;
}

