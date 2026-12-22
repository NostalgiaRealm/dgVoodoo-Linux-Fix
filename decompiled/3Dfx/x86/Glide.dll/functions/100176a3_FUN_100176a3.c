/*
 * FUN_100176a3 at 100176a3
 * undefined __thiscall FUN_100176a3(void * this, char param_1)
 * Address ranges: 100176a3-10017724
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100176a3(void *this,char param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  
  piVar1 = (int *)((int)this + 0x3188);
  puVar2 = (uint *)((int)this + 0x322c);
  if (*(char *)((int)this + 0x3236) != '\0') {
    *(undefined4 *)((int)this + 0x31dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x31ec) = 2;
    uVar3 = FUN_10038ae2((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x31bc));
    *puVar2 = uVar3;
    if (*(char *)((int)this + 0x3236) != '\0') goto LAB_100176f9;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_100176f9:
  FUN_1003e251(*(int *)(*piVar1 + 0x1344),*puVar2);
  FUN_1003dd21(*(void **)(*piVar1 + 0x1344),*puVar2);
  *(undefined1 *)((int)this + 0x3236) = 0;
  return;
}

