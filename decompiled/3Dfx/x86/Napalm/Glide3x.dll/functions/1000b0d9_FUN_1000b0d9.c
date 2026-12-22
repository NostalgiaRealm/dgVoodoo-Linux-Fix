/*
 * FUN_1000b0d9 at 1000b0d9
 * undefined __thiscall FUN_1000b0d9(void * this, char param_1)
 * Address ranges: 1000b0d9-1000b15a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000b0d9(void *this,char param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  
  piVar1 = (int *)((int)this + 0x3688);
  puVar2 = (uint *)((int)this + 0x372c);
  if (*(char *)((int)this + 0x3736) != '\0') {
    *(undefined4 *)((int)this + 0x36dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x36ec) = 2;
    uVar3 = FUN_1003e666((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x36bc));
    *puVar2 = uVar3;
    if (*(char *)((int)this + 0x3736) != '\0') goto LAB_1000b12f;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1000b12f:
  FUN_10043dd0(*(int *)(*piVar1 + 0x1344),*puVar2);
  FUN_100438a0(*(void **)(*piVar1 + 0x1344),*puVar2);
  *(undefined1 *)((int)this + 0x3736) = 0;
  return;
}

