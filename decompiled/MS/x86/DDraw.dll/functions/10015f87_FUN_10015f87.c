/*
 * FUN_10015f87 at 10015f87
 * undefined4 __thiscall FUN_10015f87(void * this, int param_1, int param_2)
 * Address ranges: 10015f87-10015fa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10015f87(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          ((*(int *)((int)this + -0x94) * param_2 + param_1) * 0x20 + 8 +
          *(int *)((int)this + -0x28));
}

