/*
 * FUN_1000efb1 at 1000efb1
 * undefined __thiscall FUN_1000efb1(void * this, uint param_1)
 * Address ranges: 1000efb1-1000f03d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1000f00d) */
/* WARNING: Removing unreachable block (ram,0x1000efef) */
/* WARNING: Removing unreachable block (ram,0x1000f026) */
/* WARNING: Removing unreachable block (ram,0x1000efd1) */

void __thiscall FUN_1000efb1(void *this,uint param_1)

{
  (**(code **)(*(int *)this + 0x170))();
  *(float *)((int)this + 0x2cc0) = (float)(param_1 >> 0x18);
  *(float *)((int)this + 0x2cc4) = (float)(param_1 >> 0x10 & 0xff);
  *(float *)((int)this + 0x2cc8) = (float)(param_1 >> 8 & 0xff);
  *(float *)((int)this + 0x2ccc) = (float)(param_1 & 0xff);
  *(undefined1 *)((int)this + 0x32d0) = 1;
  return;
}

