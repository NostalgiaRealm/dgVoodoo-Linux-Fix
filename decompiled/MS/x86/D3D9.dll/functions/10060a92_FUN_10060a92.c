/*
 * FUN_10060a92 at 10060a92
 * undefined __thiscall FUN_10060a92(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * Address ranges: 10060a92-10060bac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10060a92(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  FUN_100c43c0(*(byte *)(piVar1 + 0xd5),0xa4);
  FUN_100c402d(piVar1,*(int **)((int)this + 8),0x10);
  if (param_3 != -1) {
    FUN_100c402d(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  if (param_4 != -1) {
    FUN_100c402d(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  return;
}

