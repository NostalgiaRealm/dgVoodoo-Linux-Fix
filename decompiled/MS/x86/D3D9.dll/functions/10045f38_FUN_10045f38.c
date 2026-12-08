/*
 * FUN_10045f38 at 10045f38
 * undefined __thiscall FUN_10045f38(void * this, int param_1)
 * Address ranges: 10045f38-10045f8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045f38(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
  uVar1 = *(uint *)(iVar2 + 0x93c);
  if ((uVar1 <= *(uint *)(param_1 + 0x14)) &&
     ((*(uint *)(param_1 + 0x14) != uVar1 || (*(uint *)(iVar2 + 0x938) <= *(uint *)(param_1 + 0x10))
      ))) {
    FUN_10042390(this,0,0,0);
    FUN_100bb033((void *)(*(int *)(*(int *)((int)this + 0xf6b8) + 0x1344) + 4),'\0');
  }
  return;
}

