/*
 * FUN_10020a34 at 10020a34
 * undefined __thiscall FUN_10020a34(void * this, int param_1, int * param_2)
 * Address ranges: 10020a34-10020a76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10020a34(void *this,int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)(param_1 * 0xc18 + 200 + (int)this);
  puVar3 = (undefined4 *)((int)this + 0xc248);
  puVar4 = puVar2;
  for (iVar1 = 0x300; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_2 != (int *)0x0) {
    FUN_10049d35(*(void **)((int)this + 0x30),param_2,(int)puVar2,(undefined4 *)((int)this + 0xc));
  }
  return;
}

