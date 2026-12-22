/*
 * FUN_100bff9a at 100bff9a
 * undefined __thiscall FUN_100bff9a(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * Address ranges: 100bff9a-100c000a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100bff9a(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = *(int *)this;
  iVar4 = param_1 * 0x40;
  *(undefined4 *)(iVar4 + iVar2) = param_2;
  *(undefined4 *)(iVar4 + 4 + iVar2) = param_3;
  puVar5 = (undefined4 *)(*(int *)this + 8 + iVar4);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar1 = (int *)FUN_100d0a95(0x2d0);
  if (piVar1 != (int *)0x0) {
    FUN_100d150c(piVar1,0,0x2d0);
    iVar2 = 0;
    iVar3 = 0x14;
    do {
      *(undefined4 *)((int)piVar1 + iVar2 + 0x1c) = 0xffffffff;
      iVar2 = iVar2 + 0x24;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(int **)(*(int *)this + 0x3c + iVar4) = piVar1;
  return;
}

