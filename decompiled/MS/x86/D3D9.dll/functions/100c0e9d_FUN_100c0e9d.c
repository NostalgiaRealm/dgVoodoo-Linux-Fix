/*
 * FUN_100c0e9d at 100c0e9d
 * undefined __thiscall FUN_100c0e9d(void * this, uint param_1)
 * Address ranges: 100c0e9d-100c0ec2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c0e9d(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x2c);
  if (uVar1 < param_1 * 2) {
    uVar1 = (3 - (uint)(uVar1 * 3 < param_1)) * param_1;
  }
  *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + uVar1;
  return;
}

