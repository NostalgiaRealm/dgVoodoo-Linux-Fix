/*
 * FUN_10081d9a at 10081d9a
 * undefined4 __thiscall FUN_10081d9a(void * this, int param_1)
 * Address ranges: 10081d9a-10081ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10081d9a(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)((int)this + 0x14);
  uVar2 = 1;
  if (*(char *)(param_1 * 0x20 + 0xc + uVar1) == '\0') {
    uVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))
                      (*(int **)((int)this + 0xc),param_1,0,0);
    uVar1 = uVar1 >> 0x1f ^ 1;
    *(char *)(param_1 * 0x20 + 0xc + *(int *)((int)this + 0x14)) = (char)uVar1;
    uVar2 = uVar1;
  }
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar2);
}

