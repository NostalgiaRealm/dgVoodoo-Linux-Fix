/*
 * FUN_100517d4 at 100517d4
 * undefined __thiscall FUN_100517d4(void * this, int param_1)
 * Address ranges: 100517d4-100518bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100517d4(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce8 + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100520fb(puVar1);
    FUN_10061061(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce4 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce8 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1004ba17(puVar1);
    FUN_10061061(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce0 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce4 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1004ba17(puVar1);
    FUN_10061061(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cdc + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce0 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1004ba17(puVar1);
    FUN_10061061(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cd8 + (int)this);
  *(undefined4 *)(iVar2 + 0x1cdc + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1004ba17(puVar1);
    FUN_10061061(puVar1);
  }
  *(undefined4 *)(iVar2 + 0x1cd8 + (int)this) = 0;
  FUN_1005b610(this,param_1);
  FUN_1004c4f6(this,param_1);
  return;
}

