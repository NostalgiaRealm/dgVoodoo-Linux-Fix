/*
 * FUN_1000a182 at 1000a182
 * undefined8 __thiscall FUN_1000a182(void * this, ushort param_1)
 * Address ranges: 1000a182-1000a1a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __thiscall FUN_1000a182(void *this,ushort param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    if (*(uint *)((int)this + uVar1 * 4 + 0x18) == (uint)param_1) goto LAB_1000a1a6;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  uVar1 = *(uint *)this | 0x80000000;
  iVar2 = (uint)param_1 << 4;
LAB_1000a1a6:
  return CONCAT44(iVar2,uVar1);
}

