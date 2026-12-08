/*
 * FUN_100c6e65 at 100c6e65
 * undefined __thiscall FUN_100c6e65(void * this, int param_1)
 * Address ranges: 100c6e65-100c6f45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c6e65(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce8 + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1003c4d0(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce4 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce8 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100b9cec(puVar1);
    FUN_100d019c(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce0 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce4 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100b9cec(puVar1);
    FUN_100d019c(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cdc + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce0 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100b9cec(puVar1);
    FUN_100d019c(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cd8 + (int)this);
  *(undefined4 *)(iVar2 + 0x1cdc + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100b9cec(puVar1);
    FUN_100d019c(puVar1);
  }
  *(undefined4 *)(iVar2 + 0x1cd8 + (int)this) = 0;
  FUN_100cb88d(this,param_1);
  FUN_100c4cb0(this,param_1);
  return;
}

