/*
 * FUN_100984ee at 100984ee
 * undefined __thiscall FUN_100984ee(void * this, int param_1, undefined4 param_2, undefined4 param_3, uint * param_4)
 * Address ranges: 100984ee-1009852c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100984ee(void *this,int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + param_1 * 0x10) = param_2;
  *(undefined4 *)(iVar1 + 4 + param_1 * 0x10) = param_3;
  *(uint *)(*(int *)this + 8 + param_1 * 0x10) = *param_4;
  puVar2 = FUN_1009f51f(this,*param_4);
  *(undefined4 **)(*(int *)this + 0xc + param_1 * 0x10) = puVar2;
  return;
}

