/*
 * FUN_100c4cb0 at 100c4cb0
 * undefined __thiscall FUN_100c4cb0(void * this, int param_1)
 * Address ranges: 100c4cb0-100c4cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c4cb0(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  pvVar1 = *(void **)(iVar2 + 0x6c8 + (int)this);
  if (pvVar1 != (void *)0x0) {
    FUN_1003c3f0(pvVar1,1);
  }
  pvVar1 = *(void **)(iVar2 + 0x6cc + (int)this);
  *(undefined4 *)(iVar2 + 0x6c8 + (int)this) = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_1003c3f0(pvVar1,1);
  }
  *(undefined4 *)(iVar2 + 0x6cc + (int)this) = 0;
  return;
}

