/*
 * FUN_100415ba at 100415ba
 * undefined __thiscall FUN_100415ba(void * this, int param_1)
 * Address ranges: 100415ba-10041621
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100415ba(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_1002ecd0((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_1002ec70((int)this + iVar2 + 0x1378);
  }
  FUN_10043061((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_1003d363(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

