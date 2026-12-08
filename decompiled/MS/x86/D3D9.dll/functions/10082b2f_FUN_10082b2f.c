/*
 * FUN_10082b2f at 10082b2f
 * undefined4 __thiscall FUN_10082b2f(void * this, int param_1, int param_2)
 * Address ranges: 10082b2f-10082b4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10082b2f(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          ((*(int *)((int)this + -0x94) * param_2 + param_1) * 0x20 + 8 +
          *(int *)((int)this + -0x28));
}

