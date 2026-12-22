/*
 * FUN_1003e65b at 1003e65b
 * undefined4 * __thiscall FUN_1003e65b(void * this, undefined4 param_1)
 * Address ranges: 1003e65b-1003e6f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1003e65b(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_10046bfa(this,param_1,&PTR_s_DGD3D12ROOT_1005b3e0);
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
  *(undefined ***)this = &PTR_LAB_10057420;
  *(undefined ***)((int)this + 0x508) = &PTR_FUN_100574fc;
  *(undefined ***)((int)this + 0x50c) = &PTR_FUN_10057468;
  do {
    FUN_1003d661(iVar2);
    iVar2 = iVar2 + 0x1700;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = FUN_1003c64e();
  *(undefined4 **)((int)this + 0x176c0) = puVar1;
  return this;
}

