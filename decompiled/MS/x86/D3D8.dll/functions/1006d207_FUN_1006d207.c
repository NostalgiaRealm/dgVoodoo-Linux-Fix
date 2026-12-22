/*
 * FUN_1006d207 at 1006d207
 * undefined4 __thiscall FUN_1006d207(void * this, int param_1, int param_2)
 * Address ranges: 1006d207-1006d224
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1006d207(void *this,int param_1,int param_2)

{
  return *(undefined4 *)
          ((*(int *)((int)this + -0x94) * param_2 + param_1) * 0x20 + 8 +
          *(int *)((int)this + -0x28));
}

