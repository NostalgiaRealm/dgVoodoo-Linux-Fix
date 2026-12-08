/*
 * FUN_100a4590 at 100a4590
 * undefined __thiscall FUN_100a4590(void * this, int param_1)
 * Address ranges: 100a4590-100a4652
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a4590(void *this,int param_1)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x1700;
  puVar1 = *(undefined4 **)(iVar3 + 0x1a0c + (int)this);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1009871b(puVar1);
  }
  pvVar2 = *(LPVOID *)(iVar3 + 0x1a08 + (int)this);
  *(undefined4 *)(iVar3 + 0x1a0c + (int)this) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_1009d0b8((int)pvVar2);
    FUN_100ad7ec(pvVar2);
  }
  puVar1 = *(undefined4 **)(iVar3 + 0x1a04 + (int)this);
  *(undefined4 *)(iVar3 + 0x1a08 + (int)this) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1009871b(puVar1);
  }
  pvVar2 = *(LPVOID *)(iVar3 + 0x1a00 + (int)this);
  *(undefined4 *)(iVar3 + 0x1a04 + (int)this) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_1009d0b8((int)pvVar2);
    FUN_100ad7ec(pvVar2);
  }
  pvVar2 = *(LPVOID *)(iVar3 + 0x1cec + (int)this);
  *(undefined4 *)(iVar3 + 0x1a00 + (int)this) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_100a6f35((int)pvVar2);
    FUN_100ad7ec(pvVar2);
    *(undefined4 *)(iVar3 + 0x1cec + (int)this) = 0;
  }
  return;
}

