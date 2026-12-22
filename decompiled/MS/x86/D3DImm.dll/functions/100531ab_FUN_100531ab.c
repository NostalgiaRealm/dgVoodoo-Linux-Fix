/*
 * FUN_100531ab at 100531ab
 * undefined4 * __thiscall FUN_100531ab(void * this, undefined4 param_1)
 * Address ranges: 100531ab-10053247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100531ab(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_10051445(this,param_1,&PTR_s_DGD3D12ROOT_10062c88);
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
  *(undefined ***)this = &PTR_LAB_10060d2c;
  *(undefined ***)((int)this + 0x508) = &PTR_FUN_10060e08;
  *(undefined ***)((int)this + 0x50c) = &PTR_FUN_10060d74;
  do {
    FUN_1005a4de(iVar2);
    iVar2 = iVar2 + 0x1700;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = FUN_1005585f();
  *(undefined4 **)((int)this + 0x176c0) = puVar1;
  return this;
}

