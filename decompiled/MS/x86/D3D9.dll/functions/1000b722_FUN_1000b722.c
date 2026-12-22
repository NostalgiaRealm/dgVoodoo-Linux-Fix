/*
 * FUN_1000b722 at 1000b722
 * undefined8 __thiscall FUN_1000b722(void * this, ushort param_1)
 * Address ranges: 1000b722-1000b758
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __thiscall FUN_1000b722(void *this,ushort param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if (*(uint *)((int)this + uVar2 * 4 + 0x18) == (uint)param_1) break;
    uVar2 = uVar2 + 1;
    uVar1 = 0xffffffff;
  } while (uVar2 < 0x10);
  if (uVar1 == 0xffffffff) {
    uVar1 = *(uint *)this | 0x80000000;
    iVar3 = (uint)param_1 << 4;
  }
  return CONCAT44(iVar3,uVar1);
}

