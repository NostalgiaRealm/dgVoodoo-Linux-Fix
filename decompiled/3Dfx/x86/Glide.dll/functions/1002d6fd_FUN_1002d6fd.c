/*
 * FUN_1002d6fd at 1002d6fd
 * undefined __thiscall FUN_1002d6fd(void * this, uint param_1)
 * Address ranges: 1002d6fd-1002d795
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1002d75b) */
/* WARNING: Removing unreachable block (ram,0x1002d77f) */
/* WARNING: Removing unreachable block (ram,0x1002d72d) */

void __thiscall FUN_1002d6fd(void *this,uint param_1)

{
  if (*(int *)((int)this + 0x296c) != 0) {
    (**(code **)(*(int *)this + 0x150))();
    *(undefined1 *)((int)this + 0x3150) = 1;
  }
  *(float *)((int)this + 0x2c50) = (float)(param_1 >> 0x18) / 255.0;
  *(float *)((int)this + 0x2c54) = (float)(param_1 >> 0x10 & 0xff) / 255.0;
  *(float *)((int)this + 0x2c58) = (float)(param_1 >> 8 & 0xff) / 255.0;
  return;
}

