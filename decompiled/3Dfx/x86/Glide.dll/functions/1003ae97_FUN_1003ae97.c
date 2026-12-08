/*
 * FUN_1003ae97 at 1003ae97
 * undefined __thiscall FUN_1003ae97(void * this, int param_1)
 * Address ranges: 1003ae97-1003af82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003ae97(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce8 + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c07c(puVar1);
    FUN_1004fc76(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce4 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce8 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c3cc(puVar1);
    FUN_1004fc76(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce0 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce4 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c3cc(puVar1);
    FUN_1004fc76(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cdc + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce0 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c3cc(puVar1);
    FUN_1004fc76(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cd8 + (int)this);
  *(undefined4 *)(iVar2 + 0x1cdc + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c3cc(puVar1);
    FUN_1004fc76(puVar1);
  }
  *(undefined4 *)(iVar2 + 0x1cd8 + (int)this) = 0;
  FUN_1004c388(this,param_1);
  FUN_1004546c(this,param_1);
  return;
}

