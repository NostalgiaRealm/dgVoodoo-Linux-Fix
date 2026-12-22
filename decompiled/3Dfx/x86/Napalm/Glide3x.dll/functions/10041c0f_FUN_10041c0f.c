/*
 * FUN_10041c0f at 10041c0f
 * undefined __thiscall FUN_10041c0f(void * this, int param_1)
 * Address ranges: 10041c0f-10041c76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10041c0f(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_1002ed70((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_1002ed10((int)this + iVar2 + 0x1378);
  }
  FUN_10043691((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_1003d9ea(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

