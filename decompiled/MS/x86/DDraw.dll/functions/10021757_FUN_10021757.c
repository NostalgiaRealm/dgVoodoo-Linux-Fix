/*
 * FUN_10021757 at 10021757
 * undefined1 __thiscall FUN_10021757(void * this, int param_1)
 * Address ranges: 10021757-100217d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10021757(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_9;
  
  local_9 = 0;
  puVar1 = FUN_100209fc(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)FUN_100497b1(*(void **)((int)this + 0x30),*(int *)*puVar1);
    if ((pvVar2 == (void *)0x0) || (pvVar2 == this)) {
      local_9 = FUN_1004984b(*(void **)((int)this + 0x30),(int *)*puVar1,0,(HMONITOR)0x0);
      FUN_10020abf(this,puVar1[5],0);
      puVar4 = (undefined4 *)((int)this + 0xc248);
      puVar1 = (undefined4 *)((int)this + puVar1[5] * 0xc18 + 200);
      for (iVar3 = 0x300; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar1 + 1;
      }
    }
  }
  return local_9;
}

