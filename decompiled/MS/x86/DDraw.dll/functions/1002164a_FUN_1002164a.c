/*
 * FUN_1002164a at 1002164a
 * undefined __thiscall FUN_1002164a(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1002164a-10021668
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002164a(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100209fc(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = param_2;
    puVar1[8] = param_3;
  }
  return;
}

