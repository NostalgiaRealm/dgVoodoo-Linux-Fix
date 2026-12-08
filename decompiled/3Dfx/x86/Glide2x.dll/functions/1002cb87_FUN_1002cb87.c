/*
 * FUN_1002cb87 at 1002cb87
 * undefined __thiscall FUN_1002cb87(void * this, uint param_1)
 * Address ranges: 1002cb87-1002cc13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1002cbe3) */
/* WARNING: Removing unreachable block (ram,0x1002cbc5) */
/* WARNING: Removing unreachable block (ram,0x1002cbfc) */
/* WARNING: Removing unreachable block (ram,0x1002cba7) */

void __thiscall FUN_1002cb87(void *this,uint param_1)

{
  (**(code **)(*(int *)this + 0x150))();
  *(float *)((int)this + 0x2c20) = (float)(param_1 >> 0x18);
  *(float *)((int)this + 0x2c24) = (float)(param_1 >> 0x10 & 0xff);
  *(float *)((int)this + 0x2c28) = (float)(param_1 >> 8 & 0xff);
  *(float *)((int)this + 0x2c2c) = (float)(param_1 & 0xff);
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

