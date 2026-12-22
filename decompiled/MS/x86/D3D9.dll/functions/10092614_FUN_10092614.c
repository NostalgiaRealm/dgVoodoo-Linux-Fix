/*
 * FUN_10092614 at 10092614
 * undefined4 __thiscall FUN_10092614(void * this, uint param_1)
 * Address ranges: 10092614-1009264e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10092614(void *this,uint param_1)

{
  uint in_EAX;
  undefined1 uVar1;
  
  uVar1 = 1;
  if (1 < *(uint *)((int)this + 0xd98)) {
    param_1 = -(uint)(param_1 != 0) & param_1 + 8;
    in_EAX = FUN_1000872d((void *)((int)this + 0xd94),(int *)&param_1);
    if (in_EAX != 0xffffffff) goto LAB_10092648;
  }
  uVar1 = 0;
LAB_10092648:
  return CONCAT31((int3)(in_EAX >> 8),uVar1);
}

