/*
 * FUN_1000b110 at 1000b110
 * undefined __thiscall FUN_1000b110(void * this, char param_1)
 * Address ranges: 1000b110-1000b191
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000b110(void *this,char param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)((int)this + 0x3688);
  piVar2 = (int *)((int)this + 0x372c);
  if (*(char *)((int)this + 0x3736) != '\0') {
    *(undefined4 *)((int)this + 0x36dc) = 0xffffffff;
    *(undefined4 *)((int)this + 0x36ec) = 2;
    iVar3 = FUN_1003dfc0((void *)(*piVar1 + 0x1680),(uint *)((int)this + 0x36bc));
    *piVar2 = iVar3;
    if (*(char *)((int)this + 0x3736) != '\0') goto LAB_1000b166;
  }
  if (param_1 == '\0') {
    return;
  }
LAB_1000b166:
  FUN_100437a3(*(int *)(*piVar1 + 0x1344),*piVar2);
  FUN_10043275(*(void **)(*piVar1 + 0x1344),*piVar2);
  *(undefined1 *)((int)this + 0x3736) = 0;
  return;
}

