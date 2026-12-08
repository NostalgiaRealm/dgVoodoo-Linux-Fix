/*
 * FUN_1004eaf0 at 1004eaf0
 * undefined __thiscall FUN_1004eaf0(void * this, int param_1)
 * Address ranges: 1004eaf0-1004ebd8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004eaf0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  piVar1 = *(int **)(iVar2 + 0x1da4 + (int)this);
  if (piVar1 != (int *)0x0) {
    FUN_1003e3dc(this,piVar1);
    FUN_1003e3dc(this,*(int **)(iVar2 + 0x1da0 + (int)this));
    FUN_1003e3dc(this,*(int **)(iVar2 + 0x1db4 + (int)this));
    FUN_1003e3dc(this,*(int **)(iVar2 + 0x1dac + (int)this));
    FUN_1003e3dc(this,*(int **)(iVar2 + 0x1db0 + (int)this));
    FUN_1003e3dc(this,*(int **)(iVar2 + 0x1da8 + (int)this));
    *(undefined4 *)(iVar2 + 0x1da4 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1da0 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1db4 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1dac + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1db0 + (int)this) = 0;
    *(undefined4 *)(iVar2 + 0x1da8 + (int)this) = 0;
    FUN_1003f0ff(*(void **)(iVar2 + 0x1cdc + (int)this),*(uint *)(iVar2 + 0x1d9c + (int)this),2,
                 (int *)0x0,0,0);
    FUN_1003f0ff(*(void **)(iVar2 + 0x1cd8 + (int)this),*(uint *)(iVar2 + 0x1d98 + (int)this),2,
                 (int *)0x0,0,0);
    *(undefined4 *)(iVar2 + 0x1d98 + (int)this) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x1d9c + (int)this) = 0xffffffff;
  }
  return;
}

