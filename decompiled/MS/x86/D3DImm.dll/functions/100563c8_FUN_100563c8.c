/*
 * FUN_100563c8 at 100563c8
 * undefined __thiscall FUN_100563c8(void * this, uint param_1)
 * Address ranges: 100563c8-10056418
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100563c8(void *this,uint param_1)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  pvVar1 = *(LPVOID *)(*(int *)this + 0xc + param_1 * 0x10);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_10008257((undefined4 *)((int)pvVar1 + 4));
    FUN_1005c92c(pvVar1);
  }
  while( true ) {
    param_1 = param_1 + 1;
    if (*(uint *)((int)this + 8) <= param_1) break;
    puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
    puVar2[-4] = *puVar2;
    puVar2[-3] = puVar2[1];
    puVar2[-2] = puVar2[2];
    puVar2[-1] = puVar2[3];
  }
  *(uint *)((int)this + 8) = *(uint *)((int)this + 8) - 1;
  return;
}

