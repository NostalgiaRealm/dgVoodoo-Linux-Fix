/*
 * FUN_1000a889 at 1000a889
 * undefined __thiscall FUN_1000a889(void * this, char param_1)
 * Address ranges: 1000a889-1000a90a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000a889(void *this,char param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  
  piVar1 = (int *)((int)this + 0x3308);
  puVar2 = (uint *)((int)this + 0x33ac);
  if (*(char *)((int)this + 0x33b6) != '\0') {
    *(undefined4 *)((int)this + 0x335c) = 0xffffffff;
    *(undefined4 *)((int)this + 0x336c) = 2;
    uVar3 = FUN_1003b316((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x333c));
    *puVar2 = uVar3;
    if (*(char *)((int)this + 0x33b6) != '\0') goto LAB_1000a8df;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1000a8df:
  FUN_10040a85(*(int *)(*piVar1 + 0x1344),*puVar2);
  FUN_10040555(*(void **)(*piVar1 + 0x1344),*puVar2);
  *(undefined1 *)((int)this + 0x33b6) = 0;
  return;
}

