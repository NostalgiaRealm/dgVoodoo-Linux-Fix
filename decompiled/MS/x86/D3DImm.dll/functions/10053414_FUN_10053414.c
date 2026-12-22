/*
 * FUN_10053414 at 10053414
 * undefined __thiscall FUN_10053414(void * this, int param_1)
 * Address ranges: 10053414-10053483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10053414(void *this,int param_1)

{
  DWORD DVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  if (*(char *)((int)this + iVar2 + 0x14e0) != '\0') {
    DVar1 = GetCurrentThreadId();
    if (*(DWORD *)((int)this + iVar2 + 0x14d4) != DVar1) {
      FUN_1005c710((int)this + iVar2 + 0x1378);
    }
  }
  FUN_100524ed((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_10054f14(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

