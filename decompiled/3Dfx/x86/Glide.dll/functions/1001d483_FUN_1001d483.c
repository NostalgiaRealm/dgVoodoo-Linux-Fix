/*
 * FUN_1001d483 at 1001d483
 * undefined __thiscall FUN_1001d483(void * this, ushort param_1)
 * Address ranges: 1001d483-1001d4dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001d483(void *this,ushort param_1)

{
  float10 fVar1;
  
  FUN_1001c554(*(int **)((int)this + 0x315c));
  (**(code **)(*(int *)this + 0x150))();
  *(int *)((int)this + 0x2c60) = (int)(short)param_1;
  *(float *)((int)this + 0x2c68) = (float)param_1 / 65535.0;
  fVar1 = FUN_1001a105((uint)param_1);
  *(float *)((int)this + 0x2c6c) = (float)fVar1;
  *(undefined1 *)((int)this + 0x3150) = 1;
  return;
}

