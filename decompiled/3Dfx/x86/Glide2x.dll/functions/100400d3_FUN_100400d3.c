/*
 * FUN_100400d3 at 100400d3
 * undefined4 __thiscall FUN_100400d3(void * this, int param_1)
 * Address ranges: 100400d3-100401ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100400d3(void *this,int param_1)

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
  FUN_100417bb(this,*(int *)(*(int *)(param_1 + 8) + 8),(int *)&DAT_10051c38,this,-1);
  FUN_1004182a(this,*(int *)(*(int *)(iVar2 + 8) + 8),(int *)&DAT_10051d9c,0);
  FUN_10041897(this,*(int *)(*(int *)(iVar2 + 8) + 8),(uint *)&DAT_10051d74);
  iVar1 = *(int *)(iVar2 + 4);
  FUN_10041bae(this,*(int *)(*(int *)(iVar2 + 8) + 8),5,*(int *)(iVar1 + 0x478),
               *(int *)(iVar1 + 0x470),*(int *)(iVar1 + 0x3c8));
  FUN_10041a09(this,*(int *)(*(int *)(iVar2 + 8) + 8),1,extraout_ECX,
               (int *)(*(int *)(iVar2 + 4) + 0x47c));
  local_8 = (void *)0x10;
  param_1 = 0;
  FUN_10041acc(this,*(int *)(*(int *)(iVar2 + 8) + 8),0,extraout_ECX_00,
               (int *)(*(int *)(iVar2 + 4) + 0x480),(int *)&local_8,&param_1);
  uVar3 = FUN_10041b52(this,*(int *)(*(int *)(iVar2 + 8) + 8),0,0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

