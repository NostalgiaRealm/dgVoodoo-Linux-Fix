/*
 * FUN_100792bf at 100792bf
 * undefined1 __thiscall FUN_100792bf(void * this, int param_1)
 * Address ranges: 100792bf-10079339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_100792bf(void *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_9;
  
  local_9 = 0;
  puVar1 = FUN_10078564(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    pvVar2 = (void *)FUN_10097449(*(void **)((int)this + 0x30),*(int *)*puVar1);
    if ((pvVar2 == (void *)0x0) || (pvVar2 == this)) {
      local_9 = FUN_100974e3(*(void **)((int)this + 0x30),(int *)*puVar1,0,(HMONITOR)0x0);
      FUN_10078627(this,puVar1[5],0);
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

