/*
 * FUN_100355c1 at 100355c1
 * undefined4 * __thiscall FUN_100355c1(void * this, undefined4 param_1, int param_2)
 * Address ranges: 100355c1-100355f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100355c1(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_10037ea0(*(undefined4 *)((int)this + 0xf6b0),*(undefined4 *)((int)this + 0x10),this,
                        param_1,param_2,*(undefined4 *)((int)this + 0x7c),
                        *(undefined1 *)((int)this + 0x86));
  puVar2 = puVar1 + 6;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

