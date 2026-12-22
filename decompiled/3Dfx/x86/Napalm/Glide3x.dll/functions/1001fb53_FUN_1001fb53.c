/*
 * FUN_1001fb53 at 1001fb53
 * undefined __thiscall FUN_1001fb53(void * this, int param_1)
 * Address ranges: 1001fb53-1001fbad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001fb53(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 * 0x250;
  uVar2 = *(uint *)(iVar1 + 0x2f7c + (int)this);
  if (((byte)uVar2 & 5) == 4) {
    uVar2 = uVar2 & 0xfffffffd;
    *(uint *)(iVar1 + 0x2f7c + (int)this) = uVar2;
    if ((((*(byte *)(iVar1 + 0x2ee8 + (int)this) & 0x20) != 0) &&
        (*(int *)(iVar1 + 0x2ef8 + (int)this) == 2)) ||
       (((*(byte *)(iVar1 + 0x2f18 + (int)this) & 0x20) != 0 &&
        (*(int *)(iVar1 + 0x2f28 + (int)this) == 2)))) {
      *(uint *)(iVar1 + 0x2f7c + (int)this) = uVar2 | 2;
    }
  }
  return;
}

