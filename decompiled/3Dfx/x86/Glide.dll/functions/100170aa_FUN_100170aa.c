/*
 * FUN_100170aa at 100170aa
 * undefined __thiscall FUN_100170aa(void * this, char param_1)
 * Address ranges: 100170aa-1001712b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100170aa(void *this,char param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)((int)this + 0x3188);
  piVar2 = (int *)((int)this + 0x322c);
  if (*(char *)((int)this + 0x3236) != '\0') {
    *(undefined4 *)((int)this + 0x31dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x31ec) = 2;
    iVar3 = FUN_1003843d((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x31bc));
    *piVar2 = iVar3;
    if (*(char *)((int)this + 0x3236) != '\0') goto LAB_10017100;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_10017100:
  FUN_1003dc25(*(int *)(*piVar1 + 0x1344),*piVar2);
  FUN_1003d6f7(*(void **)(*piVar1 + 0x1344),*piVar2);
  *(undefined1 *)((int)this + 0x3236) = 0;
  return;
}

