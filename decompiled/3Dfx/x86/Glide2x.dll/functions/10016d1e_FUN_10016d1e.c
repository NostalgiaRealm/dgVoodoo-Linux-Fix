/*
 * FUN_10016d1e at 10016d1e
 * undefined __thiscall FUN_10016d1e(void * this, char param_1)
 * Address ranges: 10016d1e-10016d9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10016d1e(void *this,char param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)((int)this + 0x3188);
  piVar2 = (int *)((int)this + 0x322c);
  if (*(char *)((int)this + 0x3236) != '\0') {
    *(undefined4 *)((int)this + 0x31dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x31ec) = 2;
    iVar3 = FUN_100380ad((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x31bc));
    *piVar2 = iVar3;
    if (*(char *)((int)this + 0x3236) != '\0') goto LAB_10016d74;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_10016d74:
  FUN_1003d895(*(int *)(*piVar1 + 0x1344),*piVar2);
  FUN_1003d367(*(void **)(*piVar1 + 0x1344),*piVar2);
  *(undefined1 *)((int)this + 0x3236) = 0;
  return;
}

