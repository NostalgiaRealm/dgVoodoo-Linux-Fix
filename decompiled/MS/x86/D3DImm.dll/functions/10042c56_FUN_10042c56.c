/*
 * FUN_10042c56 at 10042c56
 * int __thiscall FUN_10042c56(void * this, int param_1)
 * Address ranges: 10042c56-10042c91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10042c56(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(ushort *)((int)this + 4) <= uVar2) {
      return 0;
    }
    iVar1 = 0;
    while (*(int *)(param_1 + iVar1 * 4) == *(int *)((int)this + iVar1 * 4 + uVar2 * 0x1c + 8)) {
      iVar1 = iVar1 + 1;
      if (iVar1 == 4) {
        return (int)this + uVar2 * 0x1c + 8;
      }
    }
    uVar2 = uVar2 + 1;
  } while( true );
}

