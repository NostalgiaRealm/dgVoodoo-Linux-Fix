/*
 * FUN_1005637c at 1005637c
 * int __thiscall FUN_1005637c(void * this, uint * param_1)
 * Address ranges: 1005637c-100563b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1005637c(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *param_1;
  uVar3 = FUN_10056727(this,uVar1,0);
  if (uVar3 != *(uint *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 4);
    iVar4 = uVar3 * 0x28;
    if ((*(uint *)(iVar4 + iVar2) == uVar1) && (*(int *)(iVar4 + 4 + iVar2) == 0)) {
      return iVar4 + 0x10 + iVar2;
    }
  }
  return 0;
}

