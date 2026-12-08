/*
 * FUN_1003b449 at 1003b449
 * undefined4 * __thiscall FUN_1003b449(void * this, undefined4 param_1)
 * Address ranges: 1003b449-1003b4e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003b449(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_1004399a(this,param_1,&PTR_s_DGD3D12ROOT_10059328);
  iVar3 = 0x10;
  puVar1 = (undefined4 *)((int)this + 0x520);
  iVar2 = iVar3;
  do {
    *puVar1 = 0;
    puVar1[2] = 0xc000;
    puVar1[4] = 0;
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 6;
  } while (iVar2 != 0);
  *(undefined4 *)((int)this + 0x6a0) = 0;
  *(undefined4 *)((int)this + 0x514) = 0;
  *(undefined4 *)((int)this + 0x518) = 0;
  *(undefined4 *)((int)this + 0x51c) = 0;
  iVar2 = (int)this + 0x6c0;
  *(void **)((int)this + 0x510) = this;
  *(undefined ***)this = &PTR_LAB_10054208;
  *(undefined ***)((int)this + 0x508) = &PTR_FUN_100542e4;
  *(undefined ***)((int)this + 0x50c) = &PTR_FUN_10054250;
  do {
    FUN_1003a3d6(iVar2);
    iVar2 = iVar2 + 0x1700;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = FUN_10039408();
  *(undefined4 **)((int)this + 0x176c0) = puVar1;
  return this;
}

