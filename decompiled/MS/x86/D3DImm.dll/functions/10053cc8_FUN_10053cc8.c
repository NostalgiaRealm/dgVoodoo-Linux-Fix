/*
 * FUN_10053cc8 at 10053cc8
 * undefined __thiscall FUN_10053cc8(void * this, uint param_1)
 * Address ranges: 10053cc8-10053d09
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10053cc8(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0xffffffff) {
    uVar2 = FUN_1002783a(this,param_1,0);
    if (uVar2 != *(uint *)((int)this + 8)) {
      iVar1 = *(int *)((int)this + 4);
      iVar3 = uVar2 * 0x10;
      if (((*(uint *)(iVar1 + iVar3) == param_1) && (*(int *)(iVar1 + 4 + iVar3) == 0)) &&
         (piVar4 = (int *)(iVar3 + 0xc + iVar1), piVar4 != (int *)0x0)) {
        *(undefined1 *)(*piVar4 + 0x20) = 0;
      }
    }
  }
  return;
}

