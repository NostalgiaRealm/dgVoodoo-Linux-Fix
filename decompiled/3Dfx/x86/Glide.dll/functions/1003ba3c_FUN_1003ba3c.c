/*
 * FUN_1003ba3c at 1003ba3c
 * undefined __thiscall FUN_1003ba3c(void * this, int param_1)
 * Address ranges: 1003ba3c-1003baa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ba3c(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_10036cc0((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_10036c60((int)this + iVar2 + 0x1378);
  }
  FUN_1003d4e3((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_100377e0(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

