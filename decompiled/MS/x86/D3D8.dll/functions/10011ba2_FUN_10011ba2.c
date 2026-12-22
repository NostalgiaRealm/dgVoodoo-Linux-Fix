/*
 * FUN_10011ba2 at 10011ba2
 * undefined1 __thiscall FUN_10011ba2(void * this, int param_1, int * param_2)
 * Address ranges: 10011ba2-10011c54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_10011ba2(void *this,int param_1,int *param_2)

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
    FUN_10011080(local_38,0,0,0,*(int *)((int)this + 0x98),*(int *)((int)this + 0x9c),
                 *(int *)((int)this + 0xa0));
    if (param_2 == (int *)0x0) {
      puVar4 = (undefined4 *)FUN_10011522((void *)((int)this + 0x78),local_20,local_38);
      uVar1 = 1;
    }
    else {
      FUN_10011080(local_50,*param_2,param_2[1],param_2[4],param_2[2],param_2[3],param_2[5]);
      puVar2 = (uint *)FUN_10011123(local_38,local_20,extraout_ECX);
      uVar3 = FUN_100110e5(local_50,puVar2);
      uVar1 = (undefined1)uVar3;
      puVar4 = (undefined4 *)FUN_10011522((void *)((int)this + 0x78),local_20,extraout_ECX_00);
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

