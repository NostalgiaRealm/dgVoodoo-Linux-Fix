/*
 * FUN_100bbe4f at 100bbe4f
 * undefined __thiscall FUN_100bbe4f(void * this, uint param_1, uint param_2)
 * Address ranges: 100bbe4f-100bbe92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100bbe4f(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_100ca1cf(*(void **)((int)this + 0x900),*(int *)((int)this + 0x910));
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  if (uVar2 <= param_2) {
    if (param_2 <= uVar2) goto LAB_100bbe88;
    do {
      do {
        uVar3 = FUN_100ca1cf(*(void **)((int)this + 0x900),*(int *)((int)this + 0x910));
        uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
        uVar1 = (uint)uVar3;
      } while (uVar2 < param_2);
      if (param_2 < uVar2) {
        return;
      }
LAB_100bbe88:
    } while (uVar1 < param_1);
  }
  return;
}

