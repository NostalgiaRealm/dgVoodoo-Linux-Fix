/*
 * FUN_10021618 at 10021618
 * undefined __thiscall FUN_10021618(void * this, int param_1, undefined4 param_2)
 * Address ranges: 10021618-10021630
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10021618(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100209fc(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = param_2;
  }
  return;
}

