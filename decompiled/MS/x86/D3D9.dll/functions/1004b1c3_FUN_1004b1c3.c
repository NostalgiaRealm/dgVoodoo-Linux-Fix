/*
 * FUN_1004b1c3 at 1004b1c3
 * undefined __thiscall FUN_1004b1c3(void * this, uint param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1004b1c3-1004b269
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1004b1c3(void *this,uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + param_1 * 4 + 0xfc38);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  *(undefined4 *)((int)this + param_1 * 4 + 0xfc7c) = param_3;
  *(undefined4 *)((int)this + param_1 * 4 + 0xfcbc) = param_4;
  *(int *)((int)this + param_1 * 4 + 0xfc38) = param_2;
  *(uint *)((int)this + 0xfcfc) = *(uint *)((int)this + 0xfcfc) | 1 << (param_1 & 0x1f);
  uVar1 = 1 << ((byte)param_1 & 0x1f);
  uVar4 = ~uVar1 & *(uint *)((int)this + 0xfd0c);
  *(uint *)((int)this + 0xfd0c) = uVar4;
  if (param_2 != 0) {
    iVar3 = *(int *)((int)this + param_1 * 4 + 0xfc38);
    uVar2 = 0;
    if (*(char *)(*(int *)(*(int *)(iVar3 + 0x28) + *(int *)(iVar3 + 0x38) * 8) + 0x34) != '\0') {
      uVar2 = uVar1;
    }
    *(uint *)((int)this + 0xfd0c) = uVar2 | uVar4;
    iVar3 = (int)this + 0xf6b0;
    if (this == (void *)0x0) {
      iVar3 = 0;
    }
    *(int *)(*(int *)((int)this + param_1 * 4 + 0xfc38) + 0x10) = iVar3;
  }
  return;
}

