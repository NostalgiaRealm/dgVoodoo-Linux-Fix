/*
 * FUN_1000a8a3 at 1000a8a3
 * undefined __thiscall FUN_1000a8a3(void * this, char param_1)
 * Address ranges: 1000a8a3-1000a924
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000a8a3(void *this,char param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)((int)this + 0x3308);
  piVar2 = (int *)((int)this + 0x33ac);
  if (*(char *)((int)this + 0x33b6) != '\0') {
    *(undefined4 *)((int)this + 0x335c) = 0xffffffff;
    *(undefined4 *)((int)this + 0x336c) = 2;
    iVar3 = FUN_1003aba0((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x333c));
    *piVar2 = iVar3;
    if (*(char *)((int)this + 0x33b6) != '\0') goto LAB_1000a8f9;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1000a8f9:
  FUN_10040388(*(int *)(*piVar1 + 0x1344),*piVar2);
  FUN_1003fe5a(*(void **)(*piVar1 + 0x1344),*piVar2);
  *(undefined1 *)((int)this + 0x33b6) = 0;
  return;
}

