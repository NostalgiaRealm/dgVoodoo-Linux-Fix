/*
 * FUN_1004b1bc at 1004b1bc
 * undefined4 * __thiscall FUN_1004b1bc(void * this, undefined4 param_1)
 * Address ranges: 1004b1bc-1004b258
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1004b1bc(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_10048f29(this,param_1,&PTR_s_DGD3D12ROOT_1006b988);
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
  *(undefined ***)this = &PTR_LAB_10066844;
  *(undefined ***)((int)this + 0x508) = &PTR_FUN_10066920;
  *(undefined ***)((int)this + 0x50c) = &PTR_FUN_1006688c;
  do {
    FUN_100510bc(iVar2);
    iVar2 = iVar2 + 0x1700;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = FUN_1004fe94();
  *(undefined4 **)((int)this + 0x176c0) = puVar1;
  return this;
}

