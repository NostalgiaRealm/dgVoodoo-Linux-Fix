/*
 * FUN_1001d63f at 1001d63f
 * undefined __thiscall FUN_1001d63f(void * this, ushort param_1)
 * Address ranges: 1001d63f-1001d698
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001d63f(void *this,ushort param_1)

{
  float10 fVar1;
  
  FUN_1001c70f(*(int **)((int)this + 0x315c));
  (**(code **)(*(int *)this + 0x150))();
  *(int *)((int)this + 0x2c60) = (int)(short)param_1;
  *(float *)((int)this + 0x2c68) = (float)param_1 / 65535.0;
  fVar1 = FUN_1001a2e6((uint)param_1);
  *(float *)((int)this + 0x2c6c) = (float)fVar1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

