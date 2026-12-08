/*
 * FUN_1002cf0e at 1002cf0e
 * undefined __thiscall FUN_1002cf0e(void * this, uint param_1)
 * Address ranges: 1002cf0e-1002cf9a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1002cf6a) */
/* WARNING: Removing unreachable block (ram,0x1002cf4c) */
/* WARNING: Removing unreachable block (ram,0x1002cf83) */
/* WARNING: Removing unreachable block (ram,0x1002cf2e) */

void __thiscall FUN_1002cf0e(void *this,uint param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(float *)((int)this + 0x2c20) = (float)(param_1 >> 0x18);
  *(float *)((int)this + 0x2c24) = (float)(param_1 >> 0x10 & 0xff);
  *(float *)((int)this + 0x2c28) = (float)(param_1 >> 8 & 0xff);
  *(float *)((int)this + 0x2c2c) = (float)(param_1 & 0xff);
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

