/*
 * FUN_1001043c at 1001043c
 * undefined __thiscall FUN_1001043c(void * this, byte param_1, byte param_2)
 * Address ranges: 1001043c-10010489
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001043c(void *this,byte param_1,byte param_2)

{
  FUN_10010196(this,param_1,param_2,*(char *)((int)this + 0x2b88),*(char *)((int)this + 0x2b89),
               *(char *)((int)this + 0x2b8a),*(char *)((int)this + 0x2b8b));
  *(uint *)((int)this + 0x2b2c) = (uint)param_1;
  *(uint *)((int)this + 0x2b30) = (uint)param_2;
  return;
}

