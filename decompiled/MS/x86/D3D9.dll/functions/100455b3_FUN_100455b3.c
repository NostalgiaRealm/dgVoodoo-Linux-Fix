/*
 * FUN_100455b3 at 100455b3
 * undefined4 * __thiscall FUN_100455b3(void * this, undefined4 param_1, int param_2)
 * Address ranges: 100455b3-100455e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100455b3(void *this,undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1004e212(*(undefined4 *)((int)this + 0xf6b4),*(uint *)((int)this + 0x10),this,param_1
                        ,param_2,*(undefined4 *)((int)this + 0x7c),*(undefined1 *)((int)this + 0x86)
                       );
  puVar2 = puVar1 + 6;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

