/*
 * FUN_1008f248 at 1008f248
 * undefined1 __thiscall FUN_1008f248(void * this, int param_1)
 * Address ranges: 1008f248-1008f2c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1008f248(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_9;
  
  local_9 = 0;
  puVar1 = FUN_1008e4ed(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)FUN_100b990d(*(void **)((int)this + 0x30),*(int *)*puVar1);
    if ((pvVar2 == (void *)0x0) || (pvVar2 == this)) {
      local_9 = FUN_100b99a7(*(void **)((int)this + 0x30),(int *)*puVar1,0,(HMONITOR)0x0);
      FUN_1008e5b0(this,puVar1[5],0);
      puVar4 = (undefined4 *)((int)this + 0x1c248);
      puVar1 = (undefined4 *)((int)this + puVar1[5] * 0xc18 + 0x100c8);
      for (iVar3 = 0x300; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar1 + 1;
      }
    }
  }
  return local_9;
}

