/*
 * FUN_10040a1a at 10040a1a
 * undefined __thiscall FUN_10040a1a(void * this, int param_1)
 * Address ranges: 10040a1a-10040b05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10040a1a(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce8 + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10041bfa(puVar1);
    FUN_10055966(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce4 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce8 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10041f4a(puVar1);
    FUN_10055966(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1ce0 + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce4 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10041f4a(puVar1);
    FUN_10055966(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cdc + (int)this);
  *(undefined4 *)(iVar2 + 0x1ce0 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10041f4a(puVar1);
    FUN_10055966(puVar1);
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x1cd8 + (int)this);
  *(undefined4 *)(iVar2 + 0x1cdc + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10041f4a(puVar1);
    FUN_10055966(puVar1);
  }
  *(undefined4 *)(iVar2 + 0x1cd8 + (int)this) = 0;
  FUN_10051f09(this,param_1);
  FUN_1004afed(this,param_1);
  return;
}

