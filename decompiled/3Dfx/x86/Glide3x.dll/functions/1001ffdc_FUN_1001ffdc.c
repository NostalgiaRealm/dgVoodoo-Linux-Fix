/*
 * FUN_1001ffdc at 1001ffdc
 * undefined __thiscall FUN_1001ffdc(void * this, int param_1)
 * Address ranges: 1001ffdc-1002001d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ffdc(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + param_1 * 0x1a0 + 0x2db8);
  if (((byte)uVar1 & 5) == 4) {
    uVar1 = uVar1 & 0xfffffffd;
    *(uint *)((int)this + param_1 * 0x1a0 + 0x2db8) = uVar1;
    if ((*(int *)((int)this + param_1 * 0x1a0 + 0x2d74) == 0xd) ||
       (*(int *)((int)this + param_1 * 0x1a0 + 0x2d84) == 0xd)) {
      *(uint *)((int)this + param_1 * 0x1a0 + 0x2db8) = uVar1 | 2;
    }
  }
  return;
}

