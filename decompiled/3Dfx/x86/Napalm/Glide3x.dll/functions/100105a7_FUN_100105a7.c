/*
 * FUN_100105a7 at 100105a7
 * undefined __thiscall FUN_100105a7(void * this, uint param_1)
 * Address ranges: 100105a7-1001063f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10010605) */
/* WARNING: Removing unreachable block (ram,0x10010629) */
/* WARNING: Removing unreachable block (ram,0x100105d7) */

void __thiscall FUN_100105a7(void *this,uint param_1)

{
  if (*(int *)((int)this + 0x2b24) != 0) {
    (**(code **)(*(int *)this + 0x198))();
    *(undefined1 *)((int)this + 0x3650) = 1;
  }
  *(float *)((int)this + 0x2e40) = (float)(param_1 >> 0x18) / 255.0;
  *(float *)((int)this + 0x2e44) = (float)(param_1 >> 0x10 & 0xff) / 255.0;
  *(float *)((int)this + 0x2e48) = (float)(param_1 >> 8 & 0xff) / 255.0;
  return;
}

