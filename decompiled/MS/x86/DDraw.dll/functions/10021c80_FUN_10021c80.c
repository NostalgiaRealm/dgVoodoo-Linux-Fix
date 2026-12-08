/*
 * FUN_10021c80 at 10021c80
 * undefined __thiscall FUN_10021c80(void * this, int param_1, undefined4 param_2)
 * Address ranges: 10021c80-10021c98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10021c80(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100210d1(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = param_2;
  }
  return;
}

