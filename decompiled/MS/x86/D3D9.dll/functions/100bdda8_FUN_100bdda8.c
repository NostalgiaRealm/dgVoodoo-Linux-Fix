/*
 * FUN_100bdda8 at 100bdda8
 * undefined __thiscall FUN_100bdda8(void * this, int param_1)
 * Address ranges: 100bdda8-100bde0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100bdda8(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_100cf3f0((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_100cf390((int)this + iVar2 + 0x1378);
  }
  FUN_100bb033((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_100bf8eb(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

