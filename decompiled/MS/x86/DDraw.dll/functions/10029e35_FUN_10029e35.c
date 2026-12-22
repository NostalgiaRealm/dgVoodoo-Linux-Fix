/*
 * FUN_10029e35 at 10029e35
 * int __thiscall FUN_10029e35(void * this, int param_1)
 * Address ranges: 10029e35-10029e7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10029e35(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar1 = *(uint *)(*(int *)((int)this + 4) + 0xb8);
  if (uVar1 != 0) {
    iVar2 = *(int *)(*(int *)((int)this + 4) + 0xb4);
    do {
      iVar4 = uVar3 * 0x18;
      if ((*(void **)(iVar4 + iVar2) == this) &&
         ((*(int *)(iVar4 + 4 + iVar2) == param_1 || (*(int *)(iVar4 + 4 + iVar2) == -1)))) {
        return iVar2 + 8 + iVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

