/*
 * FUN_100a22f7 at 100a22f7
 * undefined __thiscall FUN_100a22f7(void * this, int param_1)
 * Address ranges: 100a22f7-100a2346
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a22f7(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  pvVar1 = *(void **)(iVar2 + 0x6c8 + (int)this);
  if (pvVar1 != (void *)0x0) {
    FUN_10031a30(pvVar1,1);
  }
  pvVar1 = *(void **)(iVar2 + 0x6cc + (int)this);
  *(undefined4 *)(iVar2 + 0x6c8 + (int)this) = 0;
  if (pvVar1 != (void *)0x0) {
    FUN_10031a30(pvVar1,1);
  }
  *(undefined4 *)(iVar2 + 0x6cc + (int)this) = 0;
  return;
}

