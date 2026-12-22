/*
 * FUN_1004656b at 1004656b
 * undefined4 __thiscall FUN_1004656b(void * this, int param_1)
 * Address ranges: 1004656b-10046643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004656b(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *local_8;
  
  iVar2 = param_1;
  *(uint *)(param_1 + 0x14) =
       (uint)(*(int *)(param_1 + 0x10) == *(int *)(*(int *)(param_1 + 8) + 0xd80));
  local_8 = this;
  FUN_10047c7c(this,*(int *)(*(int *)(param_1 + 8) + 8),(int *)&DAT_10057d48,this,-1);
  FUN_10047ceb(this,*(int *)(*(int *)(iVar2 + 8) + 8),(int *)&DAT_10057eac,0);
  FUN_10047d52(this,*(int *)(*(int *)(iVar2 + 8) + 8),(uint *)&DAT_10057e84);
  iVar1 = *(int *)(iVar2 + 4);
  FUN_10048062(this,*(int *)(*(int *)(iVar2 + 8) + 8),5,*(int *)(iVar1 + 0x478),
               *(int *)(iVar1 + 0x470),*(int *)(iVar1 + 0x3c8));
  FUN_10047ec4(this,*(int *)(*(int *)(iVar2 + 8) + 8),1,extraout_ECX,
               (int *)(*(int *)(iVar2 + 4) + 0x47c));
  local_8 = (void *)0x10;
  param_1 = 0;
  FUN_10047f7d(this,*(int *)(*(int *)(iVar2 + 8) + 8),0,extraout_ECX_00,
               (int *)(*(int *)(iVar2 + 4) + 0x480),(int *)&local_8,&param_1);
  uVar3 = FUN_10048006(this,*(int *)(*(int *)(iVar2 + 8) + 8),0,0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

