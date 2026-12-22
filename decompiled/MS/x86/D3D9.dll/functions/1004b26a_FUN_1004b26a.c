/*
 * FUN_1004b26a at 1004b26a
 * undefined __thiscall FUN_1004b26a(void * this, int param_1, char param_2)
 * Address ranges: 1004b26a-1004b2f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004b26a(void *this,int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0xfc78) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xfc78) + 0x10) = 0;
  }
  uVar1 = 0x39;
  if (param_2 != '\0') {
    uVar1 = 0x2a;
  }
  *(int *)((int)this + 0xfc78) = param_1;
  uVar4 = *(uint *)((int)this + 0xfd0c) & 0x7fffffff;
  *(undefined4 *)((int)this + 0xfd00) = uVar1;
  *(undefined1 *)((int)this + 0xfd10) = 1;
  *(uint *)((int)this + 0xfd0c) = uVar4;
  if (param_1 != 0) {
    uVar3 = 0;
    iVar2 = (int)this + 0xf6b0;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x38) * 8) + 0x34) != '\0')
    {
      uVar3 = 0x80000000;
    }
    *(uint *)((int)this + 0xfd0c) = uVar3 | uVar4;
    if (this == (void *)0x0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}

