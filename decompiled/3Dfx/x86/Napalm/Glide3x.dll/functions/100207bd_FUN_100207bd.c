/*
 * FUN_100207bd at 100207bd
 * undefined __thiscall FUN_100207bd(void * this, int param_1, uint param_2)
 * Address ranges: 100207bd-10020856
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10020823) */
/* WARNING: Removing unreachable block (ram,0x10020804) */
/* WARNING: Removing unreachable block (ram,0x1002083d) */
/* WARNING: Removing unreachable block (ram,0x100207e5) */

void __thiscall FUN_100207bd(void *this,int param_1,uint param_2)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0x198))();
  iVar1 = param_1 * 0x250;
  *(float *)(iVar1 + 0x2f40 + (int)this) = (float)(param_2 >> 0x18);
  *(float *)(iVar1 + 0x2f44 + (int)this) = (float)(param_2 >> 0x10 & 0xff);
  *(float *)(iVar1 + 0x2f48 + (int)this) = (float)(param_2 >> 8 & 0xff);
  *(float *)(iVar1 + 0x2f4c + (int)this) = (float)(param_2 & 0xff);
  *(undefined1 *)((int)this + 0x3650) = 1;
  return;
}

