/*
 * FUN_10009eee at 10009eee
 * bool __thiscall FUN_10009eee(void * this, undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5)
 * Address ranges: 10009eee-10009f4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_10009eee(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4,uint param_5)

{
  if (param_5 < 0xe) {
    *param_1 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5c) * 4 + 0xd0fc);
    *param_2 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5d) * 4 + 0xd0fc);
    *param_3 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5e) * 4 + 0xd0fc);
    *param_4 = *(undefined4 *)((int)this + *(char *)((int)this + param_5 * 4 + 0x5f) * 4 + 0xd0fc);
  }
  return param_5 < 0xe;
}

