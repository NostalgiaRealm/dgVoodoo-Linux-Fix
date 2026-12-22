/*
 * FUN_10021631 at 10021631
 * undefined __thiscall FUN_10021631(void * this, int param_1, undefined1 param_2)
 * Address ranges: 10021631-10021649
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10021631(void *this,int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100209fc(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 9) = param_2;
  }
  return;
}

