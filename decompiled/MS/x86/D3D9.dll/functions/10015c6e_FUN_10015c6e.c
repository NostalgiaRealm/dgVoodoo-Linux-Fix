/*
 * FUN_10015c6e at 10015c6e
 * undefined1 __thiscall FUN_10015c6e(void * this, int param_1, int * param_2)
 * Address ranges: 10015c6e-10015d20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10015c6e(void *this,int param_1,int *param_2)

{
  undefined1 uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_50 [24];
  int local_38 [6];
  int local_20 [7];
  
  uVar1 = 0;
  if (param_1 == 0) {
    FUN_10015192(local_38,0,0,0,*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                 *(int *)((int)this + 0xa0));
    if (param_2 == (int *)0x0) {
      puVar4 = (undefined4 *)FUN_100155fb((void *)((int)this + 0x78),local_20,local_38);
      uVar1 = 1;
    }
    else {
      FUN_10015192(local_50,*param_2,param_2[1],param_2[4],param_2[2],param_2[3],param_2[5]);
      puVar2 = (uint *)FUN_10015235(local_38,local_20,extraout_ECX);
      uVar3 = FUN_100151f7(local_50,puVar2);
      uVar1 = (undefined1)uVar3;
      puVar4 = (undefined4 *)FUN_100155fb((void *)((int)this + 0x78),local_20,extraout_ECX_00);
    }
    puVar6 = (undefined4 *)((int)this + 0x78);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return uVar1;
}

