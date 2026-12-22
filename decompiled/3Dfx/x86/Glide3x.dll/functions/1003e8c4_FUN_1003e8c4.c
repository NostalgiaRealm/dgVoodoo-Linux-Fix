/*
 * FUN_1003e8c4 at 1003e8c4
 * undefined __thiscall FUN_1003e8c4(void * this, int param_1)
 * Address ranges: 1003e8c4-1003e92b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003e8c4(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_1002ba20((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_1002b9c0((int)this + iVar2 + 0x1378);
  }
  FUN_10040346((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_1003a69a(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

