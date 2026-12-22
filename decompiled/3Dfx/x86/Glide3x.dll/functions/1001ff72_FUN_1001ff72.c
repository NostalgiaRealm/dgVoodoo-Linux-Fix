/*
 * FUN_1001ff72 at 1001ff72
 * undefined __thiscall FUN_1001ff72(void * this, int param_1)
 * Address ranges: 1001ff72-1001ffb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ff72(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1a0;
  uVar1 = *(uint *)(iVar2 + 0x2db8 + (int)this);
  if (((byte)uVar1 & 5) == 4) {
    uVar1 = uVar1 & 0xfffffffd;
    *(uint *)(iVar2 + 0x2db8 + (int)this) = uVar1;
    if ((*(int *)(iVar2 + 0x2d74 + (int)this) == 0xd) ||
       (*(int *)(iVar2 + 0x2d84 + (int)this) == 0xd)) {
      *(uint *)(iVar2 + 0x2db8 + (int)this) = uVar1 | 2;
    }
  }
  return;
}

