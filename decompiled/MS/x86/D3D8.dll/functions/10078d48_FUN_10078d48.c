/*
 * FUN_10078d48 at 10078d48
 * undefined __thiscall FUN_10078d48(void * this, int param_1, undefined4 param_2)
 * Address ranges: 10078d48-10078d60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10078d48(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10078139(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = param_2;
  }
  return;
}

