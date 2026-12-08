/*
 * FUN_1004acfc at 1004acfc
 * undefined __thiscall FUN_1004acfc(void * this, int param_1, uint param_2)
 * Address ranges: 1004acfc-1004ad51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004acfc(void *this,int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 != 0xffffffff) {
    iVar4 = param_1 * 0x1700 + *(int *)((int)this + 4);
    uVar1 = FUN_10038d3a((void *)(iVar4 + 0x1d74),param_2,0);
    if (uVar1 != *(uint *)(iVar4 + 0x1d7c)) {
      iVar4 = *(int *)(iVar4 + 0x1d78);
      iVar2 = uVar1 * 0x10;
      if (((*(uint *)(iVar2 + iVar4) == param_2) && (*(int *)(iVar2 + 4 + iVar4) == 0)) &&
         (piVar3 = (int *)(iVar2 + 0xc + iVar4), piVar3 != (int *)0x0)) {
        *(undefined1 *)(*piVar3 + 0x20) = 0;
      }
    }
  }
  return;
}

