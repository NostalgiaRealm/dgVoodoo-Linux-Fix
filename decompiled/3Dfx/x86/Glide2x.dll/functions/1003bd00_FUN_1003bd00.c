/*
 * FUN_1003bd00 at 1003bd00
 * undefined __thiscall FUN_1003bd00(void * this, int param_1)
 * Address ranges: 1003bd00-1003bd67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003bd00(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_10036fb0((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_10036f50((int)this + iVar2 + 0x1378);
  }
  FUN_1003d785((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_10037ad6(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

