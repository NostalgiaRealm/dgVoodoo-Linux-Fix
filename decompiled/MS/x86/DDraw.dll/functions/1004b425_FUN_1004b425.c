/*
 * FUN_1004b425 at 1004b425
 * undefined __thiscall FUN_1004b425(void * this, int param_1)
 * Address ranges: 1004b425-1004b48c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004b425(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  uVar1 = FUN_10060590((int)this + iVar2 + 0x1378);
  if ((char)uVar1 == '\0') {
    FUN_10060530((int)this + iVar2 + 0x1378);
  }
  FUN_10052c07((void *)(*(int *)(iVar2 + 0x14fc + (int)this) + 4),'\0');
  iVar2 = *(int *)(iVar2 + 0x14fc + (int)this);
  FUN_1004df07(*(void **)(iVar2 + 0x8e0),*(uint *)(iVar2 + 0x940),*(uint *)(iVar2 + 0x944));
  return;
}

