/*
 * FUN_1002c90b at 1002c90b
 * undefined __thiscall FUN_1002c90b(void * this, int param_1)
 * Address ranges: 1002c90b-1002c971
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c90b(void *this,int param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 8) == '\0')) {
    if (DAT_1006c238 != (int *)0x0) {
      (**(code **)(*DAT_1006c238 + 0x20))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),param_1)
      ;
    }
    FUN_100315f2(param_1);
  }
  if (DAT_1006c238 != (int *)0x0) {
    (**(code **)(*DAT_1006c238 + 0x20))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
  }
  FUN_10005c51((undefined4 *)(*(int *)((int)this + 4) + 0x4c));
  FUN_100315f2((int)this);
  return;
}

