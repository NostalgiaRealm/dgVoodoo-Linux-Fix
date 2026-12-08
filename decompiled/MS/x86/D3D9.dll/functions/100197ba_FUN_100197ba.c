/*
 * FUN_100197ba at 100197ba
 * undefined __thiscall FUN_100197ba(void * this, uint param_1, undefined4 * param_2)
 * Address ranges: 100197ba-100197e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100197ba(void *this,uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(int *)((int)this + 0xd80) + param_1 * 0x40);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_100196a7(this,param_1);
  return;
}

