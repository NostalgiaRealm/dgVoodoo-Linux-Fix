/*
 * FUN_10045caf at 10045caf
 * undefined4 * __thiscall FUN_10045caf(void * this, undefined4 param_1, int param_2)
 * Address ranges: 10045caf-10045ce4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_10045caf(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1004e8cd(*(undefined4 *)((int)this + 0xf6b4),*(undefined4 *)((int)this + 0x10),this,
                        param_1,param_2,*(undefined4 *)((int)this + 0x7c),
                        *(undefined1 *)((int)this + 0x86));
  puVar2 = puVar1 + 6;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

