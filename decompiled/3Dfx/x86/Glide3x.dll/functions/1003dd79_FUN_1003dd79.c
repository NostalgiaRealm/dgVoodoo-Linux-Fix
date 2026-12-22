/*
 * FUN_1003dd79 at 1003dd79
 * undefined __thiscall FUN_1003dd79(void * this, int param_1)
 * Address ranges: 1003dd79-1003de64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003dd79(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce8 + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003ef0a(puVar1);
    FUN_10052d96(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce4 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce8 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f257(puVar1);
    FUN_10052d96(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce0 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce4 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f257(puVar1);
    FUN_10052d96(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cdc + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce0 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f257(puVar1);
    FUN_10052d96(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cd8 + (int)this);
  *(undefined4 *)(iVar2 + 0x1cdc + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003f257(puVar1);
    FUN_10052d96(puVar1);
  }
  *(undefined4 *)(iVar2 + 0x1cd8 + (int)this) = 0;
  FUN_1004f26d(this,param_1);
  FUN_1004839c(this,param_1);
  return;
}

