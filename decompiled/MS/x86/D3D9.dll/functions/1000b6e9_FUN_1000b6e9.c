/*
 * FUN_1000b6e9 at 1000b6e9
 * undefined8 __thiscall FUN_1000b6e9(void * this, ushort param_1)
 * Address ranges: 1000b6e9-1000b70f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __thiscall FUN_1000b6e9(void *this,ushort param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    if (*(uint *)((int)this + uVar1 * 4 + 0x18) == (uint)param_1) goto LAB_1000b70d;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  uVar1 = *(uint *)this | 0x80000000;
  iVar2 = (uint)param_1 << 4;
LAB_1000b70d:
  return CONCAT44(iVar2,uVar1);
}

