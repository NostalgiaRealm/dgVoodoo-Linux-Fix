/*
 * FUN_1000f2cd at 1000f2cd
 * undefined __thiscall FUN_1000f2cd(void * this, uint param_1)
 * Address ranges: 1000f2cd-1000f365
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1000f32b) */
/* WARNING: Removing unreachable block (ram,0x1000f34f) */
/* WARNING: Removing unreachable block (ram,0x1000f2fd) */

void __thiscall FUN_1000f2cd(void *this,uint param_1)

{
  if (*(int *)((int)this + 0x29e8) != 0) {
    (**(code **)(*(int *)this + 0x170))();
    *(undefined1 *)((int)this + 0x32d0) = 1;
  }
  *(float *)((int)this + 0x2cf0) = (float)(param_1 >> 0x18) / 255.0;
  *(float *)((int)this + 0x2cf4) = (float)(param_1 >> 0x10 & 0xff) / 255.0;
  *(float *)((int)this + 0x2cf8) = (float)(param_1 >> 8 & 0xff) / 255.0;
  return;
}

