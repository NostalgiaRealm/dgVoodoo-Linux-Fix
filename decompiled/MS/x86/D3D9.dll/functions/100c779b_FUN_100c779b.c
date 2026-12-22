/*
 * FUN_100c779b at 100c779b
 * undefined __thiscall FUN_100c779b(void * this, int param_1)
 * Address ranges: 100c779b-100c785d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c779b(void *this,int param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar3 + 0x1a0c + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100bb6cd(puVar1);
  }
  pvVar2 = *(LPVOID *)(iVar3 + 0x1a08 + (int)this);
  *(undefined4 *)(iVar3 + 0x1a0c + (int)this) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_100c000b((int)pvVar2);
    FUN_100d0aac(pvVar2);
  }
  puVar1 = *(undefined4 **)(iVar3 + 0x1a04 + (int)this);
  *(undefined4 *)(iVar3 + 0x1a08 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100bb6cd(puVar1);
  }
  pvVar2 = *(LPVOID *)(iVar3 + 0x1a00 + (int)this);
  *(undefined4 *)(iVar3 + 0x1a04 + (int)this) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_100c000b((int)pvVar2);
    FUN_100d0aac(pvVar2);
  }
  pvVar2 = *(LPVOID *)(iVar3 + 0x1cec + (int)this);
  *(undefined4 *)(iVar3 + 0x1a00 + (int)this) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_100ca111((int)pvVar2);
    FUN_100d0aac(pvVar2);
    *(undefined4 *)(iVar3 + 0x1cec + (int)this) = 0;
  }
  return;
}

