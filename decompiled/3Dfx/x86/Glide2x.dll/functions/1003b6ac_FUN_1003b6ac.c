/*
 * FUN_1003b6ac at 1003b6ac
 * undefined __thiscall FUN_1003b6ac(void * this, int param_1)
 * Address ranges: 1003b6ac-1003b713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003b6ac(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_10036930((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_100368d0((int)this + iVar2 + 0x1378);
  }
  FUN_1003d153((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_10037450(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

