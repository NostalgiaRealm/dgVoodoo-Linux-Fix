/*
 * FUN_1005329b at 1005329b
 * undefined __thiscall FUN_1005329b(void * this, int param_1)
 * Address ranges: 1005329b-10053314
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005329b(void *this,int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x1700;
  if ((*(char *)((int)this + iVar3 + 0x14e0) != '\0') &&
     (DVar1 = *(DWORD *)((int)this + iVar3 + 0x14d4), DVar2 = GetCurrentThreadId(), DVar1 != DVar2))
  {
    FUN_1005c4a0((int)this + iVar3 + 0x1378);
  }
  FUN_10052345((void *)(*(int *)(iVar3 + 0x14fc + (int)this) + 4),'\0');
  iVar3 = *(int *)(iVar3 + 0x14fc + (int)this);
  FUN_10054da9(*(void **)(iVar3 + 0x8e0),*(uint *)(iVar3 + 0x940),*(uint *)(iVar3 + 0x944));
  return;
}

