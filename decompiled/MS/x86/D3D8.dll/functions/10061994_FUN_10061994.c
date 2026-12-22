/*
 * FUN_10061994 at 10061994
 * bool __thiscall FUN_10061994(void * this, undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5)
 * Address ranges: 10061994-100619f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_10061994(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4,uint param_5)

{
  if (param_5 < 0xe) {
    *param_1 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5c) * 4 + 0x1d0fc);
    *param_2 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5d) * 4 + 0x1d0fc);
    *param_3 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5e) * 4 + 0x1d0fc);
    *param_4 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5f) * 4 + 0x1d0fc);
  }
  return param_5 < 0xe;
}

