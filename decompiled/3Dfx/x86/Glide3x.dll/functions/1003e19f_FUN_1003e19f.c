/*
 * FUN_1003e19f at 1003e19f
 * undefined __thiscall FUN_1003e19f(void * this, int param_1)
 * Address ranges: 1003e19f-1003e206
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003e19f(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_1002b8b0((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_1002b850((int)this + iVar2 + 0x1378);
  }
  FUN_1003fc46((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_10039f43(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

