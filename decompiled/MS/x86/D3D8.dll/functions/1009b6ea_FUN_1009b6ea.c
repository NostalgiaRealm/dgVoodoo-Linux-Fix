/*
 * FUN_1009b6ea at 1009b6ea
 * undefined __thiscall FUN_1009b6ea(void * this, int param_1)
 * Address ranges: 1009b6ea-1009b751
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009b6ea(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_100aca40((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_100ac9e0((int)this + iVar2 + 0x1378);
  }
  FUN_10098975((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_1009d22d(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

