/*
 * FUN_1007859c at 1007859c
 * undefined __thiscall FUN_1007859c(void * this, int param_1, int * param_2)
 * Address ranges: 1007859c-100785de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007859c(void *this,int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)(param_1 * 0xc18 + 0x100c8 + (int)this);
  puVar3 = (undefined4 *)((int)this + 0x1c248);
  puVar4 = puVar2;
  for (iVar1 = 0x300; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_2 != (int *)0x0) {
    FUN_100979cd(*(void **)((int)this + 0x30),param_2,(int)puVar2,(undefined4 *)((int)this + 0xc));
  }
  return;
}

