/*
 * FUN_1005b5ab at 1005b5ab
 * undefined __thiscall FUN_1005b5ab(void * this, int param_1)
 * Address ranges: 1005b5ab-1005b693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005b5ab(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  piVar1 = *(int **)(iVar2 + 0x1da4 + (int)this);
  if (piVar1 != (int *)0x0) {
    FUN_1004b4b8(this,piVar1);
    FUN_1004b4b8(this,*(int **)(iVar2 + 0x1da0 + (int)this));
    FUN_1004b4b8(this,*(int **)(iVar2 + 0x1db4 + (int)this));
    FUN_1004b4b8(this,*(int **)(iVar2 + 0x1dac + (int)this));
    FUN_1004b4b8(this,*(int **)(iVar2 + 0x1db0 + (int)this));
    FUN_1004b4b8(this,*(int **)(iVar2 + 0x1da8 + (int)this));
    *(undefined4 *)(iVar2 + 0x1da4 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1da0 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1db4 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1dac + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1db0 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1da8 + (int)this) = 0;
    FUN_1004be6f(*(void **)(iVar2 + 0x1cdc + (int)this),*(uint *)(iVar2 + 0x1d9c + (int)this),2,
                 (int *)0x0,0,0);
    FUN_1004be6f(*(void **)(iVar2 + 0x1cd8 + (int)this),*(uint *)(iVar2 + 0x1d98 + (int)this),2,
                 (int *)0x0,0,0);
    *(undefined4 *)(iVar2 + 0x1d98 + (int)this) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x1d9c + (int)this) = 0xffffffff;
  }
  return;
}

