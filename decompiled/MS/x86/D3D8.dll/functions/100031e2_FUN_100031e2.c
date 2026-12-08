/*
 * FUN_100031e2 at 100031e2
 * undefined4 __thiscall FUN_100031e2(void * this, int param_1)
 * Address ranges: 100031e2-10003209
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100031e2(void *this,int param_1)

{
  if ((&DAT_100ba90a)[param_1 * 0x228] == '\0') {
    FUN_10002795(this,param_1);
  }
  return *(undefined4 *)(&DAT_100ba1a0 + param_1 * 8);
}

