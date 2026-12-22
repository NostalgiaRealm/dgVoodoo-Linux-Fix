/*
 * FUN_1002cb7d at 1002cb7d
 * undefined __thiscall FUN_1002cb7d(void * this, int param_1)
 * Address ranges: 1002cb7d-1002cbc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002cb7d(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x180;
  uVar1 = *(uint *)(iVar2 + 0x2d18 + (int)this);
  if (((byte)uVar1 & 5) == 4) {
    uVar1 = uVar1 & 0xfffffffd;
    *(uint *)(iVar2 + 0x2d18 + (int)this) = uVar1;
    if ((*(int *)(iVar2 + 0x2cd4 + (int)this) == 0xd) ||
       (*(int *)(iVar2 + 0x2ce4 + (int)this) == 0xd)) {
      *(uint *)(iVar2 + 0x2d18 + (int)this) = uVar1 | 2;
    }
  }
  return;
}

