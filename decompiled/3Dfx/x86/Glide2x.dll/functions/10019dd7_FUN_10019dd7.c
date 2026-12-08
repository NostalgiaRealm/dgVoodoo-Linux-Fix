/*
 * FUN_10019dd7 at 10019dd7
 * undefined __thiscall FUN_10019dd7(void * this, int param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 10019dd7-10019e13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10019dd7(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_3 = 0;
  *param_2 = 0;
  if (((param_1 == 0) || (param_1 == 1)) || (param_1 == 2)) {
    *param_2 = *(undefined4 *)((int)this + 0x98);
    *param_3 = *(undefined4 *)((int)this + 0x9c);
  }
  return;
}

