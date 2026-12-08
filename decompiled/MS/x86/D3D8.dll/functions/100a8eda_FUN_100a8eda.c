/*
 * FUN_100a8eda at 100a8eda
 * undefined __thiscall FUN_100a8eda(void * this, int param_1)
 * Address ranges: 100a8eda-100a8fc2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a8eda(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  piVar1 = *(int **)(iVar2 + 0x1da4 + (int)this);
  if (piVar1 != (int *)0x0) {
    FUN_1009b8ef(this,piVar1);
    FUN_1009b8ef(this,*(int **)(iVar2 + 0x1da0 + (int)this));
    FUN_1009b8ef(this,*(int **)(iVar2 + 0x1db4 + (int)this));
    FUN_1009b8ef(this,*(int **)(iVar2 + 0x1dac + (int)this));
    FUN_1009b8ef(this,*(int **)(iVar2 + 0x1db0 + (int)this));
    FUN_1009b8ef(this,*(int **)(iVar2 + 0x1da8 + (int)this));
    *(undefined4 *)(iVar2 + 0x1da4 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1da0 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1db4 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1dac + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1db0 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1da8 + (int)this) = 0;
    FUN_10097ba5(*(void **)(iVar2 + 0x1cdc + (int)this),*(uint *)(iVar2 + 0x1d9c + (int)this),2,
                 (int *)0x0,0,0);
    FUN_10097ba5(*(void **)(iVar2 + 0x1cd8 + (int)this),*(uint *)(iVar2 + 0x1d98 + (int)this),2,
                 (int *)0x0,0,0);
    *(undefined4 *)(iVar2 + 0x1d98 + (int)this) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x1d9c + (int)this) = 0xffffffff;
  }
  return;
}

